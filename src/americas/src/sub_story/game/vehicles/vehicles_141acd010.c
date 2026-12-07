#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acd010.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"

void sub_141acd010(struct class_1461ddd90 *a1, struct s_141acd010_1 *a2, struct s_141acd010_2 *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    int64_t v4;
    struct s_141acd010_32 *v5;
    uint32_t local_38;

    sub_1401bd1f0(a2, 0, 0);
    a2->f0x10_32 = 0;
    a2->f0x18_32 = 5;
    a2->f0x14_32 = (uint32_t)(a3->f0x40_32 == 0) << 1;
    v1 = *(uint32_u *)(a3->f0x50_64 + 20);
    if (v1 != 1) {
        if (v1 != 0) {
            v2 = (uint64_t)&local_38;
            v3 = NULL;
            v4 = 0;
        } else {
            v2 = (uint64_t)&local_38;
            v3 = (void *)"VCPD Helicopter";
            v4 = 15;
        }
    } else {
        v2 = (uint64_t)&local_38;
        v3 = (void *)"Dispatch";
        v4 = 8;
    }
    sub_1401bd1f0(v2, v3, v4);
    sub_1403c9020(a2);
    *(uint128_u *)a2 = *(uint128_t *)v2;
    *(uint128_t *)v2 = 0;
    sub_1403c9020(v2);
    v5 = (struct s_141acd010_32 *)a3->f0x50_64;
    sub_141acd100(*(uint64_u *)a4, &local_38, v5->f0x0_32, v5->f0x28_64, v5->f0x30_16);
    a2->f0x10_32 = local_38;
    a2->f0x18_32 = a1->f0xc4_32;
    return;
}

void sub_141acd100(struct s_141acd100_0 *a1, void *a2, uint32_t a3, void *a4, uint16_t a5)
{
    uint16_t v1;
    uint32_t v2, v3, v5, v8, v11, v14, v18, v21, v22;
    uint64_t v4, v6, v12, v13, v16, v19, v23;
    struct s_141acd100_32 *v7;
    uint8_t v9, v17;
    void *v10, *v15;
    struct s_141acd100_33 *v20;

    v1 = a5;
    if (a3 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = a1->f0x10_32;
    if (v3 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v4 = a1->f0x18_64;
    v5 = v3 - 1;
    v6 = v5 & a3;
    v7 = (struct s_141acd100_32 *)(v4 + v6 * 72);
    v8 = *(uint32_u *)v7;
    v9 = v8 != 0;
    if (((v8 == a3) | (v8 == 0)) == 0) {
        v10 = (void *)(v4 + 72);
        for (;;) {
            v6 = ((uint32_t)(((uint64_t)v10 + v6 * 72 - v4) >> 3) * 0x38e38e39) & v5;
            v7 = (struct s_141acd100_32 *)(v4 + v6 * 72);
            v11 = *(uint32_u *)v7;
            v9 = v11 != 0;
            if (v11 == 0) break;
            if (v11 == a3) break;
        }
    }
    if (v9 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v12 = v7->f0x10_64;
    v13 = sub_140115aa0((int8_t)v7->f0x1f_8 < 0 ? (uint64_t)&v7->f0x10_64 : (v12 == 0 ? (uint64_t)&g_14678d1bb : v12), 0);
    if (v1 == 0) {
        v14 = v13 * 9;
        v2 = ((v14 >> 11) ^ v14) * 0x8001;
        *(uint32_u *)a2 = v2;
        return;
    }
    v15 = (void *)(v4 + 72);
    v16 = 0;
    v17 = __clobbered_r9;
    do {
        v18 = *(uint32_u *)(a4 + (v16 << 2));
        if (v18 == 0) goto continue_b19;
        v19 = v18 & v5;
        v20 = (struct s_141acd100_33 *)(v4 + v19 * 72);
        v21 = *(uint32_u *)v20;
        v17 = v21 != 0;
        if (((v21 == v18) | (v21 == 0)) == 0) {
            for (;;) {
                v19 = ((uint32_t)(((uint64_t)v15 + v19 * 72 - v4) >> 3) * 0x38e38e39) & v5;
                v20 = (struct s_141acd100_33 *)(v4 + v19 * 72);
                v22 = *(uint32_u *)v20;
                v17 = v22 != 0;
                if (v22 == 0) break;
                if (v22 == v18) break;
            }
        }
        if (v17 != 0) {
            v23 = v20->f0x10_64;
            v13 = sub_140115aa0((int8_t)v20->f0x1f_8 < 0 ? (uint64_t)&v20->f0x10_64 : (v23 == 0 ? (uint64_t)&g_14678d1bb : v23), (uint32_t)v13);
            v17 = __clobbered_r9;
        }
    continue_b19:
        v16 = v16 + 1;
    } while (v16 != v1);
    v14 = v13 * 9;
    v2 = ((v14 >> 11) ^ v14) * 0x8001;
    *(uint32_u *)a2 = v2;
    return;
}
