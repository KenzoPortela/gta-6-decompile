#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2f1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_140194da0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/network/network_1417b34a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14254fe80.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b10.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t sub_140d2f1a0(struct s_140d2f1a0_0 *a1, struct s_140d2f470_0 *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v5, v16, v20, v21;
    struct s_140d2f1a0_32 *v2;
    struct s_140d2f1a0_33 *v3;
    bool v4;
    struct s_140d2f1a0_34 *v6, *v22;
    struct s_144e40a00_0 *v7;
    uint128_t v8, v9, v10;
    float v11;
    uint64_t v12, v14, v15;
    uint8_t v13, v18;
    struct s_140d2f1a0_35 *v17;
    struct s_140d2f1a0_38 *v19;
    uint128_t local_78;

    if (a4 != 0) {
        v1 = 0;
    } else {
        v2 = (struct s_140d2f1a0_32 *)a1->f0x8_64;
        v3 = (struct s_140d2f1a0_33 *)sub_144dd7540(v2->f0x9c_32);
        v4 = v3 == NULL;
        if (v4 || *(uint8_t *)&g_149e33e26 != 0) {
            if (v4) goto L_140d2f207;
        } else if ((uint8_t)sub_14501bf10(v3) != 0) {
            if ((uint8_t)sub_1450e1330(a3, 90) != 0) {
                v5 = 0;
                goto L_b11;
            }
            if (*(uint8_t *)(sub_1452e3b10() + 10) != 1) {
                v5 = 1;
                goto L_b11;
            }
            if ((v3->f0x10_8 & 0x20) == 0) {
                v6 = NULL;
            } else {
                v6 = (struct s_140d2f1a0_34 *)v3->f0x898_64;
            }
            v7 = (struct s_144e40a00_0 *)sub_1450bb780(v6->f0x9c_32);
            if (v7 == NULL) {
                v5 = 1;
                goto L_b11;
            }
            sub_144e40a00(v7, &local_78);
            v8 = local_78;
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = *(float_u *)(sub_1452e3b10() + 772);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) >= v11 * *(float_u *)(sub_1452e3b10() + 772))) {
                v5 = 1;
                goto L_b11;
            }
            v5 = 0;
            goto L_b11;
        }
        if ((v3->f0x10_8 & 0x20) != 0 && v3->f0x898_64 != 0) {
            if (a2 == NULL) {
                v5 = 1;
                goto L_b11;
            }
            v5 = (uint8_t)sub_140d2f470(a2) ^ 1;
            goto L_b11;
        }
    L_140d2f207:
        if (a2 == NULL) {
            v5 = 1;
        } else {
            v12 = sub_144fa2320(v2);
            v13 = (uint8_t)sub_140d2f4e0(a2, (uint8_t)v12) ^ 1;
            if ((uint8_t)sub_144f874e0(v2->f0x9c_32) == 0) {
                v5 = v13;
            } else {
                v5 = (uint8_t)sub_14254fe80(a2) != 0 ? 0 : (uint32_t)v13;
            }
        }
    L_b11:
        if ((uint8_t)sub_1450e1330(a3, 213) != 0) {
            v14 = sub_1417b34a0(v2, 0, 0, 0);
            v15 = sub_1407f5c70((uint32_t)v14);
            v16 = v2->f0x9c_32;
            v17 = (struct s_140d2f1a0_35 *)sub_14520f7a0(v16);
            if (v17 == NULL) {
                v18 = 0;
            } else {
                v18 = v17->f0x10_8 & 1;
            }
            if ((uint8_t)v15 == 0) {
                if (((v5 == 0) & v18) == 0) goto L_b12;
            } else if (v5 != 0) {
                v5 = 1;
                goto L_b12;
            }
            if (v18 == 0) {
                v5 = (uint32_t)((uint8_t)sub_1407c8610(v2, a3, (__clobbered_r8 & 0xffffffffffffff00) | 1) ^ 1) << 1;
            } else {
                v19 = (struct s_140d2f1a0_38 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v16) + 1616), 445);
                if (v19 == NULL) {
                    v5 = (uint32_t)((uint8_t)sub_1407c8610(v2, a3, (__clobbered_r8 & 0xffffffffffffff00) | 1) ^ 1) << 1;
                } else if ((uint8_t)sub_142c40580(v19->f0x10_64) != 0) {
                    v5 = 0;
                } else {
                    v5 = (uint32_t)((uint8_t)sub_1407c8610(v2, a3, (__clobbered_r8 & 0xffffffffffffff00) | 1) ^ 1) << 1;
                }
            }
        }
    L_b12:
        v20 = (uint8_t)sub_145311e80((void *)a1 + 5008) == 0 ? v5 : 0;
        if (v4) {
            v21 = v20;
        } else {
            v22 = (struct s_140d2f1a0_34 *)v3->f0x898_64;
            if (((v22 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) == 0) {
                v21 = v22->f0xfa_8 == 1 ? 3 : v20;
            } else {
                v21 = v20;
            }
        }
        v1 = (uint8_t)sub_1452dd5f0(v2->f0x9c_32, 0) == 0 ? v21 : 4;
    }
    return v1;
}

int32_t sub_140d2f470(struct s_140d2f470_0 *a1)
{
    uint64_t v1;
    struct s_140d2f470_32 *v2;

    v1 = sub_145050850(a1->f0x754_32, a1->f0x758_64, 0x2fd10230);
    if (v1 != 0) {
        if ((uint8_t)sub_140194da0(*(uint8_t *)(v1 + 48)) != 0 && *(uint8_t *)(v1 + 49) != 0) {
            return 0;
        }
    }
    v2 = (struct s_140d2f470_32 *)a1->f0x28_64;
    if (v2 == NULL || v2->f0x28_64 == 0) {
        return 0;
    }
    return sub_1450e1330(v2, 6);
}

int32_t sub_140d2f4e0(struct s_140d2f4e0_0 *a1, uint8_t a2)
{
    uint64_t v1, v3;
    struct s_140d2f4e0_32 *v2;
    uint32_t v4;

    v1 = sub_145050850(a1->f0x754_32, a1->f0x758_64, 0x2fd10230);
    if (v1 != 0) {
        if ((uint8_t)sub_140194da0(*(uint8_t *)(v1 + 48)) != 0 && *(uint8_t *)(v1 + 49) != 0) {
            return 0;
        }
    }
    v2 = (struct s_140d2f4e0_32 *)a1->f0x28_64;
    if (v2 == NULL || v2->f0x28_64 == 0) {
        return 0;
    }
    v3 = sub_1450e1330(v2, 5);
    v4 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    if (a2 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1450e1330(v2, 273) != 0) {
        return v4;
    }
    return 0;
}
