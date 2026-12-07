#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142990a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140064dc0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/peds/peds_1408dcb10.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/physics/physics_140de89e0.h"
#include "americas/src/sub_story/game/peds/peds_140e441d0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_141296c40.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/animation/animation_1415a8310.h"
#include "americas/src/sub_story/game/network/network_1416eafc0.h"
#include "americas/src/sub_story/game/task/ai_141732860.h"
#include "americas/src/sub_story/game/scene/scene_1418fa4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141907680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419322e0.h"
#include "americas/src/sub_story/game/script/script_14196f130.h"
#include "americas/src/sub_story/game/network/network_141a51120.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa66f0.h"
#include "americas/src/sub_story/game/system/system_141b505a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bba720.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9290.h"
#include "americas/src/sub_story/game/network/network_141c8dc30.h"
#include "americas/src/sub_story/game/scene/scene_141da8660.h"
#include "americas/src/sub_story/game/network/network_141ded060.h"
#include "americas/src/sub_story/game/network/network_141e00d70.h"
#include "americas/src/sub_story/game/task/ai_141f652b0.h"
#include "americas/src/sub_story/game/script/script_1421b9e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1429941b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142994d70.h"
#include "americas/src/sub_story/game/peds/peds_14299ec00.h"
#include "americas/src/sub_story/game/renderer/renderer_14299fa10.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a0ba0.h"
#include "americas/src/sub_story/game/audio/audio_1429a1580.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a1f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a2b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a3310.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a35b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a3f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a4410.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a4bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a5360.h"
#include "americas/src/sub_story/game/audio/audio_1429a5600.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a65f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a6d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a7590.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a7830.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a81a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a8eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a9970.h"
#include "americas/src/sub_story/game/renderer/renderer_1429aa210.h"
#include "americas/src/sub_story/game/renderer/renderer_1429aaf60.h"
#include "americas/src/sub_story/game/renderer/renderer_1429ac850.h"
#include "americas/src/sub_story/game/renderer/renderer_1429ad4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429ad690.h"
#include "americas/src/sub_story/game/renderer/renderer_1429ad840.h"
#include "americas/src/sub_story/game/renderer/renderer_1429aedc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429b1590.h"
#include "americas/src/sub_story/game/renderer/renderer_1429b32d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429b5e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1429b63e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429bfeb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429c0890.h"
#include "americas/src/sub_story/game/renderer/renderer_1429c4450.h"
#include "americas/src/sub_story/game/renderer/renderer_1429c4f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1429c5ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429c6940.h"
#include "americas/src/sub_story/game/renderer/renderer_1429c6af0.h"
#include "americas/src/sub_story/game/audio/audio_1429c7170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/ScriptStore.h"
#include "americas/src/sub_story/game/streaming/streaming_145ebf5c0.h"

void sub_142990a90(void)
{
    ((struct class_14630baa0 *)((struct class_14630baa0 *)&g_147bc3800))->dtor(); return;
}

void sub_142990aa0(void)
{
    ((struct class_14630bcd0 *)((struct class_14630bcd0 *)&g_147bc3858))->dtor(); return;
}

void sub_142990ab0(void)
{
    ((struct class_14630bd60 *)((struct class_14630bd60 *)&g_147bc38b0))->dtor(); return;
}

void sub_142990ac0(void)
{
    ((struct class_14630bda0 *)((struct class_14630bda0 *)&g_147bc3908))->dtor(); return;
}

void sub_142990ad0(void)
{
    ((struct class_14630be30 *)((struct class_14630be30 *)&g_147bc3960))->dtor(); return;
}

void sub_142990ae0(void)
{
    ((struct class_14630bec0 *)((struct class_14630bec0 *)&g_147bc39b8))->dtor(); return;
}

void sub_142990af0(void)
{
    ((struct class_14630bf00 *)((struct class_14630bf00 *)&g_147bc3a10))->dtor(); return;
}

void sub_142990b00(void)
{
    ((struct class_14630c170 *)((struct class_14630c170 *)&g_147bc3a68))->dtor(); return;
}

void sub_142990b10(void)
{
    ((struct class_14630c200 *)((struct class_14630c200 *)&g_147bc3ac0))->dtor(); return;
}

void sub_142990b20(void)
{
    ((struct class_14630c290 *)((struct class_14630c290 *)&g_147bc3b18))->dtor(); return;
}

void sub_142990b30(void)
{
    ((struct class_14630c550 *)((struct class_14630c550 *)&g_147bc3b70))->dtor(); return;
}

void sub_142990b40(void)
{
    ((struct class_14630c630 *)((struct class_14630c630 *)&g_147bc3bc8))->dtor(); return;
}

void sub_142990b50(void)
{
    ((struct class_14630c710 *)((struct class_14630c710 *)&g_147bc3c20))->dtor(); return;
}

void sub_142990b60(void)
{
    ((struct class_14630c7f0 *)((struct class_14630c7f0 *)&g_147bc3c78))->dtor(); return;
}

void sub_142990b70(void)
{
    ((struct class_14630c880 *)((struct class_14630c880 *)&g_147bc3cd0))->dtor(); return;
}

void sub_142990b80(void)
{
    ((struct class_14630c8c0 *)((struct class_14630c8c0 *)&g_147bc3d28))->dtor(); return;
}

void sub_142990b90(void)
{
    ((struct class_14630c950 *)((struct class_14630c950 *)&g_147bc3d80))->dtor(); return;
}

void sub_142990ba0(void)
{
    ((struct class_14630ca80 *)((struct class_14630ca80 *)&g_147bc3dd8))->dtor(); return;
}

void sub_142990bb0(void)
{
    ((struct class_14630cc50 *)((struct class_14630cc50 *)&g_147bc3e30))->dtor(); return;
}

void sub_142990bc0(void)
{
    ((struct class_14630cce0 *)((struct class_14630cce0 *)&g_147bc3e88))->dtor(); return;
}

void sub_142990bd0(void)
{
    ((struct class_14630cd20 *)((struct class_14630cd20 *)&g_147bc3ee0))->dtor(); return;
}

void sub_142990be0(void)
{
    ((struct class_14630cd60 *)((struct class_14630cd60 *)&g_147bc3f38))->dtor(); return;
}

void sub_142990bf0(void)
{
    ((struct class_14630cdf0 *)((struct class_14630cdf0 *)&g_147bc3f90))->dtor(); return;
}

void sub_142990c00(void)
{
    ((struct class_14630ced0 *)((struct class_14630ced0 *)&g_147bc3fe8))->dtor(); return;
}

void sub_142990c10(void)
{
    ((struct class_14630cf10 *)((struct class_14630cf10 *)&g_147bc4040))->dtor(); return;
}

void sub_142990c20(void)
{
    ((struct class_14630cfa0 *)((struct class_14630cfa0 *)&g_147bc4098))->dtor(); return;
}

void sub_142990c30(void)
{
    ((struct class_14630d030 *)((struct class_14630d030 *)&g_147bc40f0))->dtor(); return;
}

void sub_142990c40(void)
{
    ((struct class_14630d0c0 *)((struct class_14630d0c0 *)&g_147bc4148))->dtor(); return;
}

void sub_142990c50(void)
{
    ((struct class_14630d100 *)((struct class_14630d100 *)&g_147bc41a0))->dtor(); return;
}

void sub_142990c60(void)
{
    ((struct class_14630d140 *)((struct class_14630d140 *)&g_147bc41f8))->dtor(); return;
}

void sub_142990c70(void)
{
    ((struct class_14630d1d0 *)((struct class_14630d1d0 *)&g_147bc4250))->dtor(); return;
}

void sub_142990c80(void)
{
    ((struct class_14630d260 *)((struct class_14630d260 *)&g_147bc42a8))->dtor(); return;
}

void sub_142990c90(void)
{
    ((struct class_14630d2a0 *)((struct class_14630d2a0 *)&g_147bc4300))->dtor(); return;
}

void sub_142990ca0(void)
{
    ((struct class_14630d2e0 *)((struct class_14630d2e0 *)&g_147bc4358))->dtor(); return;
}

void sub_142990cb0(void)
{
    ((struct class_14630d320 *)((struct class_14630d320 *)&g_147bc43b0))->dtor(); return;
}

void sub_142990cc0(void)
{
    ((struct class_14630d3b0 *)((struct class_14630d3b0 *)&g_147bc4408))->dtor(); return;
}

void sub_142990cd0(void)
{
    ((struct class_14630d440 *)((struct class_14630d440 *)&g_147bc4460))->dtor(); return;
}

void sub_142990ce0(void)
{
    ((struct class_14630d480 *)((struct class_14630d480 *)&g_147bc44b8))->dtor(); return;
}

void sub_142990cf0(void)
{
    ((struct class_14630d510 *)((struct class_14630d510 *)&g_147bc4510))->dtor(); return;
}

void sub_142990d00(void)
{
    ((struct class_14630d550 *)((struct class_14630d550 *)&g_147bc4568))->dtor(); return;
}

void sub_142990d10(void)
{
    ((struct class_14630d590 *)((struct class_14630d590 *)&g_147bc45c0))->dtor(); return;
}

void sub_142990d20(void)
{
    ((struct class_14630d5d0 *)((struct class_14630d5d0 *)&g_147bc4618))->dtor(); return;
}

void sub_142990d30(void)
{
    ((struct class_14630d610 *)((struct class_14630d610 *)&g_147bc4670))->dtor(); return;
}

void sub_142990d40(void)
{
    ((struct class_14630d6a0 *)((struct class_14630d6a0 *)&g_147bc46c8))->dtor(); return;
}

void sub_142990d50(void)
{
    ((struct class_14630d6e0 *)((struct class_14630d6e0 *)&g_147bc4720))->dtor(); return;
}

void sub_142990d60(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147bc477c = 0;
    v1 = *(uint64_u *)&g_147bc4780;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147bc4778 = 0;
    *(uint64_u *)&g_147bc4780 = 0;
    return;
}

void sub_142990da0(void)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;

    v1 = *(ptr_u *)&g_147bc4790;
    v2 = *(uint32_u *)&g_147bc478c;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + 8;
        v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        do {
            sub_14131d9d0(v3);
            v3 = ((char *)(v3)) + 12;
            v4 = v4 - 12;
        } while (v4 != 0);
        v1 = *(ptr_u *)&g_147bc4790;
    }
    *(uint32_u *)&g_147bc478c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147bc4788 = 0;
    *(uint64_u *)&g_147bc4790 = 0;
    return;
}

void sub_142990e10(void)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;

    v1 = *(ptr_u *)&g_147bc47a0;
    v2 = *(uint32_u *)&g_147bc479c;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + 8;
        v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        do {
            sub_14131d9d0(v3);
            v3 = ((char *)(v3)) + 12;
            v4 = v4 - 12;
        } while (v4 != 0);
        v1 = *(ptr_u *)&g_147bc47a0;
    }
    *(uint32_u *)&g_147bc479c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147bc4798 = 0;
    *(uint64_u *)&g_147bc47a0 = 0;
    return;
}

void sub_142990e80(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_147bc47b0;
    v2 = *(uint32_u *)&g_147bc47ac;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_147bc47ac = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147bc47a8 = 0;
    *(uint64_u *)&g_147bc47b0 = 0;
    return;
}

void sub_142990ee0(void)
{
    uint32_t v1, v3, v4;
    void *v2;

    v1 = *(uint32_u *)&g_147bc47bc;
    v2 = *(ptr_u *)&g_147bc47c0;
    if (v1 != 0) {
        v3 = v1;
        do {
            if (*(uint32_u *)v2 != 0 || *(uint32_u *)(((char *)(v2)) + 4) != 0 || *(uint32_u *)(((char *)(v2)) + 8) != 0 || *(uint32_u *)(((char *)(v2)) + 12) != 0) {
                *(uint128_u *)v2 = 0;
                v4 = *(uint32_u *)&g_147bc47bc - 1;
                *(uint32_u *)&g_147bc47bc = v4;
                v3 = v4;
            }
            v2 = ((char *)(v2)) + 32;
        } while (v3 != 0);
        v2 = *(ptr_u *)&g_147bc47c0;
    }
    if (((v2 == NULL) | ((void *)v2 == &g_147bc47c8)) == 0) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint32_u *)&g_147bc47b8 = 16;
    *(uint64_u *)&g_147bc47c0 = 0;
    return;
}

int32_t sub_142990f70(void)
{
    void *v1;
    uint32_t v2;
    struct s_140d95680_0 *v3;
    uint64_t v4;

    *(ptr_u *)&g_14aad5eb0 = (void *)&g_1463093a0;
    v1 = *(ptr_u *)&g_14aae3160;
    v2 = *(uint32_u *)&g_14aae3154;
    if (v2 != 0) {
        v3 = ((struct s_140d95680_0 *)(((char *)(v1)) + 160));
        v4 = (uint64_t)v2 * 208;
        do {
            sub_140d95680(v3);
            v3 = ((struct s_140d95680_0 *)(((char *)((void *)v3)) + 208));
            v4 = v4 - 208;
        } while (v4 != 0);
        v1 = *(ptr_u *)&g_14aae3160;
    }
    *(uint32_u *)&g_14aae3154 = 0;
    if (((v1 == NULL) | ((void *)v1 == &g_14aae3170)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14aae3150 = 8;
    *(uint64_u *)&g_14aae3160 = 0;
    return ((struct class_14630aa00 *)((struct class_14630aa00 *)&g_14aad5eb0))->dtor();
}

uint64_t sub_142991020(void)
{
    uint64_t v1;
    struct s_142991020_32 *v2, *v3;

    v1 = *(uint64_u *)&g_147bc49e0;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((struct s_142991020_32 *)(*(ptr_u *)&g_147bc49d0));
    do {
        if (v2 != NULL) {
            v3 = (struct s_142991020_32 *)v2->f0x8_64;
            *(ptr_u *)&g_147bc49d0 = v3;
            v2->f0x8_64 = 0;
            v1 = v1 - 1;
            *(uint64_u *)(v3 == NULL ? (uint64_t)&g_147bc49d8 : (uint64_t)v3 + 16) = 0;
            *(uint64_u *)&g_147bc49e0 = v1;
            v2 = v3;
        }
    } while (v1 != 0);
    return v1;
}

void sub_142991080(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147bc4bf4 = 0;
    v1 = *(uint64_u *)&g_147bc4bf8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147bc4bf0 = 0;
    *(uint64_u *)&g_147bc4bf8 = 0;
    return;
}

void sub_1429910c0(struct s_1429910c0_0 *a1)
{
    a1->f0x8_32 = 0xffffffff;
    a1->f0x0_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 12) = 0;
    a1->f0x1c_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 36) = 0x200000000;
    *(uint64_u *)(((char *)((void *)a1)) + 44) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0x3f8000003f800000;
    a1->f0x34_32 = 4;
    a1->f0x38_8 = 0;
    a1->f0x39_8 = a1->f0x39_8 | 1;
    return;
}

void sub_142991110(void)
{
    struct s_142991110_32 *v1, *v2;
    bool v3;
    struct s_142991110_33 *v4;
    struct s_142991110_36 *v5;
    struct s_142991110_37 *v6;
    struct s_142991110_34 *v7;

    v1 = ((struct s_142991110_32 *)(*(ptr_u *)&g_147bc4d18));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142991110_32 *)atomic_cas64((uint64_t)&g_147bc4d18, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if (__builtin_expect(!!((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)), 1)) {
        return;
    }
    v4 = (struct s_142991110_33 *)v1->f0x18_64;
    while (v4 != NULL) {
        if (v4->f0x8_64 == (uint64_t)&g_147bc4cf8 && v4->f0x18_64 != (uint64_t)&g_147bc4cf8) {
            v4->f0x8_64 = *(uint64_u *)&g_147bc4d08;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
        v4 = (struct s_142991110_33 *)v4->f0x0_64;
    }
    if (__builtin_expect(!!(v1->f0x0_64 == (uint64_t)&g_147bc4cf8), 0)) {
        v1->f0x0_64 = *(uint64_u *)&g_147bc4d08;
        *(uint64_u *)&g_147bc4d08 = 0;
        v5 = (struct s_142991110_36 *)v1->f0x0_64;
        if (v5 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v5->f0x18_64 = 0;
        }
    } else if (v1->f0x8_64 == (uint64_t)&g_147bc4cf8) {
        *(uint64_u *)&g_147bc4d10 = 0;
        v1->f0x8_64 = *(uint64_u *)&g_147bc4d10;
        v6 = (struct s_142991110_37 *)v1->f0x8_64;
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
        }
    } else {
        v7 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_147bc4d08));
        *(ptr_u *)(*(uint64_u *)&g_147bc4d10 + 16) = v7;
        v7->f0x18_64 = *(uint64_u *)&g_147bc4d10;
        *(uint128_u *)&g_147bc4d08 = 0;
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}

void sub_142991200(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_147bc4d28;
    v2 = *(uint32_u *)&g_147bc4d24;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_147bc4d24 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147bc4d20 = 0;
    *(uint64_u *)&g_147bc4d28 = 0;
    return;
}

void sub_142991260(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147bc4d64 = 0;
    v1 = *(uint64_u *)&g_147bc4d68;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147bc4d60 = 0;
    *(uint64_u *)&g_147bc4d68 = 0;
    return;
}

void sub_1429912a0(void)
{
    void *v1, *v5, *v6, *v7, *v9, *v10, *v11, *v13, *v14, *v15, *v17, *v18, *v19, *v21, *v22, *v23, *v25,
        *v26, *v27, *v29, *v30, *v31, *v33, *v34, *v35, *v37, *v38, *v39, *v41, *v42, *v43, *v45, *v46,
        *v47, *v49, *v50, *v51, *v53, *v54, *v55, *v57, *v58, *v59, *v61, *v62, *v63, *v65, *v66, *v67,
        *v69, *v71, *v73;
    uint32_t v2, v70, v74;
    uint64_t v3, v4, v8, v12, v16, v20, v24, v28, v32, v36, v40, v44, v48, v52, v56, v60, v64, v68, v72,
        v75;

    v1 = *(ptr_u *)&g_147bc4e48;
    v2 = *(uint32_u *)&g_147bc4e40;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                v6 = ((char *)(v5)) + 24;
                *(uint8_t *)v5 = 128;
                sub_141732860(((struct s_140003fc0_0 *)(v6)));
                v7 = ((char *)(v5)) + 32;
                v8 = *(uint64_u *)v7;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)v6 = 0;
                *(uint64_u *)v7 = 0;
            }
            v9 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                v10 = ((char *)(v5)) + 48;
                *(uint8_t *)v9 = 128;
                sub_141732860(((struct s_140003fc0_0 *)(v10)));
                v11 = ((char *)(v5)) + 56;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)v10 = 0;
                *(uint64_u *)v11 = 0;
            }
            v13 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                v14 = ((char *)(v5)) + 72;
                *(uint8_t *)v13 = 128;
                sub_141732860(((struct s_140003fc0_0 *)(v14)));
                v15 = ((char *)(v5)) + 80;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint32_u *)v14 = 0;
                *(uint64_u *)v15 = 0;
            }
            v17 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                v18 = ((char *)(v5)) + 96;
                *(uint8_t *)v17 = 128;
                sub_141732860(((struct s_140003fc0_0 *)(v18)));
                v19 = ((char *)(v5)) + 104;
                v20 = *(uint64_u *)v19;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                *(uint32_u *)v18 = 0;
                *(uint64_u *)v19 = 0;
            }
            v21 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                v22 = ((char *)(v5)) + 120;
                *(uint8_t *)v21 = 128;
                sub_141732860(((struct s_140003fc0_0 *)(v22)));
                v23 = ((char *)(v5)) + 128;
                v24 = *(uint64_u *)v23;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(uint32_u *)v22 = 0;
                *(uint64_u *)v23 = 0;
            }
            v25 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                v26 = ((char *)(v5)) + 144;
                *(uint8_t *)v25 = 128;
                sub_141732860(((struct s_140003fc0_0 *)(v26)));
                v27 = ((char *)(v5)) + 152;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint32_u *)v26 = 0;
                *(uint64_u *)v27 = 0;
            }
            v29 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                v30 = ((char *)(v5)) + 168;
                *(uint8_t *)v29 = 128;
                sub_141732860(((struct s_140003fc0_0 *)(v30)));
                v31 = ((char *)(v5)) + 176;
                v32 = *(uint64_u *)v31;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
                *(uint32_u *)v30 = 0;
                *(uint64_u *)v31 = 0;
            }
            v33 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                v34 = ((char *)(v5)) + 192;
                *(uint8_t *)v33 = 128;
                sub_141732860(((struct s_140003fc0_0 *)(v34)));
                v35 = ((char *)(v5)) + 200;
                v36 = *(uint64_u *)v35;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                *(uint32_u *)v34 = 0;
                *(uint64_u *)v35 = 0;
            }
            v37 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                v38 = ((char *)(v5)) + 216;
                *(uint8_t *)v37 = 128;
                sub_141732860(((struct s_140003fc0_0 *)(v38)));
                v39 = ((char *)(v5)) + 224;
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(uint32_u *)v38 = 0;
                *(uint64_u *)v39 = 0;
            }
            v41 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                v42 = ((char *)(v5)) + 240;
                *(uint8_t *)v41 = 128;
                sub_141732860(((struct s_140003fc0_0 *)(v42)));
                v43 = ((char *)(v5)) + 248;
                v44 = *(uint64_u *)v43;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
                *(uint32_u *)v42 = 0;
                *(uint64_u *)v43 = 0;
            }
            v45 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                v46 = ((char *)(v5)) + 264;
                *(uint8_t *)v45 = 128;
                sub_141732860(((struct s_140003fc0_0 *)(v46)));
                v47 = ((char *)(v5)) + 272;
                v48 = *(uint64_u *)v47;
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
                *(uint32_u *)v46 = 0;
                *(uint64_u *)v47 = 0;
            }
            v49 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                v50 = ((char *)(v5)) + 288;
                *(uint8_t *)v49 = 128;
                sub_141732860(((struct s_140003fc0_0 *)(v50)));
                v51 = ((char *)(v5)) + 296;
                v52 = *(uint64_u *)v51;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                *(uint32_u *)v50 = 0;
                *(uint64_u *)v51 = 0;
            }
            v53 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                v54 = ((char *)(v5)) + 312;
                *(uint8_t *)v53 = 128;
                sub_141732860(((struct s_140003fc0_0 *)(v54)));
                v55 = ((char *)(v5)) + 320;
                v56 = *(uint64_u *)v55;
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
                *(uint32_u *)v54 = 0;
                *(uint64_u *)v55 = 0;
            }
            v57 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                v58 = ((char *)(v5)) + 336;
                *(uint8_t *)v57 = 128;
                sub_141732860(((struct s_140003fc0_0 *)(v58)));
                v59 = ((char *)(v5)) + 344;
                v60 = *(uint64_u *)v59;
                if (v60 != 0) {
                    sub_144d9c130(v60);
                }
                *(uint32_u *)v58 = 0;
                *(uint64_u *)v59 = 0;
            }
            v61 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                v62 = ((char *)(v5)) + 360;
                *(uint8_t *)v61 = 128;
                sub_141732860(((struct s_140003fc0_0 *)(v62)));
                v63 = ((char *)(v5)) + 368;
                v64 = *(uint64_u *)v63;
                if (v64 != 0) {
                    sub_144d9c130(v64);
                }
                *(uint32_u *)v62 = 0;
                *(uint64_u *)v63 = 0;
            }
            v65 = ((char *)(v5)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v65)) goto continue_b66;
            v66 = ((char *)(v5)) + 384;
            *(uint8_t *)v65 = 128;
            sub_141732860(((struct s_140003fc0_0 *)(v66)));
            v67 = ((char *)(v5)) + 392;
            v68 = *(uint64_u *)v67;
            if (v68 != 0) {
                sub_144d9c130(v68);
            }
            *(uint32_u *)v66 = 0;
            *(uint64_u *)v67 = 0;
        continue_b66:
            v4 = v4 + 400;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_147bc4e48;
    }
    *(uint32_u *)&g_147bc4e44 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147bc4e40 = 0;
    *(uint64_u *)&g_147bc4e48 = 0;
    v69 = *(ptr_u *)&g_147bc4e38;
    v70 = *(uint32_u *)&g_147bc4e34;
    if (v70 != 0) {
        v71 = ((char *)(v69)) + 16;
        v72 = ((uint64_t)v70 << 3) + ((uint64_t)v70 << 4);
        do {
            sub_14131d9d0(v71);
            v71 = ((char *)(v71)) + 24;
            v72 = v72 - 24;
        } while (v72 != 0);
        v69 = *(ptr_u *)&g_147bc4e38;
    }
    *(uint32_u *)&g_147bc4e34 = 0;
    if (v69 != NULL) {
        sub_144d9c130(((uint64_t)(v69)));
    }
    *(uint32_u *)&g_147bc4e30 = 0;
    *(uint64_u *)&g_147bc4e38 = 0;
    v73 = *(ptr_u *)&g_147bc4e28;
    v74 = *(uint32_u *)&g_147bc4e24;
    if (v74 != 0) {
        v75 = (uint64_t)v74 << 2;
        do {
            sub_14131d9d0(v73);
            v73 = ((char *)(v73)) + 4;
            v75 = v75 - 4;
        } while (v75 != 0);
        v73 = *(ptr_u *)&g_147bc4e28;
    }
    *(uint32_u *)&g_147bc4e24 = 0;
    if (v73 != NULL) {
        sub_144d9c130(((uint64_t)(v73)));
    }
    *(uint32_u *)&g_147bc4e20 = 0;
    *(uint64_u *)&g_147bc4e28 = 0;
    return;
}

void sub_1429917f0(void)
{
    void *v1, *v5;
    uint32_t v2, v4, v6;
    struct s_145ebf5c0_0 *v3;

    v1 = *(ptr_u *)&g_147bc4f00;
    v2 = *(uint32_u *)&g_147bc4efc;
    if (v2 != 0) {
        v3 = ((struct s_140003fc0_0 *)(((char *)(v1)) + 8));
        v4 = v2;
        do {
            v5 = ((char *)((void *)v3)) - 8;
            if (*(uint32_u *)v5 != 0) {
                *(uint32_u *)v5 = 0;
                sub_145ebf5c0(v3);
                v6 = *(uint32_u *)&g_147bc4efc - 1;
                *(uint32_u *)&g_147bc4efc = v6;
                v4 = v6;
            }
            v3 = ((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 40));
        } while (v4 != 0);
        v1 = *(ptr_u *)&g_147bc4f00;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147bc4ef8 = 0;
    *(uint64_u *)&g_147bc4f00 = 0;
    return;
}

void sub_142991870(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_147bc4f30 != 0) {
        v1 = *(uint64_u *)&g_147bc4f20;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_142991890(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_147bc4f50 != 0) {
        v1 = *(uint64_u *)&g_147bc4f40;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_1429918b0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147bc4fcc = 0;
    v1 = *(uint64_u *)&g_147bc4fd0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147bc4fc8 = 0;
    *(uint64_u *)&g_147bc4fd0 = 0;
    return;
}

void sub_1429918f0(void)
{
    sub_145cd9ba0();
    *(ptr_u *)&g_149dd7bc8 = (void *)&g_146309050;
    *(ptr_u *)&g_149dd7c78 = (void *)&g_146309160;
    *(v256_u *)&g_149dd7c80 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_149dd7ca0 = 0;
    *(v256_u *)&g_149dd7ca8 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_146c32280 = (void *)&g_149dd7c78;
    return;
}

uint64_t sub_142991950(void)
{
    uint32_t v1, v4, v6, v9;
    void *v2, *v5, *v8;
    struct s_1406b9940_0 *v3;
    uint64_t v7, v10, v11, v12;

    *(ptr_u *)&g_149dd7bc8 = (void *)&g_146309050;
    *(ptr_u *)&g_149dd7c78 = (void *)&g_146309160;
    v1 = *(uint32_u *)&g_149dd7cbc;
    v2 = *(ptr_u *)&g_149dd7cc0;
    if (v1 != 0) {
        v3 = ((struct s_140001550_33 *)(((char *)(v2)) + 4));
        v4 = v1;
        do {
            v5 = ((char *)((void *)v3)) - 4;
            if (*(uint32_u *)v5 != 0) {
                *(uint32_u *)v5 = 0;
                sub_1406b9940(v3);
                sub_144fefc30(v3);
                v6 = *(uint32_u *)&g_149dd7cbc - 1;
                *(uint32_u *)&g_149dd7cbc = v6;
                v4 = v6;
            }
            v3 = ((struct s_140001550_33 *)(((char *)((void *)v3)) + 16));
        } while (v4 != 0);
        v2 = *(ptr_u *)&g_149dd7cc0;
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint32_u *)&g_149dd7cb8 = 0;
    *(uint64_u *)&g_149dd7cc0 = 0;
    *(uint32_u *)&g_149dd7c94 = 0;
    v7 = *(uint64_u *)&g_149dd7c98;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&g_149dd7c90 = 0;
    *(uint64_u *)&g_149dd7c98 = 0;
    v8 = *(ptr_u *)&g_149dd7c88;
    v9 = *(uint32_u *)&g_149dd7c84;
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 4;
        v11 = 0;
        do {
            v12 = *(uint64_u *)(((char *)(v8)) + v11 + 8);
            if (v12 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 4);
            }
            v11 = v11 + 16;
        } while (v10 != v11);
        v8 = *(ptr_u *)&g_149dd7c88;
    }
    *(uint32_u *)&g_149dd7c84 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    *(uint32_u *)&g_149dd7c80 = 0;
    *(uint64_u *)&g_149dd7c88 = 0;
    return ((struct class_14630aae0 *)((struct class_14630aae0 *)&g_149dd7bc8))->dtor();
}

uint64_t sub_142991a90(void)
{
    *(ptr_u *)&g_14aae3830 = (void *)&g_146186898;
    if (__builtin_expect(!!(*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_14003d350_38 *)(&g_14aae3830)))));
}

int32_t sub_142991b20(void)
{
    return sub_144fefc30(&g_147bc4ff8);
}

void sub_142991b30(void)
{
    sub_141f652b0(((void *)(*(uint64_u *)&g_147bc5000)), *(uint16_u *)&g_147bc500a); return;
}

void sub_142991b50(void)
{
    sub_141f652b0(((void *)(*(uint64_u *)&g_147bc5018)), *(uint16_u *)&g_147bc5022); return;
}

void sub_142991b70(void)
{
    sub_141f652b0(((void *)(*(uint64_u *)&g_147bc5030)), *(uint16_u *)&g_147bc503a); return;
}

void sub_142991b90(void)
{
    sub_141f652b0(((void *)(*(uint64_u *)&g_147bc5048)), *(uint16_u *)&g_147bc5052); return;
}

void sub_142991bb0(void)
{
    sub_141f652b0(((void *)(*(uint64_u *)&g_147bc5060)), *(uint16_u *)&g_147bc506a); return;
}

void sub_142991bd0(void)
{
    sub_141f652b0(((void *)(*(uint64_u *)&g_147bc5078)), *(uint16_u *)&g_147bc5082); return;
}

void sub_142991bf0(void)
{
    sub_141f652b0(((void *)(*(uint64_u *)&g_147bc5090)), *(uint16_u *)&g_147bc509a); return;
}

void sub_142991c10(void)
{
    sub_141f652b0(((void *)(*(uint64_u *)&g_147bc50a8)), *(uint16_u *)&g_147bc50b2); return;
}

void sub_142991c30(void)
{
    sub_141f652b0(((void *)(*(uint64_u *)&g_147bc50c0)), *(uint16_u *)&g_147bc50ca); return;
}

void sub_142991c50(void)
{
    sub_141f652b0(((void *)(*(uint64_u *)&g_147bc50d8)), *(uint16_u *)&g_147bc50e2); return;
}

void sub_142991c70(void)
{
    sub_141f652b0(((void *)(*(uint64_u *)&g_147bc50f0)), *(uint16_u *)&g_147bc50fa); return;
}

void sub_142991c90(void)
{
    sub_141f652b0(((void *)(*(uint64_u *)&g_147bc5108)), *(uint16_u *)&g_147bc5112); return;
}

void sub_142991cb0(void)
{
    sub_141f652b0(((void *)(*(uint64_u *)&g_147bc5120)), *(uint16_u *)&g_147bc512a); return;
}

void sub_142991cd0(void)
{
    sub_141f652b0(((void *)(*(uint64_u *)&g_147bc5138)), *(uint16_u *)&g_147bc5142); return;
}

void sub_142991cf0(void)
{
    sub_141f652b0(((void *)(*(uint64_u *)&g_147bc5150)), *(uint16_u *)&g_147bc515a); return;
}

void sub_142991d10(void)
{
    sub_141f652b0(((void *)(*(uint64_u *)&g_147bc5168)), *(uint16_u *)&g_147bc5172); return;
}

void sub_142991d30(void)
{
    sub_141f652b0(((void *)(*(uint64_u *)&g_147bc5180)), *(uint16_u *)&g_147bc518a); return;
}

void sub_142991d50(void)
{
    sub_141f652b0(((void *)(*(uint64_u *)&g_147bc5198)), *(uint16_u *)&g_147bc51a2); return;
}

void sub_142991d70(void)
{
    sub_141f652b0(((void *)(*(uint64_u *)&g_147bc51b0)), *(uint16_u *)&g_147bc51ba); return;
}
