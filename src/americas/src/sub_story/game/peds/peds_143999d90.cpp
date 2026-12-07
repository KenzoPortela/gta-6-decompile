#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143999d90.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/script/script_14196a480.h"
#include "americas/src/sub_story/game/peds/peds_143bb6ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_143999d90_0 *sub_143999d90(struct s_143999d90_0 *a1, struct s_143999d90_1 *a2)
{
    struct s_143999d90_32 *v1;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x14_32 = 0;
    v1 = (struct s_143999d90_32 *)a2->f0x10_64;
    if (v1 != NULL) {
        a1->f0x8_32 = v1->f0x4_32;
        a1->f0xc_32 = v1->f0x8_32;
        a1->f0x10_32 = v1->f0xc_32;
    }
    return a1;
}

void sub_143999dd0(struct s_143999dd0_0 *a1, void *a2)
{
    struct s_143999dd0_33 *v1;
    uint128_t v2;

    v1 = ((struct s_1401a0620_0 *)(*(ptr_u *)(a1->f0x0_64 + 8)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_143bb6ce0)(v1->f0x0_32, v1->f0x10_64, a2,   &v2);
    }
    a1->f0x14_32 = v2;
    return;
}

struct class_14651eb00 *class_14651eb00::ctor(struct class_14651eb20 *a2, struct s_14105c540_32 *a3)
{
    struct s_143999e10_32 *v1;
    uint16_t v2;
    void *v3;
    struct s_143999d90_1 *v4;
    struct s_143999d90_0 *v5;

    this->vt = ((struct class_14651eb00_vtbl *)((void *)&g_14651eb00));
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = (uint64_t)a3;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    v1 = (struct s_143999e10_32 *)a3->f0x10_64;
    v2 = v1->f0x10_16;
    this->f0x28_64 = 0;
    v3 = (void *)v1->f0x8_64;
    this->f0x28_32 = (uint32_t)v2 - 1;
    this->f0x30_32 = *(uint32_u *)v3;
    this->f0x34_32 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)(v2 > 1) << 2));
    v4 = (struct s_143999d90_1 *)a3->f0x20_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = (struct s_143999d90_0 *)sub_144f97130(24);
        if (v5 != NULL) {
            sub_143999d90(v5, v4);
        }
        this->f0x58_64 = (uint64_t)v5;
    }
    return this;
}

int8_t class_14651eb00::vf2(void *a2)
{
    struct s_143999dd0_0 *v1;

    v1 = (struct s_143999dd0_0 *)this->f0x58_64;
    if (v1 != NULL) {
        sub_143999dd0(v1, a2);
        sub_14105c5d0(this);
    }
    return 1;
}
