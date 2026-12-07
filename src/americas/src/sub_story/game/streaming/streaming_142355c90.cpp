#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142355c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ec40.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/network/network_14085e800.h"
#include "americas/src/sub_story/game/camera/camera_14093cdc0.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/system/system_140bd1520.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/script/script_142257300.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142309db0.h"
#include "americas/src/sub_story/game/scene/scene_142320160.h"
#include "americas/src/sub_story/game/frontend/frontend_142350850.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/scene/scene_1423906c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142391d00.h"
#include "americas/src/sub_story/game/streaming/streaming_142391d40.h"
#include "americas/src/sub_story/game/streaming/streaming_142391d50.h"
#include "americas/src/sub_story/game/streaming/streaming_142391d60.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/network/network_1432402b0.h"
#include "americas/src/sub_story/game/network/network_145229600.h"
#include "americas/src/sub_story/game/network/network_145862370.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6510.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8d180.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb4de0.h"

int8_t class_1461b2790__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142355ff0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b2890__vf1(((uint64_t)((struct class_1461b2890 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b2790__vf2(uint64_t a1, void *a2)
{
    sub_142355ff0(a2);
    return a2;
}

int32_t sub_142355cf0(void)
{
    return 184;
}

int32_t class_1461b2790::vf7(struct s_140003730_35 *a2)
{
    uint64_t v1;

    v1 = sub_145229600(this->f0x22_8);
    if ((uint8_t)v1 == 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_1422ff180(((struct s_14031f840_0 *)(this->f0x50_64)), a2->f0x18_32, 1);
}

uint64_t class_1461b2790::vf12()
{
    void *v1;
    uint8_t v2;
    uint64_t v3;
    struct class_146195790 *v4;

    ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf12();
    sub_145a8d180(((struct s_145a8d180_0 *)(*(uint64_u *)&g_1478aef18)));
    sub_142258e50();
    sub_145862370(((struct s_14041e8c0_0 *)(&g_1478ac9c8)), &g_1478acba0);
    v1 = ((char *)((void *)this)) + 128;
    sub_142209460(((struct s_142209460_0 *)(*(uint64_u *)&g_147f00518)), 14, ((struct s_142209460_2 *)(v1)));
    *(uint128_u *)v1 = 0;
    v2 = this->f0xb1_8;
    v3 = sub_1428bb370();
    if ((uint8_t)v3 != 0 || v2 == 0) {
        v4 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
        return v4->vt->vf14(v4, (uint32_t)((v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1)));
    }
    return v3;
}

int32_t class_1461b2790::vf13(struct s_140003730_35 *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_34[28];

    sub_1422310d0(((struct s_14041e8c0_0 *)(&g_1478ac9c8)), *(uint32_u *)&g_1478acba0);
    sub_142309db0(((struct s_14014ede0_33 *)(local_34)), a2->f0x18_32);
    v1 = ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf13(((struct s_140173500_0 *)(local_34)), a3);
    sub_142258e10();
    this->f0x88_64 = 0;
    sub_142355fe0(this, ((char *)((void *)this)) + 136);
    (*(uint64_u *)((char *)(this) + 0x80)) = (uint64_t)this;
    sub_1458a6510(((void *)(*(uint64_u *)&g_147f00518)), 14, ((struct s_1458a6510_2 *)(((char *)((void *)this)) + 128)));
    this->f0xb4_8 = 0;
    sub_142391d50(((char *)((void *)this)) + 168, 0);
    return v1;
}

int32_t class_1461b2790::vf25(struct s_140014c20_0 *a2)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    if (v1 == 0x20e58783 || v1 == 0xdf260192) {
        return sub_142391d40(((char *)((void *)this)) + 168, 0);
    }
    return v1;
}

int32_t class_1461b2790::vf26(struct s_140014c20_0 *a2)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    if (v1 == 0x20e58783 || v1 == 0xdf260192) {
        return sub_142391d40(((char *)((void *)this)) + 168, 1);
    }
    return v1;
}

void *class_1461b2790__vf30(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x9837fb2e;
    return a2;
}

uint64_t sub_142355ed0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a6d8 : 0;
}

void sub_142355ef0(struct s_142355ef0_0 *a1, struct s_142355ef0_1 *a2)
{
    struct s_142355ef0_32 *v1;
    int32_t v2;
    struct s_142391d00_0 *v3;
    uint64_t v4;
    struct s_140004b40_0 *v5;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_142390ca0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   == 0) {
        return;
    }
    v1 = (struct s_142355ef0_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    sub_14237a0b0(local_20);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, local_20)   == 0) {
        return;
    }
    v2 = v1->f0x8_32;
    if (v2 > 81604305) {
        if (v2 != 81604306) {
            if (v2 != 1042833652) {
                return;
            }
            sub_142391d60(((char *)((void *)a1)) + 168, *(uint8_t *)&g_1474fa6e0 ^ 1);
            return;
        }
        v3 = ((struct s_140001550_33 *)(((char *)((void *)a1)) + 168));
        v4 = a1->f0xac_32 - 1;
    } else {
        if (v2 != -1107802569) {
            if (v2 != -739933773) {
                return;
            }
            v5 = ((struct s_140004b40_0 *)(*(ptr_u *)&g_14aae3b68));
            sub_143241fe0(v5);
            sub_1432415a0(v5);
            sub_143241f70(((struct s_141d26d70_0 *)(v5)), 0);
            return;
        }
        v3 = ((struct s_140001550_33 *)(((char *)((void *)a1)) + 168));
        v4 = a1->f0xac_32 + 1;
    }
    sub_142391d00(v3, v4);
    return;
}

struct class_1461b2790 *sub_142355fe0(struct class_1461b2790 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142355ef0;
    return a1;
}

void sub_142355ff0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146860c80;
    return;
}
