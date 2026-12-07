#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/PostLoad.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f31c0.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/network/network_1419b3f20.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f8490.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37530.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9b050.h"
#include "americas/src/sub_story/game/streaming/streaming_141db3cd0.h"
#include "americas/src/sub_story/game/animation/animation_141db8120.h"
#include "americas/src/sub_story/game/text/text_141fba640.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/script/script_142ac8fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/peds/peds_1456b38f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"
#include "americas/src/sub_story/game/task/ai_145925fc0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/script/script_145ceb460.h"
#include "americas/src/sub_story/game/script/script_145ec2f00.h"

uint64_t sub_142b315a0(void)
{
    return sub_1419b3f20(0x61804a0b);
}

int8_t sub_142b315b0(void)
{
    sub_142b315c0();
    return 1;
}

void sub_142b315c0(void)
{
    struct s_141c9b050_0 *v1;
    uint64_t v2, v4, v6, v8, v10;
    bool v3;
    struct s_141db8120_0 *v5;
    struct s_141db3cd0_0 *v7;
    struct s_142b315c0_32 *v9;
    struct s_142b315c0_33 *v11;
    uint8_t local_88[15];
    uint8_t local_79[89];

    if (*(uint8_t *)&g_149e257f0 == 0) {
        v1 = ((struct s_14016e410_0 *)(*(ptr_u *)&g_149e58218));
        *(ptr_u *)&g_149e25768 = (void *)&g_149e25720;
        *(uint16_u *)&g_149e257f0 = 0;
        v2 = (uint64_t)local_79 & 0xfffffffffffffff0;
        v3 = v2 == 0;
        if (!v3) {
            *(ptr_u *)v2 = (void *)&g_149e25768;
        }
        *(ptr_u *)&local_79[65] = (void *)sub_142b31740;
        *(ptr_u *)&local_79[73] = (void *)sub_1456bdf20;
        *(ptr_u *)&local_79[81] = (void *)sub_145955790;
        sub_141c9b050(v1, 0xbdcca83662ce9483, ((struct s_14006be10_32 *)(local_88)));
        v4 = *(uint64_u *)&local_79[81];
        if (v4 != 0) {
            ((fn_t)v4)(v2);
        }
        v5 = ((struct s_140004b40_0 *)(*(ptr_u *)&g_149e58218));
        if (!v3) {
            *(ptr_u *)v2 = (void *)&g_149e25768;
        }
        *(ptr_u *)&local_79[65] = (void *)sub_142b318d0;
        *(ptr_u *)&local_79[73] = (void *)sub_1456bdf20;
        *(ptr_u *)&local_79[81] = (void *)sub_145955790;
        sub_141db8120(v5, 0xbdcca83662ce9483, ((struct s_14006be10_32 *)(local_88)));
        v6 = *(uint64_u *)&local_79[81];
        if (v6 != 0) {
            ((fn_t)v6)(v2);
        }
    }
    v7 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a1828));
    if (v7 != NULL) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PostLoad",   &v8);
        v9 = (struct s_142b315c0_32 *)sub_144f97130(16);
        v9->f0x0_64 = 0;
        v9->f0x8_64 = (uint64_t)sub_142b31940;
        ((struct class_14659e650 *)(v7))->sub_141db3cd0((uint32_t)v8, v9);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "RemoveFromStore",   &v10);
        v11 = (struct s_142b315c0_33 *)sub_144f97130(16);
        v11->f0x0_64 = 0;
        v11->f0x8_64 = (uint64_t)sub_142b31950;
        ((struct class_14659e650 *)(v7))->sub_141db3cd0((uint32_t)v10, v11);
    }
    return;
}

void sub_142b31740(void *a1, void *a2, struct s_142b31740_2 *a3)
{
    struct s_142b31740_32 *v1;
    uint64_t v2;
    int32_t v3;
    struct s_1409df920_2 *v4;
    uint8_t local_158[8];
    uint8_t local_150[20];
    uint8_t local_138[256];

    v1 = ((struct s_142b31740_32 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1->f0x89_8 != 0), 1)) {
        return;
    }
    *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    v2 = VCALL(a2, 100)(a2, a3->f0x8_32, a3);
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 93))(a2, a3->f0x8_32);
    v4 = (struct s_1409df920_2 *)sub_144f97130((int64_t)v3);
    VCALL(a2, 10)(a2, v2, v4, (uint32_t)v3);
    sub_145ceb460(((struct s_140107cf0_0 *)(local_150)));
    *(uint64_u *)&local_150[12] = 0x100000000;
    *(uint8_t *)&local_150[8] = *(uint8_t *)&local_150[8] | 1;
    *(uint128_u *)&v1->f0x8_64 = 0;
    v1->f0x80_32 = 0;
    v1->f0x83_32 = 0;
    sub_1409df920(((struct s_140107cf0_0 *)(local_150)), local_158, v4, (uint32_t)v3, ((uint64_t)(local_138)), ((uint64_t)(((char *)((void *)v1)) + 8)));
    if (v4 != NULL && (v1->f0x80_8 & 0xfe) != 2) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(uint64_u *)(v1->f0x0_64 + 8) = v1->f0x8_64;
    VCALL(a2, 17)(a2, v2);
    v1->f0x88_8 = 1;
    sub_142b31a60(((struct s_1407f31c0_0 *)(v1->f0x0_64))); return;
}

uint64_t sub_142b318d0(void *a1)
{
    struct s_142b318d0_32 *v1;
    struct s_142b318d0_33 *v2;
    void *v3;
    uint8_t local_28[24];

    v1 = ((struct s_142b318d0_32 *)(*(ptr_u *)a1));
    v2 = (struct s_142b318d0_33 *)sub_142b31a20(((struct s_14000d780_32 *)(v1->f0x0_64)));
    if (__builtin_expect(!!(v1->f0x88_8 == 1), 0)) {
        sub_145ceb460(((struct s_140107cf0_0 *)(local_28)));
        v3 = ((char *)((void *)v1)) + 8;
        sub_140107cf0(((struct s_140107cf0_0 *)(local_28)), ((struct s_140108000_1 *)(v3)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
        *(uint128_u *)v3 = 0;
        v1->f0x80_32 = 0;
        v1->f0x83_32 = 0;
        v2 = (struct s_142b318d0_33 *)v1->f0x0_64;
        v2->f0x8_64 = 0;
        v1->f0x88_8 = 0;
    }
    return (uint64_t)v2;
}

void sub_142b31940(uint64_t a1)
{
    if (a1 != 0) {
        sub_142b31990(a1); return;
    }
    return;
}

uint64_t sub_142b31950(void)
{
    return sub_142b31960(((struct s_140014c60_34 *)(&g_149e25720)));
}

uint128_t sub_142b31960(struct s_142b31960_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x18_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
    }
    *(uint128_u *)&a1->f0x18_64 = 0;
    return 0;
}

void sub_142b31990(uint64_t a1)
{
    uint64_t v1;
    uint8_t local_38[32];

    *(uint64_u *)&g_149e25740 = a1;
    v1 = sub_144f97130(8);
    if (v1 != 0) {
        *(uint64_u *)v1 = a1;
    }
    *(uint64_u *)&g_149e25738 = v1;
    if (*(uint32_u *)&g_149e2574c != 0 && *(uint8_t *)&g_149e25750 == 0) {
        *(uint8_t *)local_38 = 1;
        sub_141fba640(((struct s_140d95680_0 *)(&g_149e25748)), local_38);
        *(v256_u *)local_38 = v256(0, 0, 0, 0);
        sub_140d957a0(((struct s_140d95680_0 *)(&g_149e25748)));
        sub_14192d780(((struct s_140d95680_0 *)(&g_149e25748)), ((struct s_140d95680_0 *)(local_38)));
        sub_140d95680(((struct s_140d95680_0 *)(local_38)));
    }
    return;
}

uint64_t sub_142b31a20(struct s_142b31a20_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_8 = 0;
    sub_142b31960(((struct s_140014c60_34 *)(a1)));
    return sub_142b315a0();
}

void sub_142b31a60(struct s_142b31a60_0 *a1)
{
    void *v1;

    v1 = (void *)sub_144f97130(8);
    if (v1 != NULL) {
        *(uint64_u *)v1 = a1->f0x8_64;
    }
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x10_8 = 1;
    sub_142b31aa0(v1); return;
}

void sub_142b31aa0(void *a1)
{
    struct s_142b31ae0_0 *v1;
    uint64_t v2;
    uint8_t local_10[8];

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = ((struct s_140019090_34 *)(*(ptr_u *)a1));
        if ((uint32_t)sub_145ec2f00(((struct s_140040480_32 *)(v1))) != 0) {
            v2 = sub_145925fe0(((struct s_140003730_35 *)(v1)));
            sub_142b31ae0(v1, (uint32_t)v2, local_10);
        }
    }
    return;
}

int8_t sub_142b31ae0(struct s_142b31ae0_0 *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    if (a1 != NULL) {
        v1 = (void *)a1->f0x28_64;
        v2 = (uint32_t)sub_1456b3cf0(a1->f0x20_32, v1, a2);
        if (v2 != -1) {
            v3 = *(uint64_u *)(((char *)(v1)) + (uint64_t)(v2 >> 4) * 1040 + ((v2 & 0xf) << 6) + 24);
            *(uint64_u *)a3 = v3;
            return 1;
        }
    }
    return 0;
}
