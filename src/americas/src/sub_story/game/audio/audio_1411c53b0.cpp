#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411c53b0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140983660.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/stats/stats_140d9a400.h"
#include "americas/src/sub_story/game/control/control_140df7db0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1415beb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4390.h"
#include "americas/src/sub_story/game/audio/audio_1440a40c0.h"
#include "americas/src/sub_story/game/weapons/weapons_144243ac0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/peds/peds_1454a6dc0.h"
#include "americas/src/sub_story/game/script/script_145740c50.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

uint64_t class_1465be730::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 != 0) {
        this->f0x45_8 = 0;
    } else if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
        if ((uint8_t)sub_1451cd980() != 0) {
            this->vt->vf9(this);
            this->vt->vf5(this);
        }
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if ((uint8_t)v1 == 0 || v2 != 0) {
        if ((uint32_t)v3 != 2) {
            this->sub_1411c5460();
            v3 = this->vt->vf2(this);
            if ((uint32_t)v3 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void class_1465be730::sub_1411c5460()
{
    uint32_t v1, v6, v12, v19;
    uint8_t v2;
    struct s_1411c5460_32 *v3, *v11, *v22, *v71;
    uint64_t v4, v5, v36, v48, v49, v53, v62;
    struct s_1411c5460_33 *v7, *v15, *v21, *v46;
    struct class_146646e80 *v8, *v55, *v70;
    uint128_t v9, v17, v18, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v38,
        v39, v40, v41, v42, v43, v50, v51, v52, v56, v57, v58, v59, v60, v61, v63, v64, v65, v66;
    struct s_1411c5460_34 *v10, *v67, *v69;
    struct s_1411c5460_36 *v13;
    struct s_1411c5460_37 *v14;
    struct s_1411c5460_38 *v16;
    float v20, v44;
    int32_t v45;
    struct s_1440a40c0_1 *v47;
    v256_t v54;
    bool v68;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = *(uint32_u *)(this->f0x48_64 + 16);
    if (v1 != 0 && v1 != 8) {
        v2 = 0;
    } else {
        v3 = (struct s_1411c5460_32 *)this->f0x58_64;
        v4 = this->f0x68_64;
        v5 = VCALL(v3, 4)(v3);
        v2 = v4 != v5;
    }
    v6 = v1 & 0xfffffffe;
    if (v2 != 0 || v6 == 2) {
        sub_145740c50(this);
    }
    v7 = (struct s_1411c5460_33 *)this->f0x68_64;
    if (v7 != NULL) {
        v8 = (struct class_146646e80 *)this->f0x48_64;
        if (v8->f0x3c_8 != 1 || v7->f0x30_8 == 3) {
            v9 = *(uint128_t *)(((char *)((void *)v7)) + 112);
            if (this->f0x1f0_8 == 1) {
                v10 = (struct s_1411c5460_34 *)this->f0x78_64;
                if (v10 != NULL) {
                    VCALL(v10, 57)(v10, 0);
                    this->f0x1f0_8 = 0;
                    v8 = (struct class_146646e80 *)this->f0x48_64;
                }
            }
            if (v8->f0x10_32 == 7) {
                v11 = (struct s_1411c5460_32 *)this->f0x58_64;
                if (v11 != NULL) {
                    if ((uint8_t)sub_140d9a400(((struct s_1405cb100_0 *)(((char *)((void *)v11)) + 408))) != 0) {
                        v9 = *(uint128_t *)(((char *)(sub_1454a6dc0(((struct s_1405cb100_0 *)(this->f0x58_64 + 408))))) + 16);
                        goto L_b17;
                    }
                    v8 = (struct class_146646e80 *)this->f0x48_64;
                }
            }
            if (v8->f0x10_32 == 1) {
                if (sub_14520d610() != 0) {
                    if (this->f0x58_64 != 0) {
                        v12 = *(uint32_u *)(((char *)(sub_14520d610())) + 156);
                        v13 = (struct s_1411c5460_36 *)sub_144f3e9a0(v12, 0, 0xffffffff);
                        if (v13 == NULL) goto L_b17;
                        v14 = (struct s_1411c5460_37 *)sub_145440e00(((struct class_146628a10 *)(v13->f0x1e0_64)), ((void *)(v13->f0x3f0_64)));
                        if (v14 == NULL) goto L_b17;
                        if ((uint8_t)sub_1452fecb0(v14->f0x48_32, 59) == 0) goto L_b17;
                        v15 = (struct s_1411c5460_33 *)this->f0x68_64;
                        v16 = (struct s_1411c5460_38 *)VCALL(v15, 21)(v15, 59);
                        if (v16 == NULL) goto L_b17;
                        if ((int32_t)v16->f0x1d4_32 < 1) goto L_b17;
                        v17 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v18 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17, v17);
                        v19 = 0;
                        v20 = 3.4028235e38f;
                        do {
                            *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
                            *(v256_u *)local_108 = v256(0, 0, 0, 0);
                            sub_144ec0a70(((struct class_146699e40 *)(v16)), v19, local_108);
                            v21 = (struct s_1411c5460_33 *)this->f0x68_64;
                            v22 = (struct s_1411c5460_32 *)this->f0x58_64;
                            v23 = *(uint128_t *)(((char *)((void *)v21)) + 80);
                            v24 = *(uint128_t *)(((char *)((void *)v21)) + 96);
                            v25 = *(uint128_t *)(((char *)((void *)v21)) + 112);
                            v26 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v23, v_shuffle32x4(v24, v23, 3, 0, 7, 4), 3, 3, 4, 6)), *(uint128_u *)&local_108[48]);
                            v27 = (uint32_t)v26;
                            v28 = v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v21)) + 64), v25)));
                            v29 = v_shuffle32x4(v28, v25, 0, 1, 2, 7);
                            v30 = v_fround_rtz32x4(v_fmul32x4(v18, v29));
                            v31 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
                            v32 = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v25), 0, 1, 2, 7);
                            v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v34 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v33, v33, 1, 3), v32);
                            v35 = v_fround_rtz32x4(v_fmul32x4(v18, v34));
                            v36 = v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
                            v37 = v_shuffle32x4(v_shuffle32x4(v34, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v34), 4, 5, 2, 3), ((uint128_t)v36 << 64) | v36, 0, 1, 2, 4);
                            v38 = *(uint128_t *)(((v22->f0x29c_8 & 2) == 0 ? (uint64_t)v22 + 32 : (uint64_t)v22 + 208) + 48);
                            local_128 = v_sub16x8(v38, v37);
                            v39 = v_shuffle32x4(v_fsub32x4(v38, v37), local_128, 0, 1, 2, 7);
                            v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v41 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v40, v40, 1, 3), v39);
                            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                            v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
                            if (v20 > v44) {
                                v9 = v37;
                            }
                            v45 = v19 + 1;
                            v19 = v45;
                            v20 = f32_min_x86(v44, v20);
                        } while ((int32_t)v19 < (int32_t)v16->f0x1d4_32);
                        goto L_b17;
                    }
                }
            }
            v46 = (struct s_1411c5460_33 *)this->f0x68_64;
            if (v46->f0x30_8 == 3) {
                v47 = (struct s_1440a40c0_1 *)class_1462e6510__vf21((struct class_1462e6510 *)v46);
                if (v47 != NULL) {
                    v48 = sub_140983ef0(((struct s_140038110_0 *)(((char *)((void *)this)) + 464)), v47, 0x28fcab60, local_108);
                    v49 = sub_140983ef0(((struct s_140038110_0 *)(((char *)((void *)this)) + 480)), v47, 0x67904650, &local_118);
                    if ((uint8_t)v48 != 0 && (uint8_t)v49 != 0) {
                        v50 = v_fmul32x4(v_fadd32x4(*(uint128_t *)local_108, local_118), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v51 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v52 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v51, v51), v50));
                        v53 = v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
                        v9 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), ((uint128_t)v53 << 64) | v53, 0, 1, 2, 4);
                    }
                    v8 = (struct class_146646e80 *)this->f0x48_64;
                }
                if (v8->f0x10_32 == 6) {
                    v54 = *(v256_u *)(((char *)((void *)v46)) + 64);
                    *(v256_u *)&local_108[16] = *(v256_u *)(((char *)((void *)v46)) + 80);
                    *(v256_u *)local_108 = v54;
                    *(uint128_t *)&local_108[48] = v9;
                    sub_140df9190(v46->f0x9c_32, local_108);
                    v9 = *(uint128_t *)&local_108[48];
                }
            }
        L_b17:
            v55 = (struct class_146646e80 *)this->f0x48_64;
            if (v55->f0x10_32 == 8) {
                v56 = *(uint128_t *)(this->f0x68_64 + 80);
                v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v60 = rsqrtps(v59);
                v61 = v55->f0x28_32;
                v62 = v55->f0x30_64;
                local_138 = v9;
                v63 = v_shuffle32x4(v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v56), v_shuffle32x4(v61, v61, 0, 0, 0, 0), v9), local_138, 0, 1, 2, 7);
                v64 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v65 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v64), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v64, v64), v63));
                v66 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v65));
                v9 = v_shuffle32x4(v_shuffle32x4(v63, v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), v63), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v63), 0, 1, 2, 7);
            } else {
                v62 = v55->f0x30_64;
            }
            if (v62 != 0) {
                local_b8 = v9;
                sub_1411c5b50(this, &local_b8);
            }
            *(uint128_t *)(((char *)((void *)this)) + 160) = v9;
            sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 112)), ((struct s_1400016d0_33 *)(this->f0x68_64)));
            goto L_b22;
        }
    }
    if (this->f0x30_32 == 0) {
        v67 = (struct s_1411c5460_34 *)this->f0x78_64;
        if (v67 == NULL) {
            this->vt->vf9(this);
        } else {
            v68 = (v67->f0x30_8 & 0xfe) != 2;
            if (!v68) {
                if (this->f0x1f0_8 == 0) {
                    VCALL(v67, 57)(v67, 1);
                    this->f0x1f0_8 = 1;
                }
            }
            if (v68) {
                this->vt->vf9(this);
            } else if (v6 != 2) {
                this->vt->vf9(this);
            } else {
                v69 = (struct s_1411c5460_34 *)this->f0x78_64;
                if (v69 != NULL) {
                    v70 = (struct class_146646e80 *)this->f0x48_64;
                    v71 = (struct s_1411c5460_32 *)this->f0x58_64;
                    local_c8 = *(uint128_t *)(((char *)((void *)v69)) + 112);
                    if ((uint8_t)sub_144243c10(v70, v71, &local_c8) == 0) {
                        this->vt->vf9(this);
                    } else if ((uint8_t)sub_144243c40(this, ((struct class_1462e6510 *)(this->f0x78_64))) == 0) {
                        this->vt->vf9(this);
                    }
                }
            }
        }
    }
L_b22:
    if (this->f0x30_32 != 1) {
        return;
    }
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 46, ((char *)((void *)this)) + 128) == 0) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 44, ((char *)((void *)this)) + 176) == 0) {
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 3, ((char *)((void *)this)) + 432) == 0) {
                this->f0x30_32 = 2;
            }
        }
    }
    return;
}

void sub_1411c5b50(struct class_1465be730 *a1, void *a2)
{
    struct s_1411c5b50_32 *v1, *v24, *v26;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10, v15;
    struct s_1411c5b50_33 *v7, *v23;
    float v11, v12, v13, v14, v16, v17, v18, v19, v20;
    void *v21, *v25;
    uint64_t v22;
    uint128_t local_38;

    v1 = (struct s_1411c5b50_32 *)a1->f0x58_64;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)(((v1->f0x29c_8 & 2) == 0 ? (uint64_t)v1 + 32 : (uint64_t)v1 + 208) + 48);
    v4 = v_sub16x8(v2, v3);
    local_38 = v4;
    v5 = v_shuffle32x4(v_fsub32x4(v2, v3), v4, 0, 1, 2, 7);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = ((struct s_1411c5b50_33 *)(*(ptr_u *)(a1->f0x48_64 + 48)));
    v8 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    v13 = v7->f0x14_f32;
    v14 = v7->f0x10_f32;
    v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32);
    v16 = v7->f0x8_f32;
    v17 = v7->f0xc_f32;
    v18 = v13 - v14;
    if (!(v18 >= 1e-6f)) {
        v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 <= as_f32((uint32_t)v15)), (uint128_t)as_u32(v17), (uint128_t)as_u32(v16)));
    } else {
        v20 = (as_f32((uint32_t)v15) - v14) / v18;
        v19 = f32_fma(as_f32((uint32_t)(~insert128(v15, (uint32_t)-(int32_t)(v20 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v20)), 0, 32))), v17 - v16, v16);
    }
    v21 = ((char *)((void *)a1)) + 432;
    a1->f0x1c8_32 = as_u32(v19);
    v22 = sub_145014060(((struct s_1400095e0_32 *)(((char *)((void *)v1)) + 472)), 3, v21);
    v23 = ((struct s_1411c5b50_33 *)(*(ptr_u *)(a1->f0x48_64 + 48)));
    if ((uint8_t)v22 != 0) {
        if (as_f32((uint32_t)v15) > v23->f0x18_f32) {
            ((struct class_1466c7160 *)(a1))->sub_1415bf7e0((uint64_t)(((char *)((void *)a1)) + 288));
            v24 = (struct s_1411c5b50_32 *)a1->f0x58_64;
            sub_14548f140(v24->f0x1dc_32, ((void *)(v24->f0x1e0_64)), 3, v21); return;
        }
    } else if (v23->f0x14_f32 > as_f32((uint32_t)v15)) {
        v25 = (void *)((struct class_1466c7160 *)(a1))->sub_1419f4390(((char *)((void *)a1)) + 288);
        v26 = (struct s_1411c5b50_32 *)a1->f0x58_64;
        sub_140bd14b0(v26->f0x1dc_32, ((void *)(v26->f0x1e0_64)), 3, v21, ((uint64_t)(v25)));
    }
    return;
}
