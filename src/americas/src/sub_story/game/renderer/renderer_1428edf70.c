#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428edf70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140428270.h"
#include "americas/src/sub_story/game/task/ai_1408738e0.h"
#include "americas/src/sub_story/game/vfx/HeatHaze.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428edf00.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b60f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1428edf70(struct s_1428edf70_0 *a1, void *a2, void *a3)
{
    void *v1, *v56, *v83, *v103;
    uint64_t v2, v4, v6, v8, v13, v30, v33, v39, v42, v43, v44, v45, v51, v52, v53, v55, v60, v61, v63,
        v64, v66, v67, v69, v73, v74, v77, v78, v79, v82, v87, v88, v90, v91, v93, v94, v96, v98, v99,
        v102, v107, v108, v110, v111, v113, v114, v116, v117;
    struct s_1428edf70_35 *v3;
    uint32_t v5, v15, v16, v17, v18, v19, v20, v23, v24, v25, v29, v34, v35, v36, v37, v65, v92, v97,
        v112;
    uint8_t v7, v58, v59, v85, v86, v105, v106;
    float v9, v10, v11, v14;
    uint128_t v12, v21, v22, v26, v27, v38;
    v256_t v28;
    uint16_t v31, v41, v50, v62, v68, v89, v95, v109, v115;
    struct s_1428edf70_38 *v32;
    struct s_1428edf70_40 *v40;
    struct s_1428edf70_46 *v46;
    struct s_1428edf70_47 *v47, *v49, *v71;
    struct s_1428edf70_48 *v48;
    struct s_1428edf70_49 *v54;
    struct s_1428edf70_44 *v57, *v84, *v104;
    struct s_1428edf70_51 *v70, *v72, *v76;
    struct s_1428edf70_42 *v75, *v80, *v100;
    struct s_1428edf70_54 *v81;
    struct s_1428edf70_43 *v101;
    uint32_t local_20c;
    uint8_t local_208[256];
    uint64_t local_100;
    uint8_t local_f8[60];
    uint8_t local_b8[60];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4776;
        v3 = *(ptr_u *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v3 = *(ptr_u *)v2;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v5 = *(uint32_u *)v4;
    if (((uint8_t)v5 & 6) != 0) {
        v6 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(uint32_u *)v4;
        } else {
            v7 = v5;
        }
        if ((v7 & 0x20) == 0) {
            v6 = 88;
        } else {
            v6 = 92;
        }
    }
    v8 = (int64_t)*(int32_u *)(g_14a210cb8 + v6) * 1840;
    v9 = *(float_u *)(g_14a94c280 + v8);
    v10 = *(float_u *)(g_14a94c284 + v8);
    v11 = v10 - v9;
    if (*(uint8_t *)(g_14a94c2c4 + v8) != 1) {
        v12 = *(uint128_t *)(g_14a94c100 + v8);
        v13 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v12, v12, 1, 2, 6, 7), v_shuffle32x4(v12, v12, 0, 3, 6, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    } else {
        v14 = v10 / v11;
        v13 = *(uint64_u *)(g_14a94c2a0 + v8);
        v9 = v14 * as_f32(as_u32(v9) ^ 0x80000000);
        v11 = as_f32(as_u32(v14) ^ 0x80000000);
    }
    v15 = *(uint32_u *)&g_14765a004;
    v16 = *(uint32_u *)&g_14a9437ac;
    *(v256_u *)&local_208[204] = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[184] = v256(0, 0, 0, 0);
    v17 = a1->f0x44_32;
    v18 = a1->f0x90_32;
    v19 = a1->f0x128_32;
    v20 = a1->f0xdc_32;
    *(uint32_u *)local_208 = v17;
    *(uint32_u *)&local_208[4] = v18;
    *(uint32_u *)&local_208[8] = v20;
    *(uint32_u *)&local_208[12] = v19;
    v21 = a1->f0x4c_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    *(uint128_t *)&local_208[16] = v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)((void *)a1 + 72), (uint128_t)a1->f0x94_32, 0, 4, 2, 3), (uint128_t)a1->f0xe0_32, 0, 1, 4, 3), (uint128_t)a1->f0x12c_32, 0, 1, 2, 4), v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v17, (uint128_t)v18, 0, 4, 2, 3), (uint128_t)v20, 0, 1, 4, 3), (uint128_t)v19, 0, 1, 2, 4), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v23 = a1->f0x98_32;
    v24 = a1->f0x130_32;
    v25 = a1->f0xe4_32;
    *(uint32_u *)&local_208[32] = v22;
    *(uint32_u *)&local_208[36] = v23;
    *(uint32_u *)&local_208[40] = v25;
    *(uint32_u *)&local_208[44] = v24;
    v26 = *(uint128_t *)((void *)a1 + 80);
    *(uint128_t *)&local_208[48] = v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v26, (uint128_t)a1->f0x9c_32, 0, 4, 2, 3), (uint128_t)a1->f0xe8_32, 0, 1, 4, 3), (uint128_t)a1->f0x134_32, 0, 1, 2, 4), v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v22, (uint128_t)v23, 0, 4, -1, -1), (uint128_t)v25, 0, 1, 4, 3), (uint128_t)v24, 0, 1, 2, 4), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v27 = *(uint128_t *)a2;
    *(uint64_u *)&local_208[64] = v27;
    *(uint32_u *)&local_208[72] = (uint32_t)(v27 >> 64);
    *(uint32_u *)&local_208[76] = 0;
    v28 = *(v256_u *)(a3 + 32);
    *(v256_u *)&local_208[80] = *(v256_u *)a3;
    *(v256_u *)&local_208[112] = v28;
    *(uint64_u *)&local_208[144] = v13;
    *(float_u *)&local_208[152] = v9;
    *(float_u *)&local_208[156] = v11;
    if (v15 + 1 == v16) {
        v29 = a1->f0x4_32;
    } else {
        v29 = 0;
    }
    v30 = *(uint64_u *)(g_14a94c2a8 + v8);
    v31 = *(uint16_u *)&g_14765a01a;
    *(uint128_t *)&local_208[160] = v_shuffle32x4((uint128_t)v29, (uint128_t)v29, 0, 0, 0, 0);
    *(uint64_u *)&local_208[176] = v30;
    v32 = *(ptr_u *)&g_147659fe8;
    v33 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v32->f0x8_64 + 56), (uint64_t)(((uint32_t)v32->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))));
    *(uint64_u *)&local_208[184] = v33;
    v34 = a1->f0xa8_32;
    v35 = a1->f0xf4_32;
    *(uint32_u *)&local_208[192] = (uint32_t)(v26 >> 96);
    *(uint32_u *)&local_208[196] = v34;
    *(uint32_u *)&local_208[200] = v35;
    *(uint32_u *)&local_208[204] = 0x3f800000;
    v36 = a1->f0xf8_32;
    v37 = a1->f0xac_32;
    *(uint32_u *)&local_208[208] = a1->f0x60_32;
    *(uint32_u *)&local_208[212] = v37;
    *(uint32_u *)&local_208[216] = v36;
    *(uint32_u *)&local_208[220] = 0;
    v38 = *(uint128_t *)((void *)a1 + 32);
    *(uint64_u *)&local_208[224] = v38;
    *(uint32_u *)&local_208[232] = (uint32_t)(v38 >> 64);
    *(uint128_u *)&local_208[236] = *(uint128_t *)((void *)a1 + 48);
    *(uint32_u *)&local_208[252] = a1->f0x40_32;
    if (v31 != 0) {
        v39 = (uint32_t)v31 >> 2;
        sub_144da8e20(v3, v31, sub_144e3d460(v3, v31, local_208, 256));
        *(uint16_u *)((void *)v3 + (v39 << 1) + 0x70c0) = 0;
    }
    v40 = *(ptr_u *)&g_14a958670;
    v41 = *(uint16_u *)&g_14765a01e;
    if (v40 == NULL) {
        v42 = 0;
    } else {
        v42 = v40->f0x28_64;
    }
    if (v41 != 0) {
        v43 = (uint32_t)v41 >> 2;
        v44 = (uint64_t)v3 + (v43 << 3) + 64;
        if (*(uint64_u *)v44 != v42) {
            *(uint64_u *)v44 = v42;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v41 & 3));
            sub_144d9dcb0(v3, v41, 0);
            *(uint16_u *)((void *)v3 + (v43 << 1) + 0x6200) = 0;
        }
    }
    if (a1->f0x0_8 != 1) {
        v45 = *(int32_u *)&g_14765a000;
        v46 = *(ptr_u *)(g_147659ff0 + (v45 << 3));
        v47 = (struct s_1428edf70_47 *)v46->f0x8_64;
        if ((uint16_t)(v47->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_f8[4] = v46->f0x1c_16;
            *(uint32_u *)local_f8 = v46->f0x18_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v47, local_f8, 259);
            v45 = *(uint32_u *)&g_14765a000;
        }
        v48 = *(ptr_u *)(g_147659ff0 + ((int64_t)(int32_t)(1 - (uint32_t)v45) << 3));
        local_100 = (uint64_t)v48;
        sub_144fc6a50(v3, 1, &local_100, 1);
        sub_144fc69b0(v3, 0, 1, 0);
        v3->f0x1237c_8 = 1;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x40;
        v3->f0x121a4_8 = 1;
        sub_1450a5e80(v3, 0, 0, 0, 255);
        v49 = (struct s_1428edf70_47 *)v46->f0x8_64;
        v50 = *(uint16_u *)&g_14765a01c;
        if (v49 == NULL) {
            v51 = 0;
        } else {
            v51 = v49->f0x28_64;
        }
        if (v50 != 0) {
            v52 = (uint32_t)v50 >> 2;
            v53 = (uint64_t)v3 + (v52 << 3) + 64;
            if (*(uint64_u *)v53 != v51) {
                *(uint64_u *)v53 = v51;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v50 & 3));
                sub_144d9dcb0(v3, v50, 0);
                *(uint16_u *)((void *)v3 + (v52 << 1) + 0x6200) = 0;
            }
        }
        v54 = *(ptr_u *)&g_14765a010;
        sub_14517acd0(v54->f0xc68_64, v54->f0xc70_64, v3, *(uint64_u *)&g_14765a030, *(uint8_t *)&g_14765a018, 0);
        v55 = sub_1400c4de0(0);
        if (v3->f0x12320_64 != 0) {
            v3->f0x12320_64 = 0;
            v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
        }
        if (v3->f0x12530_32 != 0) {
            *(v256_t *)((void *)v3 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12618) = v256(0, 0, 0, 0);
            v3->f0x12523_8 = v3->f0x12523_8 | 0x20;
        }
        v3->f0x12530_32 = 0;
        sub_14517acc0(v3, 3, 0);
        if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v3) != 0) {
                v56 = (void *)v3->f0x12198_64;
                while ((*(uint32_u *)v56 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v56, 0, 1);
                }
                sub_140056cb0(v3, __noarg, __noarg);
            }
        }
        sub_144f5da20((uint32_t)v55);
        v57 = (struct s_1428edf70_44 *)v3->f0x12748_64;
        if (v57 != NULL) {
            v58 = v57->f0xa_8;
            if ((v58 & 0xf) != 0) {
                if ((v58 & 1) != 0) {
                    v59 = v3->f0x12750_8;
                    if (v3->f0x1236c_8 != v59) {
                        v3->f0x1236c_8 = v59;
                        v60 = v3->f0x12520_64;
                        if (v3->f0x123ec_8 == v59) {
                            v61 = v60 & 0xfffffffffff7ffff;
                        } else {
                            v61 = v60 | 0x80000;
                        }
                        v3->f0x12520_64 = v61;
                    }
                }
                if ((v58 & 2) != 0) {
                    v62 = v3->f0x12752_16;
                    if (v3->f0x1236e_16 != v62) {
                        v3->f0x1236e_16 = v62;
                        v63 = v3->f0x12520_64;
                        if (v3->f0x123ee_16 == v62) {
                            v64 = v63 & 0xffffffffffefffff;
                        } else {
                            v64 = v63 | 0x100000;
                        }
                        v3->f0x12520_64 = v64;
                    }
                }
                if ((v58 & 8) != 0) {
                    v65 = v3->f0x12758_32;
                    if (v3->f0x12368_32 != v65) {
                        v3->f0x12368_32 = v65;
                        v66 = v3->f0x12520_64;
                        if (v3->f0x123e8_32 == v65) {
                            v67 = v66 & 0xfffffffffdffffff;
                        } else {
                            v67 = v66 | 0x2000000;
                        }
                        v3->f0x12520_64 = v67;
                    }
                }
                if ((v58 & 4) != 0) {
                    v68 = v3->f0x12754_16;
                    if (v3->f0x12378_16 != v68) {
                        v3->f0x12378_16 = v68;
                        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v3->f0x12748_64 = 0;
        local_20c = v16;
        if (v3->f0x12330_64 != 0) {
            v3->f0x12330_64 = 0;
            v69 = v3->f0x12520_64;
            v3->f0x12520_64 = v3->f0x123b0_64 == 0 ? v69 & 0xfffffff37f46ffff : v69 | 0x480b90000;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint8_t *)(*(uint64_u *)v2 + 0x1237c) = 0;
        if ((uint8_t)sub_140428270() == 0) {
            *(uint32_u *)&g_14765a000 = 1 - *(uint32_u *)&g_14765a000;
        } else {
            v70 = (struct s_1428edf70_51 *)v48->f0x8_64;
            v71 = (struct s_1428edf70_47 *)v46->f0x8_64;
            if (v71 != NULL) {
                if ((uint16_t)(v71->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    v3->f0x121a4_8 = 1;
                    *(uint32_u *)local_f8 = 0xffffffff;
                    *(uint16_u *)&local_f8[4] = 0xffff;
                    sub_144dbce00(v3, 0, v71, local_f8, 281);
                }
            }
            if (v70 != NULL) {
                if ((uint16_t)(v70->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    v3->f0x121a4_8 = 1;
                    *(uint32_u *)local_f8 = 0xffffffff;
                    *(uint16_u *)&local_f8[4] = 0xffff;
                    sub_144dbce00(v3, 0, v70, local_f8, 280);
                }
            }
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_f8 = 0;
            *(ptr_u *)&local_f8[8] = v70;
            *(uint32_u *)&local_f8[56] = 0xffffffff;
            *(uint32_u *)local_b8 = 0;
            *(ptr_u *)&local_b8[8] = v71;
            *(uint32_u *)&local_b8[56] = 0xffffffff;
            *(uint64_u *)&local_f8[16] = 0;
            *(uint64_u *)&local_b8[16] = 0;
            *(uint128_u *)&local_f8[32] = 0;
            *(uint64_u *)&local_f8[48] = 0;
            *(uint64_u *)&local_f8[24] = 0xffffffffffffffff;
            *(uint128_u *)&local_b8[32] = 0;
            *(uint64_u *)&local_b8[48] = 0;
            *(uint64_u *)&local_b8[24] = 0xffffffffffffffff;
            sub_1452dd400(v3, local_b8, local_f8);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v72 = (struct s_1428edf70_51 *)v48->f0x8_64;
        if ((uint16_t)(v72->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            v73 = *(uint16_u *)&g_14765a01e;
            v74 = v72->f0x28_64;
        } else {
            v75 = *(ptr_u *)v2;
            *(uint16_u *)&local_f8[4] = v48->f0x1c_16;
            *(uint32_u *)local_f8 = v48->f0x18_32;
            v75->f0x121a4_8 = 1;
            sub_144dbce00(v75, 0, v72, local_f8, 259);
            v73 = *(uint16_u *)&g_14765a01e;
            v76 = (struct s_1428edf70_51 *)v48->f0x8_64;
            if (v76 != NULL) {
                v74 = v76->f0x28_64;
            } else {
                v74 = 0;
            }
        }
        if ((uint16_t)v73 != 0) {
            v77 = (uint32_t)(uint16_t)v73 >> 2;
            v78 = (uint64_t)v3 + (v77 << 3) + 64;
            if (*(uint64_u *)v78 != v74) {
                *(uint64_u *)v78 = v74;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v73 & 3));
                sub_144d9dcb0(v3, v73, 0);
                *(uint16_u *)((void *)v3 + (v77 << 1) + 0x6200) = 0;
            }
        }
        v79 = *(uint64_u *)&g_147659fe8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v80 = *(ptr_u *)v2;
        *(uint64_u *)local_f8 = v79;
        sub_1453b60f0(v80, v79 != 0, local_f8, 0, 0, 0, 0);
        v81 = *(ptr_u *)&g_14765a010;
        sub_14517acd0(v81->f0xc68_64, v81->f0xc70_64, v3, *(uint64_u *)&g_14765a038, *(uint8_t *)&g_14765a018, 1);
        v82 = sub_1400c4de0(0);
        if (v3->f0x12320_64 != 0) {
            v3->f0x12320_64 = 0;
            v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
        }
        if (v3->f0x12530_32 != 0) {
            *(v256_t *)((void *)v3 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12618) = v256(0, 0, 0, 0);
            v3->f0x12523_8 = v3->f0x12523_8 | 0x20;
        }
        v3->f0x12530_32 = 0;
        sub_14517acc0(v3, 3, 0);
        if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v3) != 0) {
                v83 = (void *)v3->f0x12198_64;
                while ((*(uint32_u *)v83 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v83, 0, 1);
                }
                sub_140056cb0(v3, __noarg, __noarg);
            }
        }
        sub_144f5da20((uint32_t)v82);
        v84 = (struct s_1428edf70_44 *)v3->f0x12748_64;
        if (v84 != NULL) {
            v85 = v84->f0xa_8;
            if ((v85 & 0xf) != 0) {
                if ((v85 & 1) != 0) {
                    v86 = v3->f0x12750_8;
                    if (v3->f0x1236c_8 != v86) {
                        v3->f0x1236c_8 = v86;
                        v87 = v3->f0x12520_64;
                        if (v3->f0x123ec_8 == v86) {
                            v88 = v87 & 0xfffffffffff7ffff;
                        } else {
                            v88 = v87 | 0x80000;
                        }
                        v3->f0x12520_64 = v88;
                    }
                }
                if ((v85 & 2) != 0) {
                    v89 = v3->f0x12752_16;
                    if (v3->f0x1236e_16 != v89) {
                        v3->f0x1236e_16 = v89;
                        v90 = v3->f0x12520_64;
                        if (v3->f0x123ee_16 == v89) {
                            v91 = v90 & 0xffffffffffefffff;
                        } else {
                            v91 = v90 | 0x100000;
                        }
                        v3->f0x12520_64 = v91;
                    }
                }
                if ((v85 & 8) != 0) {
                    v92 = v3->f0x12758_32;
                    if (v3->f0x12368_32 != v92) {
                        v3->f0x12368_32 = v92;
                        v93 = v3->f0x12520_64;
                        if (v3->f0x123e8_32 == v92) {
                            v94 = v93 & 0xfffffffffdffffff;
                        } else {
                            v94 = v93 | 0x2000000;
                        }
                        v3->f0x12520_64 = v94;
                    }
                }
                if ((v85 & 4) != 0) {
                    v95 = v3->f0x12754_16;
                    if (v3->f0x12378_16 != v95) {
                        v3->f0x12378_16 = v95;
                        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v3->f0x12748_64 = 0;
        if (v3->f0x12330_64 != 0) {
            v3->f0x12330_64 = 0;
            v96 = v3->f0x12520_64;
            v3->f0x12520_64 = v3->f0x123b0_64 == 0 ? v96 & 0xfffffff37f46ffff : v96 | 0x480b90000;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v97 = local_20c;
        v98 = *(uint64_u *)v2 + 0x1237c;
        if (*(uint8_t *)v98 == 1) {
            *(uint8_t *)v98 = 0;
        }
        *(uint32_u *)&g_14765a004 = v97;
    } else {
        v99 = *(uint64_u *)&g_147659fe8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v100 = *(ptr_u *)v2;
        *(uint64_u *)local_f8 = v99;
        sub_1453b60f0(v100, v99 != 0, local_f8, 0, 0, 0, 0);
        v101 = *(ptr_u *)&g_14765a010;
        sub_14517acd0(v101->f0xc68_64, v101->f0xc70_64, v3, *(uint64_u *)&g_14765a028, *(uint8_t *)&g_14765a019, 0);
        v102 = sub_1400c4de0(0);
        if (v3->f0x12320_64 != 0) {
            v3->f0x12320_64 = 0;
            v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
        }
        if (v3->f0x12530_32 != 0) {
            *(v256_t *)((void *)v3 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12618) = v256(0, 0, 0, 0);
            v3->f0x12523_8 = v3->f0x12523_8 | 0x20;
        }
        v3->f0x12530_32 = 0;
        sub_14517acc0(v3, 3, 0);
        if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v3) != 0) {
                v103 = (void *)v3->f0x12198_64;
                while ((*(uint32_u *)v103 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v103, 0, 1);
                }
                sub_140056cb0(v3, __noarg, __noarg);
            }
        }
        sub_144f5da20((uint32_t)v102);
        v104 = (struct s_1428edf70_44 *)v3->f0x12748_64;
        if (v104 != NULL) {
            v105 = v104->f0xa_8;
            if ((v105 & 0xf) != 0) {
                if ((v105 & 1) != 0) {
                    v106 = v3->f0x12750_8;
                    if (v3->f0x1236c_8 != v106) {
                        v3->f0x1236c_8 = v106;
                        v107 = v3->f0x12520_64;
                        if (v3->f0x123ec_8 == v106) {
                            v108 = v107 & 0xfffffffffff7ffff;
                        } else {
                            v108 = v107 | 0x80000;
                        }
                        v3->f0x12520_64 = v108;
                    }
                }
                if ((v105 & 2) != 0) {
                    v109 = v3->f0x12752_16;
                    if (v3->f0x1236e_16 != v109) {
                        v3->f0x1236e_16 = v109;
                        v110 = v3->f0x12520_64;
                        if (v3->f0x123ee_16 == v109) {
                            v111 = v110 & 0xffffffffffefffff;
                        } else {
                            v111 = v110 | 0x100000;
                        }
                        v3->f0x12520_64 = v111;
                    }
                }
                if ((v105 & 8) != 0) {
                    v112 = v3->f0x12758_32;
                    if (v3->f0x12368_32 != v112) {
                        v3->f0x12368_32 = v112;
                        v113 = v3->f0x12520_64;
                        if (v3->f0x123e8_32 == v112) {
                            v114 = v113 & 0xfffffffffdffffff;
                        } else {
                            v114 = v113 | 0x2000000;
                        }
                        v3->f0x12520_64 = v114;
                    }
                }
                if ((v105 & 4) != 0) {
                    v115 = v3->f0x12754_16;
                    if (v3->f0x12378_16 != v115) {
                        v3->f0x12378_16 = v115;
                        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v3->f0x12748_64 = 0;
        if (v3->f0x12330_64 != 0) {
            v3->f0x12330_64 = 0;
            v116 = v3->f0x12520_64;
            v3->f0x12520_64 = v3->f0x123b0_64 == 0 ? v116 & 0xfffffff37f46ffff : v116 | 0x480b90000;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v117 = *(uint64_u *)v2 + 0x1237c;
        if (*(uint8_t *)v117 == 1) {
            *(uint8_t *)v117 = 0;
        }
    }
    return *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147659fe8 + 8) + 40);
}
