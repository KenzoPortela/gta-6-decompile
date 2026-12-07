#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/renderer/renderer_1407decb0.h"
#include "americas/src/sub_story/game/network/network_1407df100.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_14546cb10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_140af7130(struct s_140af7180_0 *a1, struct s_140af7180_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = sub_140af7180(a1, a2);
    if ((uint32_t)v1 == -1) {
        return sub_140af7d40(a1, a2);
    }
    v2 = ((uint64_t)((uint32_t)v1 - (uint32_t)sub_14546cb10()) << 2) + (uint64_t)g_1487ba7f0;
    v3 = atomic_add32(v2, 1);
    return v1;
}

int32_t sub_140af7180(struct s_140af7180_0 *a1, struct s_140af7180_1 *a2)
{
    uint32_t v1, v2, v4, v5, v8, v9, v12, v17, v18, v19, v22, v24, v26;
    bool v3, v23, v28, v32;
    void *v6;
    uint64_t v7, v10, v13, v14, v15, v16, v21;
    int32_t v11, v20;
    int64_t v25, v27, v29, v30, v31;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_1487ba688;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1487ba688, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1487ba848;
            if (v4 == 0) {
                v5 = 0xffffffff;
                sub_140323580(&g_1487ba688);
                return v5;
            }
            v6 = *(ptr_u *)&g_1487ba840;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(v6 + (v7 << 2));
                if (v8 != 0) break;
                v7 = v7 + 1;
                if (v4 == v7) {
                    v5 = 0xffffffff;
                    sub_140323580(&g_1487ba688);
                    return v5;
                }
            }
            v9 = ((uint32_t)v7 << 5) | ctz32(v8);
            if (v9 == -1) {
                v5 = 0xffffffff;
                sub_140323580(&g_1487ba688);
                return v5;
            }
            v10 = *(uint64_u *)&g_14a943aa8;
            v11 = *(uint32_u *)&g_1487ba84c;
            v12 = v4 - 1;
            v13 = *(uint64_u *)(a1->f0x28_64 + 24) - v10;
            v14 = v9;
            do {
                v15 = (uint64_t)(uint32_t)v14 << 4;
                if (*(uint32_u *)(g_1487ba6b0 + v15) == (uint32_t)(v13 >> 5) && *(uint32_u *)(g_1487ba6b4 + v15) == (uint32_t)((*(uint64_u *)(a2->f0x28_64 + 24) - v10) >> 5)) {
                    v5 = (uint32_t)sub_14546cb10() + (uint32_t)v14;
                    sub_140323580(&g_1487ba688);
                    return v5;
                }
                v16 = (uint32_t)((int32_t)((int32_t)v14 > -1 ? (uint32_t)v14 : (uint32_t)(v14 + 31)) >> 5);
                v17 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v14 & 0x1f) + 1)) & *(uint32_u *)(v6 + (v16 << 2));
                if (v17 != 0) {
                    v18 = v17;
                } else {
                    do {
                        if (v12 == (uint32_t)v16) {
                            v5 = 0xffffffff;
                            sub_140323580(&g_1487ba688);
                            return v5;
                        }
                        v16 = (uint32_t)v16 + 1;
                        v19 = *(uint32_u *)(v6 + (v16 << 2));
                    } while (v19 == 0);
                    v18 = v19;
                }
                v20 = ((uint32_t)v16 << 5) | ctz32(v18);
                if (v20 >= v11) {
                    v5 = 0xffffffff;
                    sub_140323580(&g_1487ba688);
                    return v5;
                }
                v14 = (uint32_t)v20;
            } while (v20 != -1);
            v5 = 0xffffffff;
            sub_140323580(&g_1487ba688);
            return v5;
        }
        v21 = v1;
        v22 = atomic_cas32((uint64_t)&g_1487ba688, v1, v1 + 256);
        v23 = v1 == v22;
        if (v1 != v22) {
            v1 = v23 ? v21 : (uint64_t)v22;
            continue;
        }
        v24 = ((uint32_t)*(uint64_u *)&g_1487ba690 >> 7) & 0xffffff;
        if (v24 != 0) {
            v25 = *(uint64_u *)&g_1487ba690;
            v26 = v24;
            for (;;) {
                if (v25 < 4294967296) {
                    pause();
                    v25 = *(uint64_u *)&g_1487ba690;
                } else {
                    v27 = atomic_cas64((uint64_t)&g_1487ba690, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                    v28 = v25 == v27;
                    v29 = v28 ? v25 : v27;
                    if (v25 == v29) goto L_b17;
                    v25 = v29;
                }
                if (v26 == 1) break;
                v26 = v26 - 1;
            }
        }
        v30 = *(uint64_u *)&g_1487ba690;
        do {
            local_48 = v30;
            for (; v30 <= 4294967295; v30 = local_48) {
                if ((uint8_t)sub_140006180(&g_1487ba690, 1, &local_48) != 0) goto L_b17;
            }
            v31 = atomic_cas64((uint64_t)&g_1487ba690, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
            v32 = v30 == v31;
            v30 = v32 ? v30 : v31;
        } while (local_48 != (uint64_t)v30);
    L_b17:
        v1 = v21;
    }
}

uint128_t sub_140af7390(struct s_140af7390_0 *a1, uint64_t a2)
{
    uint64_t r14;
    uint8_t v1, v2, v5, v14, v52, v78, v79, v85, v86;
    struct s_140af7390_35 *v3;
    bool v4, v13, v20, v25, v29, v37, v40, v45, v49, v61, v68, v72, v74, v77, v83, v88, v97;
    uint32_t v6, v11, v26, v27, v35, v36, v39, v41, v43, v57, v58, v59, v60, v62, v63, v71, v80, v81;
    uint16_t v7, v9, v12, v15, v28, v31, v82, v87, v90, v91;
    uint64_t v8, v10, v16, v17, v18, v19, v21, v22, v23, v24, v30, v32, v33, v38, v50, v53, v54, v55,
        v56, v66, v70, v73, v84, v89, v92, v93, v94, v95, v96;
    void *v34, *v64, *v69;
    int64_t v42, v44, v46, v47, v48, v65, v67, v75, v76;
    uint128_t v51, v101;
    struct s_140af7390_36 *v98;
    float v99, v100;
    uint8_t local_89;
    uint8_t local_88[32];
    uint128_t local_68;

    v1 = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v3 = (struct s_140af7390_35 *)sub_14515d910(a1->f0x9c_32);
    v4 = v3 != NULL;
    v5 = v4 & v2;
    v6 = (r14 & 0xffffffffffffff00) | v5;
    if (v5 == 1) {
        v7 = v3->f0x14c_16;
        v8 = (uint64_t)v7 & 0xff;
        if (v8 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v8 >> 6) << 3) + 5016) >> ((uint64_t)v7 & 0x3f)) & 1) {
                v6 = 0;
                goto L_b40;
            }
        }
        v9 = ((uint32_t)v7 & 0xffffff00) + v8 + 256;
        v10 = v7;
        v11 = v7;
        for (;;) {
            v12 = atomic_cas16((uint64_t)&v3->f0x14c_8, (uint16_t)v10, v9);
            v13 = (uint16_t)v10 == v12;
            v10 = v13 ? v10 : (v10 & 0xffffffffffff0000) | v12;
            if (v13) break;
            v9 = (uint32_t)v10 + 256;
            v11 = v10;
        }
        *(ptr_u *)&local_88[24] = a1;
        local_89 = a2;
        *(uint32_u *)&local_88[20] = v6;
        if ((uint16_t)v11 > 255) {
            if ((uint8_t)v11 != 255) {
                v14 = v11;
            } else {
                do {
                    v15 = v3->f0x14c_16;
                } while ((uint8_t)v15 == 255);
                v14 = v15;
            }
        } else {
            for (;;) {
            continue_140af748d:
                v16 = *(uint64_u *)&g_14a9b3da8;
                v14 = v16 >> 32;
                if ((uint16_t)(v16 >> 32) == 64) continue;
                v17 = v16 >> 48;
                v18 = (uint32_t)(v16 + 1) | ((v17 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v17 << 1)) << 48));
                v19 = atomic_cas64((uint64_t)&g_14a9b3da8, v16, v18);
                v20 = v16 == v19;
                if (!v20) {
                    v21 = v20 ? v16 : v19;
                    for (;;) {
                        v14 = v21 >> 32;
                        if ((uint16_t)(v21 >> 32) == 64) goto continue_140af748d;
                        v22 = v21 >> 48;
                        v23 = (uint32_t)(v21 + 1) | ((v22 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v22 << 1)) << 48));
                        v24 = atomic_cas64((uint64_t)&g_14a9b3da8, v21, v23);
                        v25 = v21 == v24;
                        if (v21 != v24) {
                            v21 = v25 ? v21 : v24;
                        } else {
                            break;
                        }
                    }
                }
                if (v14 <= 63) break;
            }
            v26 = v14;
            v27 = v11 | 0x100;
            v28 = atomic_cas16((uint64_t)&v3->f0x14c_8, (uint16_t)v27, (uint16_t)(v26 | 0x100));
            v29 = (uint16_t)v27 == v28;
            v30 = v29 ? (uint64_t)v27 : ((uint64_t)v27 & 0xffffffffffff0000) | v28;
            while (!v29) {
                v31 = atomic_cas16((uint64_t)&v3->f0x14c_8, (uint16_t)v30, (uint16_t)(((uint32_t)v30 & 0xffffff00) | v26));
                v29 = (uint16_t)v30 == v31;
                v30 = v29 ? v30 : (v30 & 0xffffffffffff0000) | v31;
            }
        }
        v32 = (uint64_t)v14 * 24;
        v33 = v32 + (uint64_t)g_14a9b3708;
        v34 = (void *)g_14a9b3710 + v32;
        v35 = *(uint32_u *)v33;
        for (;;) {
            if ((v35 & 0x1ff0000) == 0) {
                v36 = atomic_cas32(v33, v35, v35 + 1);
                v37 = v35 == v36;
                if (v35 == v36) break;
                v35 = v37 ? (uint64_t)v35 : (uint64_t)v36;
            } else {
                v38 = v35;
                v39 = atomic_cas32(v33, v35, v35 + 256);
                v40 = v35 == v39;
                if (v35 != v39) {
                    v35 = v40 ? v38 : (uint64_t)v39;
                    continue;
                }
                v41 = ((uint32_t)*(uint64_u *)v34 >> 7) & 0xffffff;
                if (v41 != 0) {
                    v42 = *(uint64_u *)v34;
                    v43 = v41;
                    for (;;) {
                        if (v42 < 4294967296) {
                            pause();
                            v42 = *(uint64_u *)v34;
                        } else {
                            v44 = atomic_cas64((uint64_t)v34, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
                            v45 = v42 == v44;
                            v46 = v45 ? v42 : v44;
                            if (v42 == v46) goto L_b38;
                            v42 = v46;
                        }
                        if (v43 == 1) break;
                        v43 = v43 - 1;
                    }
                }
                v47 = *(uint64_u *)v34;
                do {
                    *(uint64_u *)local_88 = v47;
                    for (; v47 <= 4294967295; v47 = *(uint64_u *)local_88) {
                        if ((uint8_t)sub_140006180(v34, 1, local_88) != 0) goto L_b38;
                    }
                    v48 = atomic_cas64((uint64_t)v34, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
                    v49 = v47 == v48;
                    v47 = v49 ? v47 : v48;
                } while (*(uint64_u *)local_88 != (uint64_t)v47);
            L_b38:
                v35 = v38;
            }
        }
        a1 = *(ptr_u *)&local_88[24];
        v1 = local_89;
        v6 = *(uint32_u *)&local_88[20];
        v50 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v14 >> 6) << 3) + 5016;
        *(uint64_u *)v50 = *(uint64_u *)v50 | ((uint64_t)1 << (v14 & 0x3f));
    }
    if (v3 != NULL) {
    L_b40:
        if (v1 == 0) {
            v51 = v3->f0x100_32;
        } else {
            v51 = (uint128_t)as_u32((v3->f0x104_f32 + v3->f0x100_f32) * 0.5f);
        }
        if ((uint8_t)v6 == 0) {
            return v51;
        }
        v52 = v3->f0x14c_16;
        v53 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v52 >> 6) << 3) + 5016;
        *(uint64_u *)v53 = *(uint64_u *)v53 & rol64(0xfffffffffffffffe, v52 & 0x3f);
        v54 = (uint8_t)v3->f0x14c_16;
        v55 = v54 * 24;
        v56 = v55 + (uint64_t)g_14a9b3708;
        v57 = atomic_add32(v56, 0xffffffff);
        v58 = v57 - 1;
        if ((uint8_t)v58 == 0) {
            if ((v58 & 0xff0000) == 0) {
                if ((v58 & 0xff00) != 0) {
                    v59 = *(uint32_u *)v56;
                    for (;;) {
                        v60 = atomic_cas32(v56, v59, v59 & 0xffff00ff);
                        v61 = v59 == v60;
                        v62 = v61 ? (uint64_t)v59 : (uint64_t)v60;
                        if (v59 != v60) {
                            v59 = v62;
                        } else {
                            break;
                        }
                    }
                    v63 = (v62 >> 8) & 0xff;
                    if (v63 != 0) {
                        v64 = (void *)g_14a9b3710 + v55;
                        v65 = *(uint64_u *)v64;
                        v66 = (uint64_t)v63 << 32;
                        *(uint64_u *)local_88 = v65;
                        for (;;) {
                            if (v65 < 0) {
                                if ((uint8_t)sub_1400062d0(v64, v63, local_88) != 0) break;
                                v65 = *(uint64_u *)local_88;
                            } else {
                                v67 = atomic_cas64((uint64_t)v64, (uint64_t)v65, v65 + v66);
                                v68 = v65 == v67;
                                v65 = v68 ? v65 : v67;
                                if (*(uint64_u *)local_88 == (uint64_t)v65) break;
                                *(uint64_u *)local_88 = v65;
                            }
                        }
                    }
                }
            } else {
                v69 = (void *)g_14a9b3718 + v55;
                v70 = v58;
                for (;;) {
                    if (((uint32_t)v70 & 0xff0000) == 0) break;
                    v71 = atomic_cas32(v56, (uint32_t)v70, (uint32_t)(v70 - 0x10000));
                    v72 = (uint32_t)v70 == v71;
                    v73 = v72 ? (uint64_t)(uint32_t)v70 : (uint64_t)v71;
                    v74 = (uint32_t)v70 != v71;
                    if (v74) {
                        v70 = v73;
                    } else {
                        v75 = *(uint64_u *)v69;
                        for (;;) {
                            *(uint64_u *)local_88 = v75;
                            for (;;) {
                                if (v75 > -1) {
                                    v76 = atomic_cas64((uint64_t)v69, (uint64_t)v75, (uint64_t)(v75 + 4294967296));
                                    v77 = v75 == v76;
                                    v75 = v77 ? v75 : v76;
                                    if (*(uint64_u *)local_88 == (uint64_t)v75) goto break_b72;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v69, 1, local_88) != 0) goto break_b72;
                                v75 = *(uint64_u *)local_88;
                            }
                        }
                    }
                break_b72:
                    if (!v74) break;
                }
            }
        }
        v78 = v3->f0x14d_8;
        v79 = v3->f0x14c_8;
        v80 = (uint64_t)v78 - 1;
        v81 = ((uint32_t)v78 << 8) | v79;
        v82 = atomic_cas16((uint64_t)&v3->f0x14c_8, (uint16_t)v81, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v80 == 0) | v79) | ((uint32_t)(uint8_t)v80 << 8)));
        v83 = (uint16_t)v81 == v82;
        v84 = v83 ? (uint64_t)v81 : ((uint64_t)v81 & 0xffffffffffff0000) | v82;
        if (v83) {
            v85 = v80;
        } else {
            for (;;) {
                v86 = (uint8_t)(v84 >> 8) - 1;
                v87 = atomic_cas16((uint64_t)&v3->f0x14c_8, (uint16_t)v84, (uint16_t)(((uint8_t)(v84 >> 8) == 1 ? 255 : (uint32_t)v84 & 0xff) | ((uint32_t)v86 << 8)));
                v88 = (uint16_t)v84 == v87;
                if ((uint16_t)v84 != v87) {
                    v84 = v88 ? v84 : (v84 & 0xffffffffffff0000) | v87;
                } else {
                    v85 = v86;
                    break;
                }
            }
        }
        if (v85 == 0) {
            v89 = v54 << 32;
            v90 = *(uint16_u *)&g_14a9b3dac;
            v91 = *(uint16_u *)&g_14a9b3dae;
            v92 = *(uint32_u *)&g_14a9b3da8;
            do {
                v93 = v90;
                *(uint16_u *)(g_14a9b3d20 + (v54 << 1)) = v90;
                v94 = (uint32_t)v92;
                v95 = (v93 << 32) | ((uint64_t)v91 << 48) | v94;
                v96 = atomic_cas64((uint64_t)&g_14a9b3da8, v95, (v93 << 48) | v89 | v94);
                v97 = v95 == v96;
                v92 = v97 ? v95 : v96;
                v90 = v92 >> 32;
                v91 = v92 >> 48;
            } while (v95 != v96);
        }
        if (v4) {
            return v51;
        }
    }
    if ((uint8_t)(a1->f0xfa_8 - 9) > 2) {
        return (uint128_t)*(uint32_u *)(a1->f0x20_64 + 56) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v98 = (struct s_140af7390_36 *)sub_144dd1230(a1->f0x9c_32);
    if (v98 != NULL && (v98->f0x10_8 & 1) != 0 && v98->f0x14_32 != 0) {
        v99 = v98->f0x18_f32;
        if (v99 > -100000000.0f) {
            local_68 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_68, local_88);
            v100 = *(float_u *)&local_88[8] - v99;
            v101 = (uint128_t)as_u32(v100) ^ u128(0x8000000080000000, 0x8000000080000000);
            return insert128(v101, as_u32(f32_max_x86(as_f32((uint32_t)v101), v100)), 0, 32);
        }
    }
    return (uint128_t)*(uint32_u *)(a1->f0x20_64 + 56) ^ u128(0x8000000080000000, 0x8000000080000000);
}

int32_t sub_140af79a0(void)
{
    uint32_t v1, v2, v4, v7, v9, v11, v13, v15, v17, v20, v24, v31, v35;
    void *v3, *v5, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v19, *v21, *v23, *v33, *v34;
    int16_t v22;
    struct s_140af79a0_32 *v25;
    uint64_t v26, v27, v28, v29, v32;
    bool v30;

    sub_140004b40(&g_148982200);
    v1 = *(uint32_u *)&g_1489821f4;
    if (v1 == 0) {
        v2 = *(uint32_u *)&g_148982144;
        v3 = *(ptr_u *)&g_148982148;
        *(uint32_u *)&g_148982144 = v2 + 1;
        *(uint64_u *)(v3 + ((uint64_t)v2 << 3)) = 0;
        v4 = *(uint32_u *)&g_148982154;
        v5 = *(ptr_u *)&g_148982158;
        *(uint32_u *)&g_148982154 = v4 + 1;
        if (v5 != NULL) {
            v6 = v5 + (uint64_t)v4 * 160;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v6 + 8) = 0;
            *(uint64_u *)(v6 + 16) = 0;
            *(uint32_u *)(v6 + 24) = 0;
            *(uint64_u *)(v6 + 32) = 0;
            *(uint32_u *)(v6 + 40) = 0;
            *(uint64_u *)(v6 + 48) = 0;
            *(uint32_u *)(v6 + 56) = 0;
            *(uint64_u *)(v6 + 64) = 0;
            *(uint32_u *)(v6 + 72) = 0;
            *(uint64_u *)(v6 + 80) = 0;
            *(uint32_u *)(v6 + 88) = 0;
            *(uint64_u *)(v6 + 96) = 0;
            *(uint32_u *)(v6 + 104) = 0;
            *(uint64_u *)(v6 + 112) = 0;
            *(uint32_u *)(v6 + 120) = 0;
            *(uint64_u *)(v6 + 128) = 0;
            *(uint32_u *)(v6 + 136) = 0;
            *(uint64_u *)(v6 + 144) = 0;
            *(uint32_u *)(v6 + 152) = 0;
        }
        v7 = *(uint32_u *)&g_148982164;
        v8 = *(ptr_u *)&g_148982168;
        *(uint32_u *)&g_148982164 = v7 + 1;
        if (v8 != NULL) {
            sub_140af7c60(v8 + (uint64_t)v7 * 312);
        }
        v9 = *(uint32_u *)&g_148982174;
        v10 = *(ptr_u *)&g_148982178;
        *(uint32_u *)&g_148982174 = v9 + 1;
        *(uint64_u *)(v10 + ((uint64_t)v9 << 3)) = 0;
        *(uint32_u *)&g_148982184 = *(uint32_u *)&g_148982184 + 1;
        v11 = *(uint32_u *)&g_148982194;
        v12 = *(ptr_u *)&g_148982198;
        *(uint32_u *)&g_148982194 = v11 + 1;
        if (v12 != NULL) {
            *(uint128_u *)(v12 + ((uint64_t)v11 << 4)) = 0;
        }
        v13 = *(uint32_u *)&g_1489821a4;
        v14 = *(ptr_u *)&g_1489821a8;
        *(uint32_u *)&g_1489821a4 = v13 + 1;
        if (v14 != NULL) {
            *(uint128_u *)(v14 + ((uint64_t)v13 << 4)) = 0;
        }
        v15 = *(uint32_u *)&g_1489821b4;
        v16 = *(ptr_u *)&g_1489821b8;
        *(uint32_u *)&g_1489821b4 = v15 + 1;
        if (v16 != NULL) {
            *(uint128_u *)(v16 + ((uint64_t)v15 << 4)) = 0;
        }
        v17 = *(uint32_u *)&g_1489821d4;
        v18 = *(ptr_u *)&g_1489821d8;
        *(uint32_u *)&g_1489821d4 = v17 + 1;
        if (v18 != NULL) {
            v19 = v18 + ((uint64_t)v17 << 5);
            *(uint64_u *)v19 = 0;
            *(uint32_u *)(v19 + 8) = 0;
            *(uint64_u *)(v19 + 16) = 0;
            *(uint32_u *)(v19 + 24) = 0;
        }
        v20 = *(uint32_u *)&g_1489821c4;
        v21 = *(ptr_u *)&g_1489821c8;
        *(uint32_u *)&g_1489821c4 = v20 + 1;
        if (v21 == NULL) {
            v22 = v2;
        } else {
            v23 = v21 + ((uint64_t)v20 << 5);
            *(uint64_u *)v23 = 0;
            *(uint32_u *)(v23 + 8) = 0;
            *(uint64_u *)(v23 + 16) = 0;
            *(uint32_u *)(v23 + 24) = 0;
            v22 = v2;
        }
    } else {
        v24 = v1 - 1;
        v22 = *(uint16_u *)(*(uint64_u *)&g_1489821f8 + ((uint64_t)v24 << 1));
        *(uint32_u *)&g_1489821f4 = v24;
    }
    v25 = *(ptr_u *)&g_148d7aac0;
    v26 = v25->f0x20_64;
    for (;;) {
        if ((uint32_t)v26 == 0x1fffe) break;
        v27 = (uint64_t)(uint32_t)v26 << 2;
        v28 = (*(uint32_u *)(v25->f0x28_64 + v27) & 0x1ffff) | (v26 & 0xffffffff00000000);
        v29 = atomic_cas64((uint64_t)&v25->f0x20_64, v26, v28);
        v30 = v26 == v29;
        if (v26 == v29) {
            v31 = atomic_add32((uint64_t)&v25->f0x10_32, 1);
            v32 = v25->f0x28_64 + v27;
            *(uint32_u *)v32 = *(uint32_u *)v32 | v25->f0x30_32;
            v33 = (void *)v25->f0x0_64;
            if (v33 == NULL) break;
            v34 = v33 + v25->f0x8_32 * (uint32_t)v26;
            if (v25->f0x18_64 != 0) {
                sub_14004c030(v25, v34);
            }
            *(uint128_u *)v34 = 0;
            v35 = v22;
            *(ptr_u *)(*(uint64_u *)&g_148982148 + ((uint64_t)v35 << 3)) = v34;
            sub_144d9dab0(&g_148982200);
            return v35;
        }
        v26 = v30 ? v26 : v29;
    }
    __trap("bp");
}

struct s_140af7c60_0 *sub_140af7c60(struct s_140af7c60_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc8_32 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xf0_64 = 0;
    a1->f0xf8_32 = 0;
    a1->f0x100_64 = 0;
    a1->f0x108_32 = 0;
    a1->f0x110_64 = 0;
    a1->f0x118_32 = 0;
    a1->f0x120_64 = 0;
    a1->f0x128_32 = 0;
    a1->f0x130_16 = 0;
    return a1;
}

int32_t sub_140af7d40(struct s_140af7d40_0 *a1, struct s_140af7d40_1 *a2)
{
    uint32_t v1, v2, v4, v5, v8, v9, v17, v19, v21, v23;
    bool v3, v20, v25, v29;
    void *v6, *v15;
    uint64_t v7, v11, v12, v13, v14, v16, v18;
    int32_t v10;
    int64_t v22, v24, v26, v27, v28;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_1487ba688;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1487ba688, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1487ba848;
            if (v4 == 0) {
                v5 = 0xffffffff;
                sub_140465670(&g_1487ba688);
                return v5;
            }
            v6 = *(ptr_u *)&g_1487ba840;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(v6 + (v7 << 2));
                if (v8 != -1) break;
                v7 = v7 + 1;
                if (v4 == v7) {
                    v5 = 0xffffffff;
                    sub_140465670(&g_1487ba688);
                    return v5;
                }
            }
            v9 = ctz32(~v8);
            v10 = ((uint32_t)v7 << 5) | v9;
            if (v10 == -1 || v10 >= *(int32_u *)&g_1487ba84c) {
                v5 = 0xffffffff;
            } else {
                v11 = *(uint64_u *)&g_14a943aa8;
                v12 = *(uint64_u *)(a1->f0x28_64 + 24) - v11;
                v13 = *(uint64_u *)(a2->f0x28_64 + 24) - v11;
                v14 = (uint64_t)(uint32_t)v10 << 4;
                *(uint64_u *)(g_1487ba6a8 + v14) = 0;
                *(uint32_u *)(g_1487ba6b0 + v14) = (uint32_t)(v12 >> 5);
                *(uint32_u *)(g_1487ba6b4 + v14) = (uint32_t)(v13 >> 5);
                v15 = v6 + ((uint64_t)((uint32_t)v7 & 0x7ffffff) << 2);
                *(uint32_u *)v15 = *(uint32_u *)v15 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
                v16 = ((uint64_t)(uint32_t)v10 << 2) + (uint64_t)g_1487ba7f0;
                v17 = atomic_add32(v16, 1);
                v5 = (uint32_t)sub_14546cb10() + v10;
            }
            sub_140465670(&g_1487ba688);
            return v5;
        }
        v18 = v1;
        v19 = atomic_cas32((uint64_t)&g_1487ba688, v1, v1 + 0x10000);
        v20 = v1 == v19;
        if (v1 != v19) {
            v1 = v20 ? v18 : (uint64_t)v19;
            continue;
        }
        v21 = ((uint32_t)*(uint64_u *)&g_1487ba698 >> 7) & 0xffffff;
        if (v21 != 0) {
            v22 = *(uint64_u *)&g_1487ba698;
            v23 = v21;
            for (;;) {
                if (v22 < 4294967296) {
                    pause();
                    v22 = *(uint64_u *)&g_1487ba698;
                } else {
                    v24 = atomic_cas64((uint64_t)&g_1487ba698, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                    v25 = v22 == v24;
                    v26 = v25 ? v22 : v24;
                    if (v22 == v26) goto L_b17;
                    v22 = v26;
                }
                if (v23 == 1) break;
                v23 = v23 - 1;
            }
        }
        v27 = *(uint64_u *)&g_1487ba698;
        do {
            local_48 = v27;
            for (; v27 <= 4294967295; v27 = local_48) {
                if ((uint8_t)sub_140006180(&g_1487ba698, 1, &local_48) != 0) goto L_b17;
            }
            v28 = atomic_cas64((uint64_t)&g_1487ba698, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
            v29 = v27 == v28;
            v27 = v29 ? v27 : v28;
        } while (local_48 != (uint64_t)v27);
    L_b17:
        v1 = v18;
    }
}
