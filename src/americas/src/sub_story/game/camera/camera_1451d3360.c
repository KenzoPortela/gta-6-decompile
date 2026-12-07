#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451d3360.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

int32_t sub_1451d3360(struct s_1451d3360_0 *a1, struct s_1451d3360_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t rsi;
    uint32_t v1, v4, v21, v25, v30;
    uint64_t v2, v6, v23, v26, v28, v31, v32;
    uint8_t v3, v22, v24, v27, v29;
    struct s_1451d3360_32 *v5;
    struct s_1451d3360_33 *v7;
    struct s_1451d3360_34 *v8;
    uint128_t v9, v10, v11;
    struct s_1451d3360_35 *v12;
    struct s_1451d3360_36 *v13;
    bool v14, v16, v17;
    float v15;
    struct s_1451d3360_37 *v18;
    struct s_1451d3360_39 *v19;
    struct s_1451d3360_40 *v20;
    struct s_1451d3360_38 *v33;
    uint8_t local_8a;
    uint8_t local_89[17];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x5a8_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (((uint8_t)v1 & 1) != 0) {
        return v2;
    }
    v3 = a2->f0x648_8 & 3;
    *(uint64_u *)&local_89[1] = a3;
    if (v3 != 0) {
        v4 = a1->f0x9c_32;
        v5 = (struct s_1451d3360_32 *)sub_144fa1860(v4);
        v6 = sub_144da28f0(v4);
        v7 = (struct s_1451d3360_33 *)sub_144ef6280(v4);
        if ((uint8_t)v6 == 0) {
            if (v7 == NULL) {
                if ((v1 >> 12) & 1) goto L_b14;
            } else {
                if ((v7->f0x1c_8 & 0x10) != 0) goto L_b14;
                if (((v1 & 0x1000) | (v7->f0xa8_32 & 0x10)) != 0) goto L_b14;
            }
            if (a4 == 0) {
                *(uint8_t *)*(uint64_u *)&local_89[1] = 1;
                return v2;
            }
            if ((uint8_t)sub_144dacd70() == 0) {
                v8 = (struct s_1451d3360_34 *)sub_144e371c0(v4);
                if (v8 != NULL) {
                    if ((uint8_t)sub_144def740(v8->f0x10_32, 2) == 0) goto L_b13;
                }
                sub_144f97b70(a2->f0x8_64, local_89);
                if (*(uint8_t *)local_89 > 1) {
                    return v2;
                }
            L_b13:
                local_78 = *(uint128_t *)((void *)a1 + 112);
                sub_144dc3790(&local_78, &local_58);
                sub_144f2b0e0(&local_68);
                v9 = v_fsub32x4(local_68, local_58);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(u128(0x4561000045610000, 0x4561000045610000), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return v2;
                }
            }
        }
    L_b14:
        v12 = (struct s_1451d3360_35 *)sub_144e63d10(v4);
        v13 = (struct s_1451d3360_36 *)sub_144dd1230(v4);
        v14 = v12 == NULL;
        if (!v14) {
            if ((v12->f0x234_8 & 0x40) != 0) {
                *(uint8_t *)*(uint64_u *)&local_89[1] = 1;
                return v2;
            }
            if (v13 != NULL && (v12->f0x224_32 & 0x20000) != 0) {
                v15 = v13->f0x44_f32;
                v16 = f32_unordered(v15, 1.0f);
                if (!f32_lessgreater(v15, 1.0f) && !v16) {
                    *(uint8_t *)*(uint64_u *)&local_89[1] = 1;
                    return v2;
                }
            }
        }
        v17 = v5 == NULL;
        if (v17 || (v5->f0xe59_8 & 1) == 0) {
            v18 = (struct s_1451d3360_37 *)sub_1450ed6c0(v4);
            if (v18 != NULL && v18->f0x14c_8 != 0) {
                v19 = (struct s_1451d3360_39 *)v18->f0x10_64;
                if (v19 == NULL || v17 || (uint8_t)(v19->f0x30_8 - 2) > 2) {
                    v20 = (struct s_1451d3360_40 *)sub_144ef6280(v4);
                } else {
                    v21 = v5->f0xe58_32;
                    v20 = (struct s_1451d3360_40 *)sub_144ef6280(v4);
                    if ((v21 >> 27) & 1) {
                        v2 = 0;
                        goto L_b22;
                    }
                }
                if ((((uint8_t)v6 ^ 1) | (v20 == NULL)) == 0) {
                    if ((v20->f0x26_8 & 2) != 0) goto L_b22;
                    if (((v1 & 0x100) | (v20->f0xb0_32 & 0x20000)) != 0) goto L_b22;
                } else if ((v1 >> 8) & 1) goto L_b22;
                if (((uint8_t)v1 & 4) != 0) {
                    return v2;
                }
                *(uint8_t *)*(uint64_u *)&local_89[1] = 1;
                return v2;
            }
        }
    L_b22:
        *(uint32_u *)&local_89[13] = v2;
        v22 = a5;
        v23 = (v2 & 0xffffffffffffff00) | v22;
        local_8a = (uint8_t)sub_144e71070(v4);
        if (v14) {
            v24 = 0;
        } else {
            v25 = v12->f0x234_32 & 0x10;
            if (((v25 == 0) | v17) == 0) {
                v26 = v5->f0xe58_64;
                v24 = (int8_t)v26 > -1;
                v27 = (uint32_t)(v26 >> 46) & 1;
                goto L_b28;
            }
            v24 = v25 >> 4;
        }
        if (v17) {
            v27 = 0;
        } else {
            v28 = v5->f0xe58_64;
            v27 = (uint32_t)(v28 >> 46) & 1;
        }
    L_b28:
        if (v22 == 0) {
            v29 = 0;
            v30 = v4;
            v2 = (v23 & 0xffffffffffffff00) | 1;
        } else {
            v31 = (v2 & 0xffffffffffffff00) | (uint8_t)v17;
            v32 = sub_1450e1ac0(v4);
            v29 = v32;
            if ((((uint8_t)v32 ^ 1) | v17) == 0) {
                v2 = (v2 & 0xffffffffffffff00) | 1;
                if ((v5->f0xe5b_8 & 8) == 0) {
                    v30 = v4;
                    v29 = 1;
                } else {
                    *(uint8_t *)*(uint64_u *)&local_89[1] = 1;
                    v30 = a1->f0x9c_32;
                    v29 = 0;
                }
            } else {
                v30 = v4;
                v2 = (v31 & 0xffffffffffffff00) | 1;
            }
        }
        v33 = (struct s_1451d3360_38 *)sub_144dd7540(v30);
        if (v33 == NULL || (v33->f0x10_8 & 0x20) == 0) {
            if ((v27 | v29 | (local_8a | v24)) == 1) {
                return v2;
            }
            return 0;
        }
        if ((v27 | (v24 | v29) | (local_8a | *(uint8_t *)&local_89[13])) == 0) {
            return 0;
        }
    }
    if (((uint8_t)v1 & 4) == 0) {
        *(uint8_t *)*(uint64_u *)&local_89[1] = 1;
    }
    return (v2 & 0xffffffffffffff00) | 1;
}
