#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f35810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/task/ai_1409ab4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/audio/audio_1409ac2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_140fc6050.h"
#include "americas/src/sub_story/game/audio/audio_1413aca40.h"
#include "americas/src/sub_story/game/stats/stats_1418be9f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3a30.h"
#include "americas/src/sub_story/game/animation/animation_141ae3a80.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

int32_t class_146398810::vf12(struct s_142f2c740_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint8_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v4, v8, v12, v15, v24, v31, v33, v37, v38, v40, v50, v52, v53, v54, v55, v57, v61;
    uint128_t v2, v11, v19, v20, v21, v26, v46, v47, v48;
    void *v3, *v16, *v18, *v25, *v41, *v56, *v63;
    uint64_t v5, v17, v23, v28, v34, v36, v49;
    struct s_142f35810_32 *v6;
    uint16_t v7, v14;
    bool v9, v10, v45;
    struct s_142f35810_33 *v13;
    struct s_142f35810_35 *v22;
    float v27, v43;
    uint8_t v29, v44, v58;
    struct s_142f35810_36 *v30;
    struct s_142f35810_37 *v32;
    struct s_142f35810_38 *v35;
    struct s_142f35810_39 *v39;
    v256_t v42;
    struct s_142f35810_41 *v51;
    struct s_142f2c740_0 *v59;
    struct s_142f2c740_2 *v60;
    struct s_1450cb0e0_0 *v62;
    uint8_t local_488[100];
    uint8_t local_423[7];
    uint8_t local_41c[12];
    uint32_t local_410;
    uint8_t local_40c[12];
    uint64_t local_400;
    uint8_t local_3f8[16];
    uint8_t local_3e8[64];
    uint128_t local_3a8;
    uint8_t local_398[280];
    uint8_t local_268[52];
    uint32_t local_228;

    v1 = a8;
    *(ptr_u *)&local_40c[4] = this;
    *(uint64_u *)&local_41c[4] = a3;
    sub_140d141e0(a2, &local_3a8);
    v2 = local_3a8;
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = v1 & 0xffff;
    if (v4 == 0xffff) {
        v5 = 0;
    } else if (v4 > 4799) {
        v5 = 0;
    } else {
        v6 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v4 << 3) + 3120)));
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = v6->f0x8_16;
            v8 = a8 >> 16;
            v9 = v7 != 0;
            v10 = v6->f0x48_16 != 0;
            if (v8 >= v7 || (v9 | v10) == 0) {
                v5 = 0;
            } else {
                v5 = (uint64_t)v8 * 52 + v6->f0x0_64;
            }
        }
    }
    v11 = v_fsub32x4(v2, *(uint128_u *)(a7 + 48));
    v12 = a9 & 0xffff;
    if (v12 == 0xffff) {
        *(uint32_u *)&local_488[96] = 0;
    } else if (v12 > 4799) {
        *(uint32_u *)&local_488[96] = 0;
    } else {
        v13 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v12 << 3) + 3120)));
        if (v13 == NULL) {
            *(uint32_u *)&local_488[96] = 0;
        } else {
            v14 = v13->f0x8_16;
            v15 = a9 >> 16;
            if (((v15 < v14) & ((v13->f0x48_16 | v14) != 0)) != 1) {
                *(uint32_u *)&local_488[96] = 0;
            } else {
                v16 = (void *)v13->f0x0_64;
                if (v16 == NULL) {
                    *(uint32_u *)&local_488[96] = 0;
                } else {
                    v17 = (uint64_t)v15 * 52;
                    v18 = ((char *)(v16)) + v17;
                    *(uint32_u *)&local_488[96] = (v17 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(((char *)(v18)) + 43) == 11);
                    if (v5 != 0 && v5 != (uint64_t)v18) {
                        v19 = v_fsub32x4(*(uint128_u *)v18, *(uint128_u *)v5);
                        v20 = v_fmul32x4(v19, v11);
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) >= 0.0f) goto L_b20;
                        v19 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
                        goto L_b20;
                    }
                }
            }
        }
    }
    v21 = v_fmul32x4(v11, v11);
    if (!(1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))))) {
        v19 = v11;
    } else {
        v19 = 0x3f800000;
    }
L_b20:
    v22 = (struct s_142f35810_35 *)sub_1407f5bc0(((struct s_14034fa30_0 *)(*(uint64_u *)(*(uint64_u *)&local_41c[4] + 32))));
    *(uint32_u *)&local_423[3] = 0;
    if (v22 != NULL) {
        v23 = ((uint64_t)(sub_140fc6620(v22->f0xc_32)));
        if (v23 != 0) {
            *(uint32_u *)&local_423[3] = *(uint32_u *)v23;
        }
    }
    if ((int32_t)a5 < 1) {
        v24 = 0xffffffff;
    } else {
        v25 = ((char *)((void *)a2)) + 9144;
        *(ptr_u *)&local_3f8[8] = ((char *)((void *)a2)) + 0x2918;
        v26 = 0xbf800000;
        v27 = 0.0f;
        v28 = 0;
        v24 = 0xffffffff;
        v29 = 1;
        for (;;) {
            v30 = ((struct s_14034f950_33 *)(*(ptr_u *)&local_41c[4]));
            v31 = a2->f0x23b4_32;
            local_400 = 0;
            *(uint32_u *)local_41c = 0;
            *(uint64_u *)local_3f8 = 0xffffffff003fffff;
            v32 = (struct s_142f35810_37 *)sub_1407f5bc0(((struct s_14034fa30_0 *)(v30->f0x20_64)));
            v33 = a2->f0x2a78_32;
            v34 = (uint64_t)v33 & 0x1ffff;
            if (v34 != 0x1ffff) {
                v35 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3))));
                if (v35 == NULL) {
                    v36 = 0;
                } else {
                    v37 = *(uint32_u *)(v35->f0x28_64 + (v34 << 2));
                    v38 = v35->f0x30_32;
                    v36 = (((v33 >> 22) ^ ((v37 >> 17) & 0x3ff)) | ((v37 & v38) ^ v38)) != 0 ? 0 : v35->f0x8_32 * (uint32_t)v34 + v35->f0x0_64;
                }
            } else {
                v36 = 0;
            }
            v39 = (struct s_142f35810_39 *)sub_1413aca40(((struct s_140040120_33 *)(v32->f0x18_64)), v36);
            if (v39 != NULL) {
                v40 = v39->f0x0_32;
                sub_1409a7200(a2->f0x2aa0_64, a2->f0x2b50_32, local_40c, *(uint32_u *)(*(uint64_u *)&local_40c[4] + 8));
                sub_1418be9f0(&local_228, *(uint32_u *)local_40c, v40);
                if ((uint8_t)sub_1409ab4a0(2, local_228, v39->f0x10_32, ((struct s_140005030_32 *)(local_3f8)), ((uint64_t)(&local_400)), ((uint64_t)(local_41c))) == 0) {
                    return v24;
                }
            }
            v41 = (void *)a7;
            v42 = *(v256_u *)(((char *)(v41)) + 32);
            *(v256_u *)local_3e8 = *(v256_u *)v41;
            *(v256_u *)&local_3e8[32] = v42;
            if (((uint8_t)v28 & 1) == 0) {
                v43 = v27;
            } else {
                v43 = v27 + *(float_u *)&g_147ed5fe8;
            }
            v44 = *(uint8_t *)&local_488[96];
            v45 = v44 == 0;
            if (v44 == 0) {
                v27 = v43;
            }
            v46 = (uint128_t)as_u32(v27 * as_f32((uint32_t)v26));
            v47 = v_fmuladd32x4(*(uint128_t *)local_3e8, v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)&local_3e8[48]);
            if (!v45) {
                v48 = *(uint32_u *)&g_147ed5fec;
                v47 = v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v48, v48, 0, 0, 0, 0), v47);
            }
            *(uint128_t *)&local_3e8[48] = v_fadd32x4(u128(0x40400000, 0x0), v47);
            sub_1409ac2e0(((struct s_1409ac2e0_0 *)(local_398)), local_3f8, local_3e8);
            v49 = local_400;
            *(uint16_u *)local_398 = 5;
            *(uint8_t *)&local_398[8] = 27;
            *(uint16_u *)&local_398[96] = 257;
            *(uint8_t *)&local_398[104] = 1;
            *(uint32_u *)&local_398[124] = 2;
            *(uint64_u *)&local_398[152] = v49;
            *(uint32_u *)&local_398[160] = *(uint32_u *)local_41c;
            v50 = *(uint32_u *)&local_398[168];
            *(uint32_u *)&local_398[168] = v50 + 1;
            v51 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb8));
            *(uint32_u *)(local_488 + ((uint64_t)v50 << 2) + 412) = 0xe704e412;
            v52 = (uint32_t)(((uint64_t)a2 - v51->f0x0_64) / v51->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_268[44] = (*(uint32_u *)(v51->f0x28_64 + ((uint64_t)v52 << 2)) & 0xfffe0000) | v52;
            *(uint32_u *)&local_268[48] = *(uint32_u *)&local_423[3];
            sub_140c50380(((struct s_140c4ff40_3 *)(local_398)));
            sub_140c500a0(((struct s_140c500a0_0 *)(&local_228)), ((struct s_140c50580_1 *)(local_398)));
            v53 = (uint32_t)sub_1409ab5e0(((struct s_1409ab5e0_0 *)(*(uint64_u *)&local_3f8[8])), ((struct s_1409ab630_1 *)(&local_228)), 0);
            if (v53 == -1) {
                v54 = 2;
            } else {
                v55 = a2->f0x23b4_32;
                v56 = ((char *)(v25)) + ((uint64_t)v55 << 4);
                a2->f0x23b4_32 = v55 + 1;
                sub_141ae3a30(((struct s_140268300_33 *)(v56)));
                v57 = a9;
                v58 = a6;
                *(uint32_u *)v56 = a8;
                *(uint32_u *)(((char *)(v56)) + 4) = v57;
                *(uint32_u *)(((char *)(v56)) + 8) = v53;
                *(uint8_t *)(((char *)(v56)) + 12) = 1;
                v59 = ((struct class_1463985b0 *)(*(ptr_u *)&local_40c[4]));
                v60 = ((struct s_14034f950_33 *)(*(ptr_u *)&local_41c[4]));
                *(uint8_t *)&local_423[2] = 0;
                *(uint16_u *)local_423 = 0;
                local_410 = 0x1ffff;
                v61 = (uint32_t)((struct class_1463985b0 *)(v59))->sub_142f2c740(a2, v60, local_3e8, 0, v31, ((uint64_t)(local_423)), v58, ((uint64_t)(&local_410)), 0xffffffff, 0);
                v54 = (uint32_t)(v61 == -1) << 1;
                v24 = v61 != -1 ? (v24 != -1 ? v24 : v53) : v24;
            }
            sub_140c50220(((struct s_140579ad0_0 *)(&local_228)));
            v62 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_268));
            if (v62 != NULL) {
                sub_1450cb0e0(v62, local_268);
            }
            *(uint64_u *)local_268 = 0;
            v63 = *(ptr_u *)&local_398[272];
            if (v63 != NULL) {
                VCALL(v63, 2)(v63);
            }
            if (v54 != 0) {
                return v24;
            }
            v28 = v29;
            if (v29 < a5) {
                v26 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
                v29 = v28 + 1;
            } else {
                break;
            }
        }
    }
    return v24;
}
