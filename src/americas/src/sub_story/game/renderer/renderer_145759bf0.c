#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145759bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1403309d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/animation/animation_1414abae0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156dcf0.h"
#include "americas/src/sub_story/game/peds/peds_141bab4e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"

int32_t sub_145759bf0(struct s_145759bf0_0 *a1, uint32_t a2, struct s_145759bf0_2 *a3, void *a4)
{
    uint32_t v1, v9;
    struct s_145759bf0_32 *v2;
    struct s_145759bf0_33 *v3;
    void *v4;
    struct s_145759bf0_34 *v5;
    struct s_145759bf0_36 *v6;
    struct s_145759bf0_37 *v7;
    uint64_t v8, v19;
    struct s_145759bf0_38 *v10;
    float v11, v12;
    uint128_t v13, v14, v15, v16, v17, v18;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a3->f0x9c_32;
    v2 = (struct s_145759bf0_32 *)sub_144f68b80(v1);
    if (a2 != 0) {
        v3 = (struct s_145759bf0_33 *)sub_1401a1810(a2);
        if (v3 != NULL) {
            v4 = (void *)v3->f0x10_64;
            if (*(int8_t *)(v4 + 849) >= 0 && (*(uint8_t *)(v4 + 845) & 0x20) == 0) {
                if (v3->f0x118_16 != 0) {
                    v5 = *(ptr_u *)v3->f0x110_64;
                    if (v5 != NULL && *(uint32_u *)(v5->f0x10_64 + 28) == 10) goto L_b14;
                }
                if (a2 == 0x2335d2e1 || a2 == 0xcef2385b) {
                    v6 = (struct s_145759bf0_36 *)sub_144dd7510(v1);
                    if (v6 == NULL) {
                        *(uint32_u *)a4 = 3;
                    } else if ((uint8_t)sub_141bab4e0(v6->f0x9c_32, *(uint32_u *)&g_14a950660) == 0) {
                        *(uint32_u *)a4 = 3;
                    }
                } else {
                    *(uint32_u *)a4 = 3;
                }
                v7 = (struct s_145759bf0_37 *)sub_1452a8db0(a1, a3, 0);
                v8 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                if (v7 == NULL) {
                    return v8;
                }
                if ((uint8_t)sub_140f4c660(v7->f0x2ab8_64) != 0) {
                    return v8;
                }
                v9 = *(uint32_u *)a4;
                if (((v9 ^ 3) | (a2 ^ 0xcef2385b)) != 0) {
                    if (v9 != 3) {
                        return v8;
                    }
                } else if (sub_144dd7510(a1->f0x9c_32) != 0) {
                    *(uint32_u *)a4 = 2;
                    return v8;
                }
                v10 = (struct s_145759bf0_38 *)sub_144dd7510(a3->f0x9c_32);
                if (v10 == NULL) {
                    return v8;
                }
                v11 = v10->f0x50_f32;
                v12 = v10->f0x54_f32;
                local_88 = *(uint128_t *)((void *)a1 + 112);
                sub_144dc3790(&local_88, &local_68);
                local_98 = *(uint128_t *)((void *)v10 + 112);
                sub_144dc3790(&local_98, &local_78);
                v13 = v_fsub32x4(local_68, local_78);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = v_fcmp_olt32x4(0, v16) & v_fmul32x4(rsqrtps(v16), v13);
                v18 = v_shuffle32x4(v17, v17, 1, 1, 7, 7);
                if (as_f32((uint32_t)(insert128(v18, as_u32(f32_fma(v12, as_f32((uint32_t)v18), as_f32((uint32_t)v17) * v11)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.707f) {
                    return v8;
                }
                *(uint32_u *)a4 = 2;
                return v8;
            }
        }
    }
L_b14:
    *(uint32_u *)a4 = 2;
    if ((uint8_t)sub_140330a40(a3, a1) != 0) {
        if ((uint32_t)sub_140668f90(sub_140669080(a1, 0, 0)) == 4) {
            *(uint32_u *)a4 = 3;
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    }
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x5ddc_8 == 1) {
        *(uint32_u *)a4 = 3;
    }
    v19 = sub_1452a8db0(a1, a3, 0);
    if (v19 == 0) {
        v8 = v1;
    } else {
        v8 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v19 + 0xb26e) & 4) != 0 || (*(uint8_t *)(v19 + 0xaca8) & 1) != 0) {
            return v8;
        }
    }
    if ((uint8_t)sub_1450a0e20(a1, a3) != 0) {
        return (v8 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
