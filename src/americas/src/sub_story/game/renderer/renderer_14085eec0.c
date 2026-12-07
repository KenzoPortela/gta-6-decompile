#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14085eec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/network/network_140744ef0.h"
#include "americas/src/sub_story/game/script/script_14085fbc0.h"
#include "americas/src/sub_story/game/script/script_14085fdb0.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/task/ai_140c46310.h"
#include "americas/src/sub_story/game/audio/audio_1422b3100.h"
#include "americas/src/sub_story/game/physics/physics_142a777c0.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143126700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/physics/physics_144f58d30.h"
#include "americas/src/sub_story/game/task/ai_144f9f580.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/peds/peds_1453f8e20.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dcb60.h"

int32_t sub_14085eec0(struct class_1466be710 *a1, struct s_14085eec0_1 *a2, void *a3, void *a4)
{
    uint16_t v1, v36, v62;
    struct s_14085eec0_32 *v2, *v12, *v41;
    uint32_t v3, v10, v14, v15, v27, v29, v31, v37, v45, v46, v48;
    uint64_t v4, v33, v44, v51, v52, v54, v57, v58, v60, v64, v65, v68, v80;
    struct s_14085eec0_33 *v5;
    uint32_t v6, v50, v53, v56, v59, v63, v67;
    struct s_14085eec0_42 *v7;
    struct s_1402f4050_1 *v8;
    struct s_14085eec0_43 *v9;
    struct s_14085eec0_34 *v11, *v49;
    struct s_14085eec0_35 *v13, *v19, *v66;
    uint8_t v16, v34, v38, v39, v43, v81;
    bool v17, v28;
    float v18, v22, v23, v26;
    uint128_t v20, v21, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v82, v83, v84;
    void *v24, *v32, *v40;
    struct s_142a77fc0_0 *v25;
    struct s_14085eec0_36 *v30;
    struct s_14085eec0_37 *v35;
    struct s_14085eec0_40 *v42;
    int16_t v47;
    struct s_14085eec0_38 *v55;
    struct s_14085eec0_39 *v61;
    uint8_t local_1c8[48];
    uint8_t local_198[24];
    uint8_t local_178[16];
    uint8_t local_168[16];

    v1 = a1->f0x338_16;
    if (((uint8_t)v1 & 2) == 0) {
        *(uint8_t *)a3 = 0;
        *(ptr_u *)&local_1c8[40] = a3;
        v2 = (struct s_14085eec0_32 *)a1->f0x258_64;
        v3 = v2->f0x130_32;
        v4 = v2->f0x180_64;
        v5 = (struct s_14085eec0_33 *)sub_1451af120((uint16_t)v3, v4);
        if (v5 != NULL && v5->f0x30_32 == 4) {
            v6 = *(uint32_u *)(a1->f0x268_64 + 5620);
            v7 = (struct s_14085eec0_42 *)sub_144f589c0(v5->f0x18_32, v5->f0x20_64);
            if (v7 != NULL && v6 >= (int16_t)v7->f0x4_16 && v5->f0x46_8 != 1) {
                return 0;
            }
            v4 = __clobbered_rdx;
        }
        if ((v1 >> 10) & 1) {
            *(uint8_t *)*(uint64_u *)&local_1c8[40] = 1;
            v8 = (struct s_1402f4050_1 *)(uint64_t)v1;
            return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)sub_1453f8e20(a1->f0x318_64) != 0 && (v3 & 0x1000000) != 0) {
            v4 = v2->f0x200_64;
            v9 = (struct s_14085eec0_43 *)sub_1456dcb60(v3, v4);
            if (__builtin_expect(!!(v9 != NULL && v9->f0x84_32 == 4), 1)) {
                *(uint8_t *)*(uint64_u *)&local_1c8[40] = 1;
                v8 = (struct s_1402f4050_1 *)(uint64_t)v1;
                return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
            }
        }
        v10 = a1->f0x334_32;
        if (__builtin_expect(!!(a1->f0x33a_8 != 0 || (v10 & 0x40000) != 0), 0)) {
            a1->f0x33a_8 = 0;
            a1->f0x334_32 = v10 & 0xfffbffff;
            if (*(int32_u *)(a1->f0x268_64 + 5616) < 1) {
                v8 = (struct s_1402f4050_1 *)(uint64_t)v1;
                return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
            }
            if ((uint8_t)sub_14085f8c0(a1->f0x270_64, 1) != 0 && (a1->f0x143_8 & 4) == 0) {
                *(uint8_t *)*(uint64_u *)&local_1c8[40] = 1;
                v8 = (struct s_1402f4050_1 *)(uint64_t)v1;
                return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
            }
            v4 = __clobbered_rdx;
        }
        if ((a1->f0x338_8 & 0x40) == 0) {
            v11 = (struct s_14085eec0_34 *)a1->f0x270_64;
            if (v11->f0x2a4_8 == 255) {
                if ((int8_t)a1->f0x335_8 < 0) {
                    v8 = (struct s_1402f4050_1 *)(a1->f0x258_64 + 1488);
                    sub_14522a0c0((void *)v11 + 208, v8);
                    sub_1402f4050(a1->f0x260_64 + 2532, v8);
                    return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
                }
                v12 = (struct s_14085eec0_32 *)a1->f0x258_64;
                v13 = (struct s_14085eec0_35 *)a1->f0x268_64;
                v14 = v12->f0x6ec_32;
                if (__builtin_expect(!!(v14 == 0), 0)) {
                    sub_14522a010((void *)v12 + 1488);
                    v15 = v12->f0x6ec_32;
                    v4 = __clobbered_rdx;
                } else {
                    v15 = v14;
                }
                v8 = (struct s_1402f4050_1 *)(((uint64_t)v12 & 0xffffffffffffff00) | 1);
                if (v13->f0x1640_32 != 0) {
                    return (uint64_t)v8;
                }
                if (v15 != 0 && v13->f0x1644_32 != v15) {
                    return (uint64_t)v8;
                }
                if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 < a1->f0x30c_32), 0)) {
                    return 0;
                }
                v16 = a2->f0xfa_8;
                v17 = (uint8_t)(((v4 & 0xffffffffffffff00) | v16) - 5) < 2;
                if (v16 == 1) {
                    v18 = 30.0f;
                } else {
                    v18 = *(float_u *)(g_146167bf0 + ((uint64_t)v17 << 2));
                }
                v19 = (struct s_14085eec0_35 *)a1->f0x268_64;
                v20 = v_fsub32x4(*(uint128_t *)((void *)v19 + 5712), *(uint128_u *)((void *)v19 + 5792));
                v21 = v_fmul32x4(v20, v20);
                v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
                v23 = as_f32(rsqrtss(as_u32(v22)));
                if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v22), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22), 0, 32))) > v18) {
                    *(uint8_t *)a4 = 1;
                    return (uint64_t)v8;
                }
                if (__builtin_expect(!!((a1->f0x143_8 & 4) != 0), 0)) {
                    if ((a1->f0x339_8 & 1) != 0) {
                        if ((*(uint8_t *)(a1->f0x270_64 + 678) & 0x20) != 0) {
                            v24 = *(ptr_u *)&local_1c8[40];
                            *(uint8_t *)v24 = 1;
                            return (uint64_t)v8;
                        }
                    } else {
                        sub_140936f40(local_198);
                        sub_140b84d70(local_198, local_168, 0);
                        v25 = *(ptr_u *)local_168;
                        if (v25 == NULL) {
                            if (*(uint8_t *)(a1->f0x260_64 + 2528) != 0) {
                                return 0;
                            }
                            if ((a1->f0x141_8 & 8) == 0) {
                                return 0;
                            }
                        } else if ((uint8_t)sub_142a77fc0(v25) != 0) {
                            sub_142a777c0(local_198, v25);
                            v26 = *(float_u *)(*(uint64_u *)&local_198[16] + 4);
                            if (!(v26 + v26 >= *(float_u *)(a1->f0x268_64 + 5636))) {
                                v27 = a1->f0x334_32;
                                if ((v27 >> 20) & 1 || (*(uint8_t *)(a1->f0x270_64 + 678) & 0x20) == 0) {
                                    a1->f0x334_32 = v27 & 0xffefffff;
                                    return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
                                }
                                a1->f0x334_32 = v27 | 0x100000;
                                sub_140936f40(local_178);
                                sub_142a78fe0(*(uint64_u *)(*(uint64_u *)local_178 + 48), *(uint8_t *)*(uint64_u *)local_168);
                                return 0;
                            }
                        }
                    }
                }
                v28 = (uint8_t)sub_1453f8e20(a1->f0x318_64) == 0;
                if (!v28) {
                    v29 = a2->f0x9c_32;
                    v30 = (struct s_14085eec0_36 *)sub_144eb35a0(a2->f0x30_8, v29);
                    if (v30->f0xec_16 != 0xffff) {
                        if (3.4028235e38f > v30->f0x17c_f32) {
                            v31 = v30->f0x108_32;
                            v32 = *(ptr_u *)&g_14a9e88c0;
                            v33 = (uint64_t)v31 & 0xffff;
                            if (v33 == 0xffff) {
                                v34 = 0;
                            } else if ((uint32_t)v33 > 4799) {
                                v34 = 0;
                            } else {
                                v35 = *(ptr_u *)(v32 + (v33 << 3) + 3120);
                                if (v35 == NULL) {
                                    v34 = 0;
                                } else {
                                    v36 = v35->f0x8_16;
                                    v37 = v31 >> 16;
                                    v38 = v36 != 0;
                                    v39 = v35->f0x48_16 != 0;
                                    if (v37 >= v36) {
                                        v34 = 0;
                                    } else if ((v38 | v39) == 0) {
                                        v34 = 0;
                                    } else {
                                        v40 = (void *)v35->f0x0_64;
                                        if (v40 == NULL) {
                                            v34 = 0;
                                        } else if ((*(uint8_t *)(v40 + (uint64_t)v37 * 52 + 14) & 1) != 0) {
                                            v34 = 0;
                                        } else if ((a1->f0xd0_32 & 0x1fc0000) == 0xc0000) {
                                            v34 = (a1->f0xd4_f32 > 20.0f) & (v30->f0x198_8 == 3);
                                        } else {
                                            v34 = 0;
                                        }
                                    }
                                }
                            }
                            if (__builtin_expect(!!(v30->f0x198_8 == 0), 0)) {
                                v41 = (struct s_14085eec0_32 *)a1->f0x258_64;
                                v42 = (struct s_14085eec0_40 *)sub_144f58d30(v41->f0x130_32, v41->f0x1d0_64);
                                if (v42 == NULL) {
                                    v43 = v34;
                                } else if ((~v42->f0x74_32 & 0x1100) != 0) {
                                    v43 = v34;
                                } else {
                                    v44 = sub_144eb3550(v29);
                                    if (v44 == 0) {
                                        v43 = v34;
                                    } else {
                                        v43 = ((uint8_t)sub_140745230(v44 + 128, 8, 0x61a8) | v34) & 1;
                                    }
                                }
                            } else {
                                v43 = v34;
                            }
                            if (__builtin_expect(!!(v43 != 0), 0)) {
                                v45 = v30->f0xec_32;
                                *(uint32_u *)local_168 = v45;
                                v46 = v30->f0x130_32;
                                *(uint16_u *)local_198 = 0xffff;
                                sub_140c46310(v32, v45, v46, local_198);
                                v47 = *(uint16_u *)local_198;
                                if (v47 >= 0) {
                                    v48 = (uint32_t)(sub_144f4aa40(a1->f0x270_64 + 208, local_168) + 1);
                                    sub_144f9f580(a1->f0x260_64 + 544, v48);
                                    v49 = (struct s_14085eec0_34 *)a1->f0x270_64;
                                    v49->f0x274_32 = v45;
                                    v49->f0x278_32 = v47;
                                    return (uint64_t)v8;
                                }
                            }
                        }
                    }
                }
                v50 = a1->f0x68_32;
                if (v50 >= 1) {
                    v51 = (int64_t)v50 + 1;
                    v52 = v51;
                    v53 = 0;
                    do {
                        v54 = *(uint64_u *)((void *)a1 + (v52 << 3) + 16);
                        if (v54 != 0) {
                            *(uint64_u *)(local_1c8 + ((int64_t)v53 << 3) + 96) = v54;
                            v53 = v53 + 1;
                        }
                        v52 = v52 - 1;
                    } while (v52 > 1);
                    while (v53 != 0) {
                        v55 = *(ptr_u *)(local_1c8 + ((int64_t)v53 << 3) + 88);
                        if (__builtin_expect(!!((v55->f0xd0_32 & 0x7ff) == 475), 0)) {
                            return 0;
                        }
                        v56 = v55->f0x68_32;
                        v53 = v53 - 1;
                        if (v56 <= 0) continue;
                        v57 = (int64_t)v56 + 1;
                        for (;;) {
                            v58 = *(uint64_u *)((void *)v55 + (v57 << 3) + 16);
                            if (v58 != 0) {
                                *(uint64_u *)(local_1c8 + ((int64_t)v53 << 3) + 96) = v58;
                                v53 = v53 + 1;
                            }
                            v57 = v57 - 1;
                            if (v57 < 2) break;
                        }
                    }
                    v59 = 0;
                    do {
                        v60 = *(uint64_u *)((void *)a1 + (v51 << 3) + 16);
                        if (v60 != 0) {
                            *(uint64_u *)(local_1c8 + ((int64_t)v59 << 3) + 96) = v60;
                            v59 = v59 + 1;
                        }
                        v51 = v51 - 1;
                    } while (v51 > 1);
                    if (v59 != 0) {
                        for (;;) {
                            v61 = *(ptr_u *)(local_1c8 + ((int64_t)v59 << 3) + 88);
                            if (__builtin_expect(!!((v61->f0xd0_32 & 0x7ff) == 515), 0)) {
                                v62 = v61->f0x294_16;
                                if (((uint8_t)v62 & 8) == 0) break;
                                v61->f0x294_16 = v62 & 0xfff7;
                                return (uint64_t)v8;
                            }
                            v63 = v61->f0x68_32;
                            v59 = v59 - 1;
                            if (v63 > 0) {
                                v64 = (int64_t)v63 + 1;
                                for (;;) {
                                    v65 = *(uint64_u *)((void *)v61 + (v64 << 3) + 16);
                                    if (v65 != 0) {
                                        *(uint64_u *)(local_1c8 + ((int64_t)v59 << 3) + 96) = v65;
                                        v59 = v59 + 1;
                                    }
                                    v64 = v64 - 1;
                                    if (v64 < 2) break;
                                }
                            }
                            if (v59 == 0) break;
                        }
                    }
                }
                if ((*(uint8_t *)(a1->f0x270_64 + 678) & 0x40) != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_14085f840(a1->f0x1f0_32) == 0 && (a1->f0x142_8 & 0x20) == 0), 1)) {
                        return 0;
                    }
                }
                if (!v28) {
                    v66 = (struct s_14085eec0_35 *)a1->f0x268_64;
                    v67 = v66->f0x15f0_32;
                    return ((uint64_t)v12 & 0xffffffffffffff00) | (((int32_t)v66->f0x15f4_32 >= (v67 < 20 ? v67 : 20) - 5) | (f32_min_x86(v66->f0x1608_f32 * 0.5f, 75.0f) >= v66->f0x1604_f32));
                }
                sub_1452fe1d0(a1, local_168);
                v68 = sub_14085f840(a1->f0x1f0_32);
                v69 = *(uint128_t *)local_168;
                v70 = v_fsub32x4(v69, *(uint128_u *)((void *)a1 + 832));
                v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                if ((uint8_t)v68 != 0) {
                    if (as_f32((uint32_t)v73) > 225.0f) {
                        v24 = *(ptr_u *)&local_1c8[40];
                        *(uint8_t *)v24 = 1;
                        return (uint64_t)v8;
                    }
                    VCALL(a2, 138)(a2, local_198, 0, 1.1754944e-38f);
                    VCALL(a2, 142)(a2, local_178, 0);
                    v74 = v_fsub32x4(v69, *(uint128_u *)local_198);
                    v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                    v78 = rsqrtps(v77);
                    v79 = v_fmul32x4(v_fmul32x4(v74, *(uint128_u *)local_178), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78));
                    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)))) {
                        if (a2->f0xfa_8 == 1) {
                            return (uint64_t)v8;
                        }
                        v24 = *(ptr_u *)&local_1c8[40];
                        *(uint8_t *)v24 = 1;
                        return (uint64_t)v8;
                    }
                } else {
                    v24 = *(ptr_u *)&local_1c8[40];
                    if (as_f32((uint32_t)v73) > 1.0f) {
                        if (a2->f0xfa_8 != 1) {
                            *(uint8_t *)v24 = 1;
                            return (uint64_t)v8;
                        }
                        return (uint64_t)v8;
                    }
                }
                if (*(uint8_t *)(a1->f0x260_64 + 2528) != 0) {
                    return 0;
                }
                v66 = (struct s_14085eec0_35 *)a1->f0x268_64;
                v67 = v66->f0x15f0_32;
                return ((uint64_t)v12 & 0xffffffffffffff00) | (((int32_t)v66->f0x15f4_32 >= (v67 < 20 ? v67 : 20) - 5) | (f32_min_x86(v66->f0x1608_f32 * 0.5f, 75.0f) >= v66->f0x1604_f32));
            }
        }
        v80 = sub_14085f840(a1->f0x1f0_32);
        v8 = (struct s_1402f4050_1 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
        v81 = 1;
        if (__builtin_expect(!!((uint8_t)v80 == 0), 0)) {
            sub_1452fe1d0(a1, local_168);
            v82 = v_fsub32x4(*(uint128_t *)local_168, *(uint128_u *)((void *)a1 + 832));
            v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
            v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7))) > 225.0f)) {
                v81 = *(uint8_t *)(a1->f0x270_64 + 676) == 0;
            }
        }
        *(uint8_t *)*(uint64_u *)&local_1c8[40] = v81;
        return (uint64_t)v8;
    }
    return (uint64_t)(((uint32_t)v1 & 0x40) >> 6);
}

int8_t sub_14085f840(uint32_t a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_14085f840_32 *v2;
    void *v5;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return 0;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = *(uint32_u *)(v5 + v1 * v2->f0x8_32 + 48);
    return ((uint32_t)28 >> (v6 & 0x1f)) & 1;
}

int8_t sub_14085f8c0(struct s_14085f8c0_0 *a1, uint8_t a2)
{
    uint32_t v1, v15, v16, v17, v21, v23, v28, v31, v36, v38;
    uint16_t v2, v12, v14, v27, v30, v35;
    int64_t v3;
    struct s_14085fbc0_1 *v4;
    struct s_144eb5520_1 *v5;
    int32_t v6;
    struct s_14085fbc0_3 *v7;
    uint64_t v8, v9, v13, v22, v25, v33;
    uint8_t v10, v18, v20, v24, v32;
    struct s_14085f8c0_32 *v11;
    void *v19, *v29, *v37;
    struct s_14085f8c0_34 *v26;
    struct s_14085f8c0_33 *v34;

    sub_14085fdb0(a1);
    a1->f0x2a6_8 = a1->f0x2a6_8 & 0xdf;
    if ((a1->f0x263_8 & 4) == 0) {
        v1 = a1->f0x1e8_32;
        v2 = (int16_t)v1 > 1 ? v1 : 1;
        if ((int32_t)((uint32_t)sub_144eb6c10((void *)a1 + 208) - 2) > v2) {
            v3 = v2;
            for (;;) {
                v4 = (struct s_14085fbc0_1 *)sub_144eb7050((void *)a1 + 208, (uint32_t)(v3 - 1));
                v5 = (struct s_144eb5520_1 *)sub_144eb7050((void *)a1 + 208, (uint32_t)v3);
                v6 = (uint32_t)v3 + 1;
                v7 = (struct s_14085fbc0_3 *)sub_144eb7050((void *)a1 + 208, (uint32_t)v6);
                if (__builtin_expect(!!(v4 != NULL && v5 != NULL && v7 != NULL), 1)) {
                    v8 = sub_144eb5520(*(uint64_u *)&g_14a9e88c0, v5, v7);
                    v9 = sub_14085fbc0(a1, v4, v5, v7, v8, a2);
                    if ((uint8_t)v9 == 0) {
                        v10 = a1->f0x2a6_8;
                        a1->f0x2a6_8 = v10 | 0x20;
                        return 1;
                    }
                }
                if (v6 < (int32_t)((uint32_t)sub_144eb6c10((void *)a1 + 208) - 2)) {
                    v3 = (uint32_t)v6;
                } else {
                    break;
                }
            }
        }
        if ((a1->f0x260_8 & 8) != 0) {
            return 0;
        }
        v11 = (struct s_14085f8c0_32 *)a1->f0x290_64;
        if (v11 == NULL) {
            return 0;
        }
        if (v11->f0x3c5_8 != 1) {
            return 0;
        }
        v12 = a1->f0xd8_16;
        v13 = sub_144eb5740(a1->f0xd0_16, v12);
        if (__builtin_expect(!!((uint8_t)v13 == 0), 0)) {
            v14 = 0xffff;
            v15 = 0xffff0000;
        } else {
            v16 = *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)sub_144eb6c10((void *)a1 + 208) << 3) + 200);
            v11 = (struct s_14085f8c0_32 *)a1->f0x290_64;
            v14 = v16;
            v15 = v16 & 0xffff0000;
        }
        v17 = v11->f0x3c8_32;
        if (__builtin_expect(!!(v17 == 0), 0)) {
            return 0;
        }
        v18 = a1->f0x2a6_8;
        v10 = v18;
        v19 = *(ptr_u *)&g_14a9e88c0;
        v20 = v14 == 0xffff;
        v21 = v15 | v14;
        if (__builtin_expect(!!((((v18 >> 2) | v18) & 1) == 0), 1)) {
            v22 = 0;
            do {
                v23 = *(uint32_u *)((void *)v11 + (v22 << 2) + 164);
                v24 = (v23 == v21) | v20;
                v20 = v24;
                if ((v24 & 1) == 0) goto continue_14085fba8;
                v25 = (uint64_t)v23 & 0xffff;
                if (v25 == 0xffff || (uint32_t)v25 > 4799) goto continue_14085fba8;
                v26 = *(ptr_u *)(v19 + (v25 << 3) + 3120);
                if (v26 == NULL) goto continue_14085fba8;
                v27 = v26->f0x8_16;
                if (((v26->f0x48_16 != 0) | (v27 != 0)) != 1) goto continue_14085fba8;
                v28 = v23 >> 16;
                if (v28 >= v27) goto continue_14085fba8;
                v29 = (void *)v26->f0x0_64;
                if (v29 != NULL) {
                    v30 = *(uint16_u *)(v29 + (uint64_t)v28 * 52 + 48);
                    if (((uint32_t)v30 & 0x1c0) != 0) {
                        v9 = v30;
                        a1->f0x2a6_8 = v10 | 0x20;
                        return 1;
                    }
                }
            continue_14085fba8:
                v22 = v22 + 1;
            } while (v17 != v22);
            return 0;
        }
        v9 = 0;
        do {
            v31 = *(uint32_u *)((void *)v11 + (v9 << 2) + 164);
            v32 = (v31 == v21) | v20;
            v20 = v32;
            if ((v32 & 1) == 0) goto continue_14085fada;
            v33 = (uint64_t)v31 & 0xffff;
            if (v33 == 0xffff || (uint32_t)v33 > 4799) goto continue_14085fada;
            v34 = *(ptr_u *)(v19 + (v33 << 3) + 3120);
            if (v34 == NULL) goto continue_14085fada;
            v35 = v34->f0x8_16;
            if (((v34->f0x48_16 != 0) | (v35 != 0)) != 1) goto continue_14085fada;
            v36 = v31 >> 16;
            if (v36 >= v35) goto continue_14085fada;
            v37 = (void *)v34->f0x0_64;
            if (v37 == NULL) goto continue_14085fada;
            v38 = *(uint32_u *)(v37 + (uint64_t)v36 * 52 + 48);
            if (__builtin_expect(!!((v38 >> 8) & 1 || ((uint8_t)((v38 >> 16) & 1) & v18) != 0), 0)) {
                a1->f0x2a6_8 = v10 | 0x20;
                return 1;
            }
        continue_14085fada:
            v9 = v9 + 1;
        } while (v17 != v9);
        return 0;
    }
    v9 = sub_143126700(a1);
    if ((uint8_t)v9 == 0) {
        return 0;
    }
    v10 = a1->f0x2a6_8;
    a1->f0x2a6_8 = v10 | 0x20;
    return 1;
}
