#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1458a9a00.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/control/control_141bc00c0.h"
#include "americas/src/sub_story/game/control/control_141bc00d0.h"
#include "americas/src/sub_story/game/camera/camera_142440f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145857fa0.h"

int32_t sub_1458a9a00(struct s_1458a9a00_0 *a1, struct s_1458a9a00_1 *a2, uint64_t a3)
{
    uint32_t v1, v3, v9, v10, v11;
    uint64_t v2;
    struct s_1458a9a00_32 *v4;
    void *v5;
    uint8_t v6, v8;
    uint16_t v7;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0xa8_32;
    if (v1 == 0) {
        v2 = a2->f0x0_64;
    } else {
        v2 = a2->f0x0_64;
        v3 = v2 != 0;
        v4 = *(ptr_u *)(a1->f0xa0_64 + ((uint64_t)(v3 - (v1 <= v3 ? v1 : 0)) << 3));
        for (; v4 != NULL; v4 = v4->f0x10_64) {
            if (v2 == v4->f0x0_64) {
                return 3;
            }
        }
    }
    sub_1458a9bb0(a1, v2);
    a1->f0xe0_32 = a2->f0x50_32;
    a1->f0xe4_32 = a2->f0x58_32;
    a1->f0xec_8 = a2->f0x66_8;
    a1->f0xed_8 = a2->f0x67_8;
    a1->f0xee_16 = 0;
    sub_145302dc0((void *)a1 + 200, a2->f0x18_64);
    v5 = (void *)a2 + 32;
    *(uint128_t *)((void *)a1 + 208) = *(uint128_t *)v5;
    a1->f0xf0_32 = a2->f0x44_32;
    v6 = a2->f0x69_8;
    v7 = a2->f0x64_16;
    v8 = a2->f0x66_8;
    v9 = *(uint32_u *)(*(uint64_u *)(a2->f0x0_64 + 24) + 92);
    local_38 = *(uint128_t *)((void *)a2 + 48);
    local_48 = *(uint128_t *)v5;
    v10 = (uint32_t)sub_141bc00d0(a1, a2->f0x60_32, a3, insert128(__clobbered_xmm1, as_u64((double)a1->f0xe4_f32), 0, 64), a2->f0x18_64, a2->f0x68_8, &local_48, &local_38, v9, v7, v8, v6);
    if (v10 != 7) {
        sub_145857fa0(a1);
        return v10;
    }
    sub_1458a9ba0(a1, a2->f0x10_32);
    v11 = a2->f0xc_32;
    if (v11 == 0 || a2->f0x0_64 == 0) {
        return 7;
    }
    sub_141bc00c0(a1, v11);
    return 7;
}

void sub_1458a9ba0(struct s_1458a9ba0_0 *a1, uint32_t a2)
{
    a1->f0x78_32 = a2;
    return;
}

void sub_1458a9bb0(struct s_1458a9bb0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    struct s_1458a9bb0_32 *v3;
    uint64_t local_10;
    uint32_t local_4;

    local_10 = a2;
    v1 = a1->f0xa8_32;
    if (v1 != 0) {
        v2 = a2 != 0;
        v3 = *(ptr_u *)(a1->f0xa0_64 + ((uint64_t)(v2 - (v1 <= v2 ? v1 : 0)) << 3));
        for (; v3 != NULL; v3 = v3->f0x10_64) {
            if (v3->f0x0_64 == a2) {
                v3->f0x8_32 = v3->f0x8_32 + 1;
                return;
            }
        }
    }
    local_4 = 1;
    sub_1458a9c20((void *)a1 + 160, &local_10, &local_4);
    return;
}

void sub_1458a9c20(struct s_1458a9c20_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v6, v7;
    struct s_1458a9c20_32 *v8;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        sub_141922710(a1);
        v2 = a1->f0x8_32;
    } else {
        v2 = v1;
    }
    v3 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v3;
    if (v3 == v2 && a1->f0x17_8 != 0) {
        v4 = sub_1400f6200(v2);
        sub_142442460(a1, (uint32_t)v4);
        v2 = a1->f0x8_32;
    }
    v5 = *(uint64_u *)a2;
    v6 = a1->f0x0_64 + (((v5 != 0) % (uint64_t)v2) << 3);
    v7 = *(uint64_u *)v6;
    v8 = (struct s_1458a9c20_32 *)sub_144f97130(24);
    if (v8 != NULL) {
        v8->f0x0_64 = v5;
        v8->f0x8_32 = *(uint32_u *)a3;
        v8->f0x10_64 = v7;
    }
    *(ptr_u *)v6 = v8;
    return;
}
