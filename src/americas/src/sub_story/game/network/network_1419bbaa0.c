#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419bbaa0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/scene/scene_1407627f0.h"
#include "americas/src/sub_story/game/script/script_141876950.h"
#include "americas/src/sub_story/game/audio/audio_144e97680.h"
#include "americas/src/sub_story/game/peds/peds_144ed6360.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6b50.h"

void sub_1419bbaa0(uint32_t a1, void *a2, void *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint64_t v1, v12, v13;
    uint128_t v2, v9, v10;
    uint32_t v3;
    void *v4;
    float v5, v7, v11;
    struct s_1419bbaa0_32 *v6, *v8;
    struct s_1419bbd50_1 *v14;
    uint8_t local_c9;
    uint32_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1;
    local_c9 = a8;
    v2 = a6;
    v3 = a5;
    if (a7 != 0) {
        if (a1 == 0) {
            return;
        }
        v4 = a2 + (v1 << 3);
        v5 = a4 * a4;
        v6 = NULL;
        v7 = 0.0f;
        do {
            v8 = *(ptr_u *)a2;
            if (sub_14513d310(v8, v3) == 0) goto continue_b21;
            v9 = sub_1450c6c60(v8->f0x64_32, v8->f0x68_64);
            if (v6 == NULL) {
                local_b8 = *(uint128_t *)a3;
                sub_1419bbd50(&local_c8, v8, &local_b8);
                if (!(v5 >= as_f32(local_c8))) {
                    do {
                        a2 = a2 + 8;
                        if (a2 == v4) {
                            return;
                        }
                        v6 = *(ptr_u *)a2;
                        if (sub_14513d310(v6, v3) == 0) {
                            v6 = NULL;
                            goto continue_b21;
                        }
                        v10 = sub_1450c6c60(v6->f0x64_32, v6->f0x68_64);
                        local_b8 = *(uint128_t *)a3;
                        sub_1419bbd50(&local_c8, v6, &local_b8);
                    } while (!(v5 >= as_f32(local_c8)));
                    v7 = as_f32((uint32_t)v10);
                    goto continue_b21;
                }
            } else {
                if (!(v7 > as_f32((uint32_t)v9))) goto continue_b21;
                local_a8 = *(uint128_t *)a3;
                sub_1419bbd50(&local_c8, v8, &local_a8);
                if (!(v5 >= as_f32(local_c8))) goto continue_b21;
            }
            v6 = v8;
            v7 = as_f32((uint32_t)v9);
        continue_b21:
            a2 = a2 + 8;
        } while (a2 != v4);
        if (v6 != NULL) {
            sub_1419bbd00(v6, v3, v2, local_c9); return;
        }
    } else {
        if (a1 == 0) {
            return;
        }
        v11 = a4 * a4;
        v12 = v1 << 3;
        v13 = 0;
        do {
            v14 = *(ptr_u *)(a2 + v13);
            if (sub_14513d310(v14, v3) == 0) goto continue_b4;
            local_98 = *(uint128_t *)a3;
            sub_1419bbd50(&local_c8, v14, &local_98);
            if (v11 >= as_f32(local_c8)) {
                sub_1419bbd00(v14, v3, v2, local_c9);
            }
        continue_b4:
            v13 = v13 + 8;
        } while (v12 != v13);
    }
    return;
}

void sub_1419bbd00(struct s_1419bbde0_0 *a1, uint32_t a2, uint128_t a3, uint8_t a4)
{
    if (a1 != NULL) {
        if ((uint8_t)sub_144ed6360(a1, a2, a3, a4) != 0) {
            sub_1419bbde0(a1, a2, a3); return;
        }
    }
    return;
}

void sub_1419bbd50(void *a1, struct s_1419bbd50_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)a3;
    if ((uint8_t)sub_144e97680(a2->f0x64_32, a2->f0x68_64, &local_28) != 0) {
        v1 = 0;
    } else {
        local_48 = *(uint128_t *)a3;
        sub_1451136d0(a2->f0x64_32, a2->f0x68_64, &local_38, &local_48);
        v2 = v_fsub32x4(local_38, *(uint128_u *)a3);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v1 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    }
    *(uint128_t *)a1 = v1;
    return;
}

void sub_1419bbde0(struct s_1419bbde0_0 *a1, uint64_t a2, float a3)
{
    uint32_t v1, v11;
    uint16_t v2, v7;
    struct s_1419bbde0_32 *v3, *v4;
    uint64_t v5, v6, v8, v9, v10, v12, v13, v14, v15;

    v1 = a1->f0xf4_32;
    v2 = *(uint16_u *)&g_149e71380;
    if (v2 == 0) {
        v3 = (struct s_1419bbde0_32 *)sub_1457f6b50();
        a2 = (uint32_t)a2;
    } else {
        v4 = *(ptr_u *)&g_149e71378;
        v3 = NULL;
        v5 = (uint64_t)((uint32_t)v2 << 3) * 3;
        do {
            v3 = v4->f0x10_32 == v1 ? v4 : v3;
            v4 = (void *)v4 + 24;
            v5 = v5 - 24;
        } while (v5 != 0);
        if (v3 == NULL) {
            v3 = (struct s_1419bbde0_32 *)sub_1457f6b50();
            a2 = (uint32_t)a2;
        }
    }
    v3->f0x10_32 = v1;
    v3->f0x14_8 = (*(uint32_u *)(a1->f0x10_64 + 4) & 3) == 1;
    v6 = v3->f0x0_64;
    v7 = v3->f0x8_16;
    if (v7 != 0) {
        v8 = v6;
        v9 = 0;
        v10 = (uint64_t)v7 << 3;
        do {
            v9 = *(uint32_u *)v8 == (uint32_t)a2 ? v8 : v9;
            v8 = v8 + 8;
            v10 = v10 - 8;
        } while (v10 != 0);
        if (v9 != 0) goto L_b8;
    }
    if (v7 != v3->f0xa_16) {
        v11 = v7;
        v12 = v7;
        v3->f0x8_16 = v11 + 1;
        a2 = (uint32_t)a2;
        v9 = v6 + (v12 << 3);
    } else {
        sub_1457f6af0(v3, (uint64_t)v7 + 16, v7);
        v13 = v3->f0x8_16;
        v14 = v3->f0x0_64;
        v15 = v13;
        v3->f0x8_16 = (uint32_t)v13 + 1;
        a2 = (uint32_t)a2;
        v9 = v14 + (v15 << 3);
    }
L_b8:
    *(uint32_u *)v9 = a2;
    *(float_u *)(v9 + 4) = a3;
    return;
}
