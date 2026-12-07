#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450ec560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/system/system_14011ca90.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_1403d77b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413bd300.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"

void sub_1450ec560(void)
{
    uint32_t v1, v6;
    uint64_t v2, v4;
    void *v3;
    struct s_14022a0d0_0 *v5;

    sub_140004b40(&g_14999b448);
    v1 = *(uint32_u *)&g_14999b468;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)g_14999b470;
        v2 = 0;
        while (*(uint32_u *)v3 == 0) {
            v2 = v2 + 1;
            if (v1 == v2) {
                sub_1450ec650();
                sub_144d9dab0(&g_14999b448); return;
            }
            v3 = v3 + 24;
        }
    }
    if (__builtin_expect(!!((uint32_t)v2 == v1), 0)) {
        sub_1450ec650();
        sub_144d9dab0(&g_14999b448); return;
    }
    for (;;) {
        v4 = (uint64_t)(uint32_t)v2 * 24;
        v5 = *(ptr_u *)(g_14999b478 + v4);
        if (v5 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1450ec630(v5) != 0 && (*(uint8_t *)(g_14999b481 + v4) & 0xa) == 2), 1)) {
                sub_14022a0d0(v5);
            }
        }
        for (;;) {
            v6 = (uint32_t)v2 + 1;
            if (v6 >= v1) {
                if (v6 == v1) {
                    sub_1450ec650();
                    sub_144d9dab0(&g_14999b448); return;
                }
                v2 = v6;
            } else {
                if (*(uint32_u *)(g_14999b470 + (uint64_t)v6 * 24) != 0) break;
                v2 = v6;
            }
        }
        v2 = v6;
    }
}

int32_t sub_1450ec630(struct s_1450ec630_0 *a1)
{
    uint32_t v1;

    if (a1->f0xcdc_32 == 0 || a1->f0xa10_32 == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0xa14_32 != 0;
    }
    return v1;
}

void sub_1450ec650(void)
{
    uint32_t v1, v8, v9, v10, v18;
    uint64_t v2, v4, v6, v11, v12, v13;
    void *v3;
    uint128_t v5, v15, v19, v21;
    struct s_1450ec630_0 *v7;
    struct s_1450ec650_32 *v14;
    float v16;
    struct s_1450ec650_33 *v17;
    struct s_1450ec650_35 *v20;
    uint8_t local_928[56];
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint8_t local_8b8[32];

    v1 = *(uint32_u *)&g_14999b468;
    *(uint64_u *)&local_928[48] = 0;
    *(uint64_u *)&local_8b8[24] = 256;
    *(uint128_t *)&local_928[32] = 0;
    if (__builtin_expect(!!(!(v1 == 0)), 1)) {
        v3 = (void *)g_14999b470;
        v2 = 0;
        while (*(uint32_u *)v3 == 0) {
            v2 = v2 + 1;
            if (v1 == v2) goto L_1450ec6e1;
            v3 = v3 + 24;
        }
    } else {
        v2 = 0;
    }
    if (__builtin_expect(!!((uint32_t)v2 != v1), 1)) {
        v4 = 0;
        v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        for (;;) {
            v6 = (uint64_t)(uint32_t)v2 * 24;
            v7 = *(ptr_u *)(g_14999b478 + v6);
            if (v7 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_1450ec630(v7) != 0 && (*(uint8_t *)(g_14999b481 + v6) & 0xa) == 2), 0)) {
                    if ((uint32_t)v4 != 256) {
                        v8 = v4 + 1;
                        *(uint32_u *)&local_8b8[28] = v8;
                        *(ptr_u *)(local_928 + ((uint64_t)(uint32_t)v4 << 3) + 144) = v7;
                        local_8d8 = *(uint128_t *)((void *)v7 + 128);
                        sub_14022bfc0(&local_8d8, local_8b8);
                        v4 = v8;
                        v5 = v_fmin_x86_32x4(v5, *(uint128_u *)local_8b8);
                    }
                }
            }
            for (;;) {
                v9 = (uint32_t)v2 + 1;
                if (v9 >= v1) {
                    if (v9 != v1) {
                        v2 = v9;
                        continue;
                    }
                    v10 = *(uint32_u *)&g_14876e0f0;
                    *(uint128_u *)&local_928[40] = v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0);
                    if ((uint32_t)v4 == 0) goto L_b25;
                    v11 = *(uint64_u *)&g_14a943aa8;
                    *(uint64_u *)&local_928[32] = v5;
                    v12 = (uint64_t)(uint32_t)v4 << 3;
                    v13 = 0;
                    for (;;) {
                        v14 = *(ptr_u *)(local_928 + v13 + 144);
                        local_8e8 = *(uint128_t *)((void *)v14 + 128);
                        sub_14022bfc0(&local_8e8, &local_8c8);
                        v15 = v_fround_rne32x4(v_fmul32x4(v_fsub32x4(local_8c8, v5), u128(0x3b0000003b000000, 0x3b0000003b000000)));
                        if (!(2.0f > as_f32((uint32_t)v15))) goto continue_b24;
                        v16 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3));
                        if (!(2.0f > v16)) goto continue_b24;
                        v17 = (struct s_1450ec650_33 *)sub_14022bfd0(v14->f0x8c0_32, v14->f0x8c8_64);
                        if (v17 == NULL) {
                            v18 = v10;
                        } else {
                            v18 = (*(uint64_u *)(v17->f0x28_64 + 24) - v11) >> 5;
                        }
                        *(uint32_u *)(local_928 + ((uint64_t)(uint32_t)(f32_to_i64_trunc(as_f32((uint32_t)v15)) + (f32_to_i64_trunc(v16) << 1)) << 2) + 40) = v18;
                    continue_b24:
                        v13 = v13 + 8;
                        if (v12 == v13) goto L_b25;
                    }
                } else {
                    if (*(uint32_u *)(g_14999b470 + (uint64_t)v9 * 24) != 0) break;
                    v2 = v9;
                }
            }
            v2 = v9;
        }
    }
L_1450ec6e1:
    v19 = *(uint32_u *)&g_14876e0f0;
    *(uint128_u *)&local_928[40] = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
L_b25:
    v20 = (struct s_1450ec650_35 *)sub_144e333d0(24, 4, 1, 1);
    v21 = *(uint128_t *)&local_928[32];
    *(ptr_u *)&g_14999e4c8 = v20;
    *(uint128_u *)v20 = v21;
    v20->f0x10_64 = *(uint64_u *)&local_928[48];
    return;
}
