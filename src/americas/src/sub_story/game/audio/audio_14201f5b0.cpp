#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14201f5b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/system/system_1400fac80.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/physics/physics_1408734d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6fda0.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/network/network_141b2e3d0.h"
#include "americas/src/sub_story/game/camera/camera_1431a73b0.h"
#include "americas/src/sub_story/game/animation/animation_1431a77a0.h"
#include "americas/src/sub_story/game/animation/animation_1431a77d0.h"
#include "americas/src/sub_story/game/animation/animation_1431a7810.h"
#include "americas/src/sub_story/game/animation/animation_1431a7850.h"
#include "americas/src/sub_story/game/camera/camera_1433f9860.h"
#include "americas/src/sub_story/game/audio/audio_144787580.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99290.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/peds/peds_144fe4850.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/scene/scene_145305f90.h"
#include "americas/src/sub_story/game/scene/scene_145306040.h"

void class_146401c40::vf7(uint32_t a2)
{
    uint64_t r13;
    uint64_t v1, v2, v9, v10, v19, v20, v22, v23, v28, v32, v36, v42, v44, v53, v70, v81, v82;
    float v3, v7, v15, v57, v60, v83;
    uint32_t v4, v8, v33, v43, v46, v49, v54, v55, v56, v74, v75, v76, v77, v78, v79, v86, v88;
    uint8_t v5, v6, v11, v12, v13, v14, v17, v24, v25, v26, v27, v30, v31, v62, v63, v65, v80;
    bool v16, v68, v73;
    struct s_14201f5b0_32 *v18, *v50;
    int8_t v21;
    void *v29, *v66, *v67, *v69;
    struct s_14201f5b0_42 *v34;
    int32_t v35;
    struct s_144d9e2f0_0 *v37;
    uint128_t v38, v41, v61, v84;
    struct s_14201f5b0_39 *v39;
    struct s_144d9e2f0_0 *v40;
    struct s_14201f5b0_34 *v45;
    struct s_14201f5b0_48 *v47;
    struct s_14201f5b0_43 *v48;
    struct s_14201f5b0_44 *v51;
    struct s_14201f5b0_45 *v52;
    struct s_14201f5b0_47 *v58;
    struct s_145305f90_0 *v59;
    struct s_14201f5b0_56 *v64;
    struct s_14201f5b0_63 *v71;
    struct s_144787580_0 *v72;
    struct s_144e4df70_0 *v85;
    struct s_14201f5b0_64 *v87;
    uint8_t local_188[176];
    uint8_t local_d8[68];

    v1 = a2;
    v2 = sub_1408734d0((uint8_t)a2);
    v3 = this->f0x11c_f32;
    *(uint32_u *)&local_188[100] = a2;
    v4 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    v5 = this->f0x13c_8;
    v6 = f32_lessgreater(v3, 0.0f) | f32_unordered(v3, 0.0f) | v5;
    if ((uint8_t)v2 == 0) {
        v7 = this->f0x24c_f32;
        v8 = (r13 & 0xffffffffffffff00) | (((v4 & this->f0x279_8) != 0) | (f32_lessgreater(v7, 0.0f) | f32_unordered(v7, 0.0f) | this->f0x26c_8));
        v9 = (v1 & 0xffffffffffffff00) | (v6 | ((v4 & this->f0x149_8) != 0));
        v10 = 0;
    } else {
        if (v6 != 0 || (v4 & this->f0x149_8) != 0) {
            v11 = this->f0xe4_32;
            if ((v11 & 0x40) != 0) {
                v12 = 1;
                v9 = (v1 & 0xffffffffffffff00) | 1;
            } else {
                v13 = v5 ^ 1;
                if ((((v11 & 0x20) == 0) | v13) != 0) {
                    v9 = (v1 & 0xffffffffffffff00) | 1;
                    v12 = 0;
                } else {
                    v12 = 1;
                    v9 = (v1 & 0xffffffffffffff00) | 1;
                }
            }
        } else {
            v9 = 0;
            v12 = 0;
        }
        v14 = this->f0x26c_8;
        if (v14 == 0) {
            v15 = this->f0x24c_f32;
            v16 = f32_unordered(v15, 0.0f);
            if (!f32_lessgreater(v15, 0.0f) && !v16 && (v4 & this->f0x279_8) == 0) {
                if (v12 == 0) {
                    v8 = 0;
                    v10 = 0;
                    goto L_b13;
                }
                v8 = 0;
                v10 = sub_145146ef0(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), 0x540c5a2f, 0, 1);
                goto L_b13;
            }
        }
        v8 = (r13 & 0xffffffffffffff00) | 1;
        v17 = this->f0x214_32;
        if ((v17 & 0x40) != 0) {
            v10 = sub_145146ef0(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), 0x540c5a2f, 0, 1);
        } else if ((((v17 >> 5) & v14) | v12) == 0) {
            v10 = 0;
        } else {
            v10 = sub_145146ef0(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), 0x540c5a2f, 0, 1);
        }
    }
L_b13:
    v18 = (struct s_14201f5b0_32 *)this->f0x8_64;
    v19 = sub_144ee2e60(v18, 1);
    v20 = sub_14529a9c0(v18->f0x5b4_32, 1);
    v21 = v18->f0x64c_8;
    *(uint8_t *)&local_188[59] = v19;
    if (v21 < 0) {
        v22 = (uint32_t)v20;
        v23 = sub_145146220(((struct s_1400c9040_32 *)(v18->f0xa0_64)), 0);
        v24 = 1;
        if ((uint8_t)v23 != 0) {
            v25 = *(uint8_t *)&local_188[59];
            v24 = (uint8_t)v22 & v25;
        }
    } else {
        v26 = v19;
        v24 = (uint8_t)v20 & v26;
    }
    v27 = ~(uint8_t)v4;
    if ((uint8_t)v2 != 0) {
        *(uint64_u *)&local_188[104] = v10;
        v28 = 0;
        v29 = ((char *)((void *)this)) + 32;
        v30 = 1;
        v31 = 0;
        for (;;) {
            if (((uint8_t)v9 & 1) == 0) goto continue_b21;
            *(ptr_u *)&local_188[128] = v29;
            *(uint8_t *)&local_188[47] = v24;
            v32 = v28 * 304 + (uint64_t)v29;
            v33 = *(uint32_u *)(v32 + 196);
            *(uint64_u *)&local_188[48] = v32;
            *(uint32_u *)&local_188[60] = v33;
            if (((uint8_t)v33 & 0x40) != 0) {
                if (*(uint64_u *)&local_188[104] != 0) {
                    if ((uint8_t)sub_14171b0b0(((struct s_1400525e0_35 *)(*(uint64_u *)&local_188[104]))) == 0) {
                        if ((v30 & (uint8_t)sub_1431a77a0(((struct s_1400525e0_35 *)(*(uint64_u *)&local_188[104])))) == 0) {
                            if (((uint8_t)sub_1431a73b0(((struct s_1400525e0_35 *)(*(uint64_u *)&local_188[104]))) & v31) != 1) goto L_14201f978;
                        }
                        v34 = ((struct s_14201f5b0_34 *)(*(ptr_u *)&local_188[48]));
                        v34->f0x114_8 = 0;
                        v34->f0x108_32 = 0;
                        *(uint32_u *)&local_188[64] = 0;
                        goto L_b61;
                    }
                }
            L_14201f978:
                *(uint32_u *)&local_d8[64] = 0;
                sub_1433f9860(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), (v30 & 1) != 0 ? (uint32_t)0x2dfcee5f : 0x806e4e51, ((struct s_142a7faf0_32 *)(local_d8)));
                v35 = *(uint32_u *)&local_d8[64];
                if (v35 == 0) {
                    v9 = v35;
                    *(uint32_u *)&local_188[64] = 0;
                } else {
                    *(uint32_u *)&local_188[64] = 0;
                    v36 = (int64_t)v35 << 3;
                    for (;;) {
                        v37 = ((struct s_1400525e0_35 *)(*(ptr_u *)(local_188 + v36 + 168)));
                        *(ptr_u *)&local_188[80] = v37;
                        if ((uint8_t)sub_1431a77d0(v37) == 0) {
                            ((void (*)(FD_ANYARGS))sub_1431a7810)(*(uint64_u *)&local_188[80],   &v38);
                            if (as_f32((uint32_t)v38) >= 0.0f) {
                                *(uint32_u *)(*(uint64_u *)&local_188[48] + 256) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v38)), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / as_f32((uint32_t)v38), 1000.0f)), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000));
                            }
                        } else {
                            v39 = ((struct s_14201f5b0_34 *)(*(ptr_u *)&local_188[48]));
                            v40 = ((struct s_1400525e0_35 *)(*(ptr_u *)&local_188[80]));
                            v39->f0x114_8 = 0;
                            v39->f0x108_32 = 0;
                            ((void (*)(FD_ANYARGS))sub_1431a7810)(v40,   &v41);
                            if (as_f32((uint32_t)v41) >= 0.0f) {
                                *(uint32_u *)(*(uint64_u *)&local_188[48] + 260) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v41)), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / as_f32((uint32_t)v41), 1000.0f)), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000));
                            }
                            v42 = sub_1431a7850(((struct s_1400525e0_35 *)(*(uint64_u *)&local_188[80])));
                            v43 = *(uint32_u *)&local_188[64];
                            *(uint32_u *)&local_188[64] = ((uint64_t)v43 & 0xffffffffffffff00) | ((uint8_t)v43 | (uint8_t)v42);
                        }
                        v9 = v36 - 8;
                        if (v36 != 8) {
                            v36 = v9;
                        } else {
                            break;
                        }
                    }
                }
            } else if ((*(uint8_t *)&local_188[60] & 0x20) == 0) {
                *(uint32_u *)&local_188[64] = 0;
            } else if (*(uint8_t *)(*(uint64_u *)&local_188[48] + 284) != 1) {
                *(uint32_u *)&local_188[64] = 0;
            } else {
                v44 = *(uint64_u *)&local_188[104];
                v45 = ((struct s_14201f5b0_34 *)(*(ptr_u *)&local_188[48]));
                v45->f0x114_8 = 0;
                v45->f0x108_32 = 0;
                if (v44 == 0) {
                    *(uint32_u *)&local_188[64] = 0;
                } else if ((uint8_t)sub_14171b0b0(((struct s_1400525e0_35 *)(*(uint64_u *)&local_188[104]))) == 0) {
                    *(uint32_u *)&local_188[64] = 0;
                } else {
                    if ((v30 & (uint8_t)sub_1431a77a0(((struct s_1400525e0_35 *)(*(uint64_u *)&local_188[104])))) == 0) {
                        if (((uint8_t)sub_1431a73b0(((struct s_1400525e0_35 *)(*(uint64_u *)&local_188[104]))) & v31) != 1) {
                            *(uint32_u *)&local_188[64] = 0;
                            goto L_b61;
                        }
                    }
                    v46 = *(uint32_u *)(*(uint64_u *)&local_188[48] + 268);
                    if (v46 == 0) {
                        *(uint32_u *)(*(uint64_u *)&local_188[48] + 264) = 1;
                        *(uint32_u *)&local_188[64] = 0;
                    } else if (v46 != 1 || *(float_u *)(*(uint64_u *)&local_188[48] + 272) > 0.0f) {
                        *(uint8_t *)(*(uint64_u *)&local_188[48] + 276) = 1;
                        *(uint32_u *)(*(uint64_u *)&local_188[48] + 264) = 1;
                        *(uint32_u *)&local_188[64] = 0;
                    } else {
                        *(uint32_u *)(*(uint64_u *)&local_188[48] + 264) = 1;
                        *(uint32_u *)&local_188[64] = 0;
                    }
                }
            }
        L_b61:
            if (*(uint8_t *)&local_188[47] == 0) {
                if (*(uint8_t *)&local_188[59] != 0) {
                    v47 = ((struct s_14201f5b0_34 *)(*(ptr_u *)&local_188[48]));
                    v47->f0x114_8 = 0;
                    v47->f0x108_32 = 0;
                }
            } else {
                v48 = ((struct s_14201f5b0_43 *)(*(ptr_u *)&local_188[48]));
                v48->f0x114_8 = 0;
                v48->f0x108_32 = 0;
                v48->f0xfc_32 = 0;
            }
            v49 = 4 - ((uint32_t)v30 & 1);
            v50 = (struct s_14201f5b0_32 *)this->f0x8_64;
            if (lshr32(v50->f0x5c4_32, v49) & 1 && *(float_u *)(((char *)((void *)v50)) + ((uint64_t)v49 << 2) + 1480) >= 0.999999f) {
                v51 = ((struct s_14201f5b0_34 *)(*(ptr_u *)&local_188[48]));
                v51->f0x114_8 = 0;
                v51->f0x108_32 = 0;
            }
            v52 = ((struct s_1402c8430_33 *)(*(ptr_u *)&local_188[48]));
            v53 = (uint64_t)v52 + 224;
            v54 = v52->f0x108_32;
            *(uint64_u *)&local_188[80] = v53;
            if (v54 == 0) {
                v55 = *(uint32_u *)&local_188[60];
                v56 = (v55 >> 11) & 1;
                *(uint32_u *)&local_188[76] = ((uint64_t)v56 & 0xffffffffffffff00) | ((uint8_t)v56 | *(uint8_t *)&local_188[64]);
                *(uint32_u *)&local_188[96] = (v55 >> 18) & 1;
            } else {
                if (v54 == 1) {
                    v57 = *(float_u *)(*(uint64_u *)&local_188[48] + 172);
                    if (v57 > -1.0f) {
                        v58 = ((struct s_140291a00_51 *)(*(ptr_u *)&local_188[48]));
                        *(uint32_u *)&local_188[96] = 0;
                        *(uint32_u *)&local_188[76] = 0;
                        v58->f0xf8_32 = 0;
                        v58->f0xfc_32 = (uint32_t)~(int32_t)-(int32_t)(v57 < 0.0f) & as_u32(f32_min_x86(1.0f, v57));
                        goto L_b74;
                    }
                }
                *(uint32_u *)&local_188[96] = 0;
                *(uint32_u *)&local_188[76] = 0;
            }
            v59 = ((struct s_140b70680_0 *)(*(ptr_u *)&local_188[80]));
            *(uint32_u *)(*(uint64_u *)&local_188[48] + 248) = v50->f0x68_32;
            sub_145305f90(v59);
            v53 = __clobbered_rdx;
        L_b74:
            if ((*(uint32_u *)&local_188[60] >> 17) & 1 && *(uint8_t *)(*(uint64_u *)&local_188[48] + 276) == 0) {
                *(uint32_u *)(*(uint64_u *)&local_188[48] + 264) = 0;
            }
            v60 = *(float_u *)(*(uint64_u *)&local_188[48] + 252);
            if (v60 != 1.0f && v60 != 0.0f) {
                if (*(uint8_t *)(*(uint64_u *)&local_188[48] + 240) != 0) {
                    v61 = sub_1400fac80(((void *)(*(uint64_u *)&local_188[80])), v60);
                    v53 = __clobbered_rdx;
                } else if (*(uint8_t *)(*(uint64_u *)&local_188[48] + 241) != 1) {
                    v61 = (uint128_t)as_u32(v60);
                } else {
                    v61 = sub_1400fac80(((void *)(*(uint64_u *)&local_188[80])), v60);
                    v53 = __clobbered_rdx;
                }
            } else {
                v61 = (uint128_t)as_u32(v60);
            }
            v62 = as_f32((uint32_t)v61) > 0.0f;
            v63 = v62;
            if (!(*(float_u *)(*(uint64_u *)&local_188[48] + 156) > 0.0f)) {
                *(uint32_u *)&local_188[92] = 0;
            } else {
                v64 = ((struct s_14004af20_35 *)(*(ptr_u *)&local_188[48]));
                *(uint32_u *)&local_188[92] = ((uint64_t)v64 & 0xffffffffffffff00) | (uint8_t)(v64->f0xa0_f32 > 0.0f);
            }
            if (*(uint8_t *)(*(uint64_u *)&local_188[48] + 296) == 1) {
                v63 = (*(uint64_u *)(*(uint64_u *)&local_188[48] + 288) != 0) & v62;
            }
            if ((uint8_t)((v4 & *(uint8_t *)(*(uint64_u *)&local_188[48] + 297)) != 0) == v63) {
                if (v63 == 0) {
                    v29 = *(ptr_u *)&local_188[128];
                    v24 = *(uint8_t *)&local_188[47];
                    goto continue_b21;
                }
            } else {
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(sub_145306040(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), (uint8_t)*(uint32_u *)&local_188[100]))), (v30 & 1) != 0 ? (uint32_t)0xdf7176ea : 0x7560575f, v63);
                v65 = *(uint8_t *)(*(uint64_u *)&local_188[48] + 297);
                if (v63 == 0) {
                    *(uint8_t *)(*(uint64_u *)&local_188[48] + 297) = v65 & v27;
                    v29 = *(ptr_u *)&local_188[128];
                    v24 = *(uint8_t *)&local_188[47];
                    goto continue_b21;
                }
                *(uint8_t *)(*(uint64_u *)&local_188[48] + 297) = v65 | (uint8_t)v4;
            }
            if ((*(uint8_t *)&local_188[60] & 2) != 0) {
                v66 = (void *)&g_146401cb0;
                *(uint32_u *)&local_188[72] = *(uint32_u *)(((char *)(v66)) + (v28 << 2));
            } else if ((*(uint8_t *)&local_188[60] & 4) != 0) {
                v67 = (void *)&g_146401cb8;
                *(uint32_u *)&local_188[72] = *(uint32_u *)(((char *)(v67)) + (v28 << 2));
            } else {
                v68 = (*(uint32_u *)&local_188[60] >> 12) & 1;
                *(uint32_u *)&local_188[72] = 0;
                if (v68) {
                    v69 = (void *)&g_146401cc0;
                    *(uint32_u *)&local_188[72] = *(uint32_u *)(((char *)(v69)) + (v28 << 2));
                }
            }
            *(uint64_u *)&local_188[64] = ((uint64_u)(sub_145306040(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), (uint8_t)*(uint32_u *)&local_188[100])));
            if ((v31 & 1) == 0) {
                v70 = 0xbed3a9f3;
            } else {
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(*(uint64_u *)&local_188[64])), 0x425fad72, (*(uint32_u *)&local_188[60] & 0x4000080) != 0);
                v70 = 0x6ca61fae;
            }
            v71 = ((struct s_14201f5b0_63 *)(*(ptr_u *)&local_188[48]));
            v72 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_188[64]));
            sub_144fe4690(v72, v70, ((char *)((void *)v71)) + 48);
            v73 = (v30 & 1) != 0;
            *(uint32_u *)&local_188[136] = v73 ? (uint32_t)0x16f46464 : 0x11149236;
            *(uint32_u *)&local_188[140] = v73 ? (uint32_t)0x20de0258 : 0x3093f02e;
            *(uint32_u *)&local_188[144] = v73 ? (uint32_t)0xac77b87c : 0x394d3593;
            *(uint32_u *)&local_188[148] = v73 ? (uint32_t)0xa61db481 : 0x6669f4e9;
            v74 = v73 ? (uint32_t)0xf167ea39 : 0xba22c75e;
            *(uint32_u *)&local_188[152] = v73 ? (uint32_t)0x4e7d582b : 0x90ee5962;
            *(uint32_u *)&local_188[156] = v73 ? (uint32_t)0xd38fc24c : 0xdc05e60b;
            *(uint32_u *)&local_188[160] = v73 ? (uint32_t)0x3afc824d : 0x73752e8f;
            *(uint32_u *)&local_188[164] = v73 ? (uint32_t)0xced1b812 : 0xb73845f3;
            *(uint32_u *)&local_188[168] = v73 ? (uint32_t)0x121b641 : 0x3110d526;
            *(uint32_u *)&local_188[172] = v73 ? (uint32_t)0xf631e766 : 0x3fade9c3;
            *(uint32_u *)&local_188[112] = v73 ? (uint32_t)0xff4cd9b8 : 0xbdb84716;
            *(uint32_u *)&local_188[116] = v73 ? (uint32_t)0x7b5c0caa : 0x53b61621;
            *(uint32_u *)&local_188[120] = v73 ? (uint32_t)0xcbba8fff : 0x5c79fa49;
            *(uint32_u *)&local_188[124] = v73 ? (uint32_t)0xebcedab3 : 0x832b972;
            ((uint64_t (*)(FD_ANYARGS))sub_144fe4690)(v72, v73 ? (uint32_t)0xfc59c315 : 0x2e925c94, ((char *)((void *)v71)) + 64, __noarg);
            v75 = *(uint32_u *)&local_188[136];
            *(uint128_t *)local_d8 = *(uint128_t *)(((char *)((void *)v71)) + 32);
            sub_144fe4690(v72, v75, local_d8);
            sub_144fe4850(v72, *(uint32_u *)&local_188[140], ((char *)((void *)v71)) + 80);
            sub_144fe4850(v72, *(uint32_u *)&local_188[144], ((char *)((void *)v71)) + 96);
            sub_144fe4850(v72, *(uint32_u *)&local_188[148], ((char *)((void *)v71)) + 112);
            v76 = *(uint32_u *)&local_188[152];
            *(uint128_t *)local_d8 = *(uint128_t *)(((char *)((void *)v71)) + 16);
            sub_144fe4850(v72, v76, local_d8);
            sub_144e4e150(v72, v74, v71->f0x90_64 == 0);
            v77 = *(uint32_u *)&local_188[60];
            sub_144e4e150(v72, *(uint32_u *)&local_188[156], (v77 & 0x280) != 512);
            v78 = movemask32x4(v_sgt32x4(v_shuffle32x4((uint128_t)v77, (uint128_t)v77, 0, 0, 0, 0) & u128(0x18000000010, 0x800008000), 0));
            sub_141b2fb80(v72, *(uint32_u *)&local_188[160], v71->f0x98_32);
            sub_141b2fb80(v72, *(uint32_u *)&local_188[164], *(uint32_u *)&local_188[72]);
            v79 = *(uint32_u *)&local_188[168];
            v80 = ((uint8_t)v78 & 4) >> 2;
            v81 = ((uint64_t)v78 & 0xffffffffffffff00) | v80;
            *(uint8_t *)&local_188[72] = ((uint8_t)v78 & 2) >> 1;
            sub_144e4e150(v72, v79, (uint8_t)v78 >> 3);
            sub_144e4e150(v72, *(uint32_u *)&local_188[172], v80);
            sub_144e4e150(v72, *(uint32_u *)&local_188[112], *(uint8_t *)&local_188[72]);
            sub_144e4e150(v72, *(uint32_u *)&local_188[116], (uint8_t)*(uint32_u *)&local_188[76] & 1);
            sub_144e4e150(v72, *(uint32_u *)&local_188[120], (uint8_t)v78 & 1);
            v82 = ((*(uint32_u *)&local_188[60] >> 25) & 4) + ((uint64_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(*(uint64_u *)&local_188[48] + 128))) & 7) != 0) << 3) + 1;
            sub_144f99290(v72, *(uint32_u *)&local_188[124], v82);
            if (*(uint8_t *)&local_188[92] == 0) {
                v83 = *(float_u *)(*(uint64_u *)&local_188[48] + 252);
                if (v83 != 1.0f) {
                    if (v83 != 0.0f) {
                        if (*(uint8_t *)(*(uint64_u *)&local_188[48] + 240) != 0) {
                            v84 = sub_1400fac80(((void *)(*(uint64_u *)&local_188[80])), v83);
                        } else if (*(uint8_t *)(*(uint64_u *)&local_188[48] + 241) != 1) {
                            v84 = (uint128_t)as_u32(v83);
                        } else {
                            v84 = sub_1400fac80(((void *)(*(uint64_u *)&local_188[80])), v83);
                        }
                    } else {
                        v84 = (uint128_t)as_u32(v83);
                    }
                } else {
                    v84 = (uint128_t)as_u32(v83);
                }
            } else {
                v84 = 0x3f800000;
            }
            v85 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_188[64]));
            *(uint32_u *)&local_188[112] = v73 ? (uint32_t)0xdeecd6bc : 0xb86bbef5;
            *(uint32_u *)&local_188[116] = v73 ? (uint32_t)0xeea5bbc9 : 0x895715ca;
            v86 = v73 ? (uint32_t)0x2cefcf1b : 0x5965be04;
            *(uint32_u *)&local_188[120] = v73 ? (uint32_t)0x2ac4fecf : 0x62460f84;
            *(uint32_u *)&local_188[124] = v73 ? (uint32_t)0xd15b2f1d : 0x50aec4a7;
            *(uint32_u *)&local_188[72] = v73 ? (uint32_t)0x74710a54 : 0xe1953c7e;
            *(uint32_u *)&local_188[92] = v73 ? (uint32_t)0xa378633c : 0x9366a904;
            *(uint32_u *)&local_188[76] = v73 ? (uint32_t)0x8c115013 : 0xef4447b9;
            *(uint32_u *)&local_188[80] = v73 ? (uint32_t)0xa655780e : 0x629884e2;
            ((uint64_t (*)(FD_ANYARGS))sub_144e4df00)(v85, v73 ? (uint32_t)0xaf22c9e8 : 0xbad478db, v84, __noarg);
            v87 = ((struct s_14201f5b0_64 *)(*(ptr_u *)&local_188[48]));
            sub_144e4df00(v85, *(uint32_u *)&local_188[112], insert128(0x3f800000, as_u32(1.0f / v87->f0x100_f32), 0, 32));
            sub_144e4df00(v85, *(uint32_u *)&local_188[116], insert128(0x3f800000, as_u32(1.0f / v87->f0x104_f32), 0, 32));
            sub_144e4df00(v85, *(uint32_u *)&local_188[120], v87->f0x9c_32);
            sub_144e4df00(v85, v86, v87->f0xa0_32);
            v88 = *(uint32_u *)&local_188[60];
            sub_144e4e150(v85, *(uint32_u *)&local_188[124], (uint8_t)((v88 >> 19) & 1));
            sub_144e4e150(v85, *(uint32_u *)&local_188[72], (uint8_t)((v88 >> 21) & 1));
            sub_144e4df00(v85, *(uint32_u *)&local_188[92], v87->f0xb0_32);
            sub_144e4e150(v85, *(uint32_u *)&local_188[76], (uint8_t)*(uint32_u *)&local_188[96]);
            sub_144e4e150(v85, *(uint32_u *)&local_188[80], (uint8_t)((v88 >> 23) & 1));
            v31 = 23;
            v29 = *(ptr_u *)&local_188[128];
            v24 = *(uint8_t *)&local_188[47];
        continue_b21:
            if ((v30 & 1) == 0) {
                return;
            }
            v9 = v8;
            v28 = 1;
            v30 = 0;
            v31 = 1;
        }
    }
    if ((v4 & this->f0x149_8) != 0) {
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(sub_145306040(((void *)(v18->f0x8_64)), (uint8_t)*(uint32_u *)&local_188[100]))), 0xdf7176ea, 0);
        this->f0x149_8 = this->f0x149_8 & v27;
    }
    if ((v4 & this->f0x279_8) != 0) {
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(sub_145306040(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), (uint8_t)*(uint32_u *)&local_188[100]))), 0x7560575f, 0);
        this->f0x279_8 = this->f0x279_8 & v27;
    }
    return;
}
