#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_140074630.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/peds/peds_140bb1380.h"
#include "americas/src/sub_story/game/peds/peds_140bb1390.h"
#include "americas/src/sub_story/game/audio/audio_140d6ae60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140bb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140c40.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void sub_141140970(struct s_141140970_0 *a1, struct s_141140970_1 *a2, struct s_140bb1390_1 *a3, struct s_141140970_3 *a4)
{
    struct s_141140bb0_0 *v1;
    uint32_t v2, v6, v7, v8, v13, v15, v19;
    uint64_t v3, v9, v10, v21;
    int32_t v4, v5;
    struct s_141140970_32 *v11;
    struct s_141140970_34 *v12;
    struct s_141140c40_1 *v14;
    void *v16, *v17, *v18;
    struct s_141140970_36 *v20;
    uint32_t local_5c;
    uint32_t local_58;
    uint8_t local_54[20];

    sub_140784570(a2);
    v1 = (struct s_141140bb0_0 *)sub_140bb1380(*(uint64_u *)&g_14ab5cdf8, a3);
    *(ptr_u *)&local_54[12] = a3;
    if (v1 == NULL) {
        v1 = (struct s_141140bb0_0 *)sub_140d6aeb0(a1, a3);
        if (v1 == NULL) {
            return;
        }
    }
    v2 = a4->f0x4_32;
    v3 = sub_140074630(a1);
    v4 = a4->f0x4_32;
    *(uint64_u *)&local_54[4] = v3;
    if (v4 >= 1) {
        v5 = v2 - 2;
        local_58 = ~(v5 >> 31) & v5;
        v6 = v4;
        v7 = v4;
        do {
            local_5c = v7;
            v8 = (uint32_t)sub_141140b50(a1, v6 - 1);
            v9 = (uint64_t)v8 * 24;
            v10 = a4->f0x8_64 + v9;
            v11 = *(ptr_u *)v10;
            if (*(uint64_u *)&local_54[4] != 0) {
                v12 = *(ptr_u *)(*(uint64_u *)&local_54[4] + 760);
                if (v12 != NULL && v11 != NULL && v12->f0x8_32 == v11->f0x8_32) goto L_b15;
            }
            if ((uint8_t)sub_141140bb0(v1, v11, local_58) == 0) {
                if (__builtin_expect(!!(*(uint32_u *)(a1->f0x360_64 + 56) != 0), 0)) {
                    sub_144dd3330(v11->f0x10_32, local_54);
                    v13 = *(uint32_u *)local_54;
                    v14 = (struct s_141140c40_1 *)sub_144dd3550(sub_144ddb100(2), v13, 12);
                    if (v14 != NULL) {
                        if ((uint8_t)sub_141140c40(v1, v14, *(uint32_u *)(a1->f0x360_64 + 56)) != 0) goto L_b15;
                    }
                }
                a2->f0x10_64 = *(uint64_u *)(v10 + 16);
                *(uint128_u *)a2 = *(uint128_u *)v10;
                goto L_b13;
            }
        L_b15:
            v15 = a4->f0x4_32 - 1;
            if (v15 == v8) {
                v6 = v8;
            } else {
                v16 = (void *)a4->f0x8_64;
                v17 = v16 + (uint64_t)v15 * 24;
                v18 = v16 + v9;
                *(uint64_u *)(v18 + 16) = *(uint64_u *)(v17 + 16);
                *(uint128_u *)v18 = *(uint128_u *)v17;
                v6 = a4->f0x4_32 - 1;
            }
            v19 = local_5c;
            a4->f0x4_32 = v6;
            v7 = v19 - 1;
        } while (v19 != 1);
    }
L_b13:
    if (__builtin_expect(!!(a2->f0x0_64 != 0), 1)) {
        return;
    }
    v20 = (struct s_141140970_36 *)sub_14245f000(v1, *(uint32_u *)(a1->f0x360_64 + 56));
    if (v20 == NULL) {
        return;
    }
    v21 = *(uint64_u *)&local_54[12];
    a2->f0x0_64 = v20->f0x8_64;
    a2->f0x8_64 = v21;
    return;
}

uint32_t sub_141140b50(struct s_141140b50_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    uint16_t v2;

    v1 = a1->f0x618_32;
    v2 = a1->f0x61a_16;
    a1->f0x618_16 = v2;
    v3 = (v1 << 5) ^ v1;
    v4 = ((uint32_t)v2 >> 1) ^ v2 ^ v3 ^ ((v3 & 0xffff) >> 3);
    a1->f0x61a_16 = v4;
    return (v4 & 0xffff) % ((a2 & 0xffff) + 1);
}
