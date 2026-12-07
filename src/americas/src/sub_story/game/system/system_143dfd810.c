#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143dfd810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/system/system_140b60ab0.h"
#include "americas/src/sub_story/game/network/network_14114d230.h"
#include "americas/src/sub_story/game/scene/scene_14132b790.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02f00.h"

int32_t sub_143dfd810(void *a1)
{
    struct s_143dfd810_32 *v1;
    struct s_14114d230_0 *v2;
    struct s_143dfd810_33 *v3;

    v1 = *(ptr_u *)a1;
    v2 = (struct s_14114d230_0 *)v1->f0x0_64;
    v3 = (struct s_143dfd810_33 *)v1->f0x8_64;
    if (v3 == NULL) {
        return sub_143dfda40(v2, 0);
    }
    if ((v3->f0x14_8 & 4) == 0) {
        return sub_143dfda40(v2, (void *)v3 + 40);
    }
    return sub_143dfda40(v2, v3->f0x28_64);
}

int8_t sub_143dfd840(void *a1)
{
    struct s_143dfd840_32 *v1;

    v1 = *(ptr_u *)a1;
    return sub_143dfd9d0(v1->f0x0_64, v1->f0x8_32, v1->f0x10_16, v1->f0x18_16, v1->f0x20_8, v1->f0x28_8, v1->f0x30_8, v1->f0x38_8, v1->f0x40_8, v1->f0x48_8, v1->f0x50_8, v1->f0x58_8);
}

void sub_143dfd8c0(void *a1)
{
    uint128_t local_28;

    sub_140b60ab0(&local_28);
    *(uint128_u *)a1 = local_28;
    return;
}

void *sub_143dfd8f0(struct s_143dfd8f0_0 *a1)
{
    void *v1;
    uint128_t local_20;

    sub_143dfd8c0(&local_20);
    v1 = (void *)a1->f0x8_64;
    *(uint128_u *)v1 = local_20;
    return v1;
}

struct s_140aeb590_16 *sub_143dfd920(void *a1)
{
    struct s_140aeb590_16 *v1;

    v1 = (struct s_140aeb590_16 *)sub_140aeb590(16, 16, &g_14abc40f0);
    sub_141c03350(v1, a1);
    return v1;
}

struct s_140aeb590_16 *sub_143dfd960(struct s_143dfd960_0 *a1)
{
    struct s_140aeb590_16 *v1;

    v1 = (struct s_140aeb590_16 *)sub_143dfd920(*(uint64_u *)a1->f0x0_64);
    *(ptr_u *)a1->f0x8_64 = v1;
    return v1;
}

int32_t sub_143dfd980(void *a1, struct s_14114d230_0 *a2)
{
    return sub_14114d230(a2, a1);
}

int8_t sub_143dfd990(struct s_143dfd990_0 *a1)
{
    struct s_143dfd990_32 *v1;
    struct s_143dfd990_33 *v2;
    struct s_14114d230_0 *v3;
    void *v4;
    uint64_t v5;

    v1 = (struct s_143dfd990_32 *)a1->f0x0_64;
    v2 = (struct s_143dfd990_33 *)v1->f0x0_64;
    v3 = (struct s_14114d230_0 *)v1->f0x8_64;
    if (v2 == NULL) {
        v4 = NULL;
    } else if ((v2->f0x14_8 & 4) == 0) {
        v4 = (void *)v2 + 40;
    } else {
        v4 = (void *)v2->f0x28_64;
    }
    v5 = sub_143dfd980(v4, v3);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}

int8_t sub_143dfd9d0(struct s_143dfd9d0_0 *a1, uint32_t a2, uint16_t a3, uint16_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint8_t a12)
{
    uint8_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    v6 = a10;
    v7 = a11;
    v8 = a12;
    a1->f0x0_32 = a2;
    a1->f0x4_16 = a3;
    a1->f0x6_16 = a4;
    a1->f0x8_8 = v1;
    a1->f0x9_8 = v2;
    a1->f0xa_8 = v3;
    a1->f0xb_8 = v4;
    a1->f0xc_8 = v5;
    a1->f0xd_8 = v6;
    a1->f0xe_8 = v7;
    a1->f0xf_8 = v8;
    return v8;
}

int32_t sub_143dfda40(struct s_14114d230_0 *a1, void *a2)
{
    return sub_14114d230(a1, a2);
}
