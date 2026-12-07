#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145458450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_140a7c5b0.h"
#include "americas/src/sub_story/game/audio/audio_1412a96b0.h"
#include "americas/src/sub_story/game/script/script_14196d2d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6070.h"

void sub_145458450(struct class_146682880 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v8, *v16, *v23, *v30, *v37, *v44, *v51;
    uint128_t v6, v11, v12, v14;
    uint64_t v7, v17, v20, v22, v24, v27, v29, v31, v34, v36, v38, v41, v43, v45, v48, v50, v52, v55,
        v57, v59, v61, v62, v63;
    float v9, v13;
    uint32_t v10, v18, v19, v25, v26, v32, v33, v39, v40, v46, v47, v53, v54, v58, v60, v64, v66, v67,
        v69, v70, v72, v73, v75, v76, v78, v79, v81;
    int32_t v15;
    uint8_t v21, v28, v35, v42, v49, v56;
    struct s_145458450_32 *v65;
    struct s_145458450_33 *v68;
    struct s_145458450_34 *v71;
    struct s_145458450_35 *v74;
    struct s_145458450_36 *v77;
    struct s_145458450_37 *v80;
    uint8_t local_128[44];
    uint8_t local_fc[4];
    uint8_t local_f8[16];
    uint8_t local_e8[4];
    uint8_t local_e4[28];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!(a1->f0x7a90_32 < 0xfffffffe), 0)) {
        v1 = (void *)a1->f0x7a88_64;
        if (v1 != NULL) {
            local_88 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_88, local_f8);
            *(uint128_t *)((void *)a1 + 0x7aa0) = *(uint128_t *)local_f8;
        }
    }
    if (a1->f0x7ad0_32 < 0xfffffffe) {
        v2 = (void *)a1->f0x7ac8_64;
        if (v2 != NULL) {
            local_98 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_98, local_f8);
            *(uint128_t *)((void *)a1 + 0x7ae0) = *(uint128_t *)local_f8;
        }
    }
    if (a1->f0x7b10_32 < 0xfffffffe) {
        v3 = (void *)a1->f0x7b08_64;
        if (v3 != NULL) {
            local_a8 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_a8, local_f8);
            *(uint128_t *)((void *)a1 + 0x7b20) = *(uint128_t *)local_f8;
        }
    }
    if (a1->f0x7b50_32 < 0xfffffffe) {
        v4 = (void *)a1->f0x7b48_64;
        if (v4 != NULL) {
            local_b8 = *(uint128_t *)(v4 + 112);
            sub_144dc3790(&local_b8, local_f8);
            *(uint128_t *)((void *)a1 + 0x7b60) = *(uint128_t *)local_f8;
        }
    }
    v5 = *(ptr_u *)&g_14ab56e38;
    if (v5 != NULL) {
        sub_144e65ca0(local_f8, 0xffffffff);
        sub_144e65ca0(&local_f8[4], 0xffffffff);
        sub_144e65ca0(&local_f8[8], 0xffffffff);
        sub_144e65ca0(&local_f8[12], 0xffffffff);
        sub_144e65ca0(local_e8, 0xffffffff);
        sub_144e65ca0(local_e4, 0xffffffff);
        *(uint32_u *)&local_e4[4] = 0;
        local_c8 = *(uint128_t *)(v5 + 112);
        sub_144dc3790(&local_c8, &local_78);
        v6 = local_78;
        v7 = 0x7590;
        do {
            v8 = (void *)a1 + v7;
            if (sub_145458f00(a1, *(uint32_u *)v8) != 0) {
                v9 = *(float_u *)(g_149e708e8 + ((uint64_t)*(uint8_t *)&g_149e708f4 << 2));
            } else {
                v9 = 1.0f;
            }
            v10 = *(uint32_u *)v8;
            if (v10 >= 0xfffffffe) goto continue_b8;
            v11 = v_fsub32x4(v6, *(uint128_u *)(v8 + 16));
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = *(float_u *)(v8 + 32);
            v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            if (!(v13 * v13 * v9 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))) goto continue_b8;
            v15 = *(uint32_u *)&local_e4[4];
            if (v15 != 6) {
                *(uint32_u *)&local_e4[4] = v15 + 1;
                *(uint32_u *)(local_128 + ((int64_t)v15 << 2) + 48) = v10;
            }
        continue_b8:
            v7 = v7 + 64;
        } while (v7 != 0x7a90);
        v16 = (void *)a1->f0x7b80_64;
        if (v16 != NULL) {
            v17 = (uint64_t)v16 + 28;
        } else {
            sub_144e65ca0(local_fc, 0xffffffff);
            v17 = (uint64_t)local_fc;
        }
        v18 = *(uint32_u *)v17;
        if (__builtin_expect(!!(v18 < 0xfffffffe), 0)) {
            v19 = *(uint32_u *)&local_e4[4];
            if (v19 != 0) {
                v20 = 0;
                v21 = 0;
                for (;;) {
                    v22 = (uint64_t)local_128 + (v20 << 2) + 48;
                    if (*(uint32_u *)v22 == v18) {
                        *(uint32_u *)v22 = 0xffffffff;
                        v20 = v20 + 1;
                        if (v20 == v19) break;
                        v21 = 1;
                    } else {
                        v20 = v20 + 1;
                        if (v19 == v20) {
                            if ((v21 & 1) != 0) goto L_b12;
                            goto L_b125;
                        }
                    }
                }
                goto L_b12;
            }
        L_b125:
            sub_1408925f0((void *)a1 + 0x7b80);
            a1->f0x7b80_64 = 0;
        }
    L_b12:
        v23 = (void *)a1->f0x7b88_64;
        if (v23 != NULL) {
            v24 = (uint64_t)v23 + 28;
        } else {
            sub_144e65ca0(local_fc, 0xffffffff);
            v24 = (uint64_t)local_fc;
        }
        v25 = *(uint32_u *)v24;
        if (__builtin_expect(!!(v25 < 0xfffffffe), 0)) {
            v26 = *(uint32_u *)&local_e4[4];
            if (v26 != 0) {
                v27 = 0;
                v28 = 0;
                for (;;) {
                    v29 = (uint64_t)local_128 + (v27 << 2) + 48;
                    if (*(uint32_u *)v29 == v25) {
                        *(uint32_u *)v29 = 0xffffffff;
                        v27 = v27 + 1;
                        if (v27 == v26) break;
                        v28 = 1;
                    } else {
                        v27 = v27 + 1;
                        if (v26 == v27) {
                            if ((v28 & 1) != 0) goto L_b15;
                            goto L_b126;
                        }
                    }
                }
                goto L_b15;
            }
        L_b126:
            sub_1408925f0((void *)a1 + 0x7b88);
            a1->f0x7b88_64 = 0;
        }
    L_b15:
        v30 = (void *)a1->f0x7b90_64;
        if (v30 != NULL) {
            v31 = (uint64_t)v30 + 28;
        } else {
            sub_144e65ca0(local_fc, 0xffffffff);
            v31 = (uint64_t)local_fc;
        }
        v32 = *(uint32_u *)v31;
        if (__builtin_expect(!!(v32 < 0xfffffffe), 0)) {
            v33 = *(uint32_u *)&local_e4[4];
            if (v33 != 0) {
                v34 = 0;
                v35 = 0;
                for (;;) {
                    v36 = (uint64_t)local_128 + (v34 << 2) + 48;
                    if (*(uint32_u *)v36 == v32) {
                        *(uint32_u *)v36 = 0xffffffff;
                        v34 = v34 + 1;
                        if (v34 == v33) break;
                        v35 = 1;
                    } else {
                        v34 = v34 + 1;
                        if (v33 == v34) {
                            if ((v35 & 1) != 0) goto L_b18;
                            goto L_b127;
                        }
                    }
                }
                goto L_b18;
            }
        L_b127:
            sub_1408925f0((void *)a1 + 0x7b90);
            a1->f0x7b90_64 = 0;
        }
    L_b18:
        v37 = (void *)a1->f0x7b98_64;
        if (v37 != NULL) {
            v38 = (uint64_t)v37 + 28;
        } else {
            sub_144e65ca0(local_fc, 0xffffffff);
            v38 = (uint64_t)local_fc;
        }
        v39 = *(uint32_u *)v38;
        if (__builtin_expect(!!(v39 < 0xfffffffe), 0)) {
            v40 = *(uint32_u *)&local_e4[4];
            if (v40 != 0) {
                v41 = 0;
                v42 = 0;
                for (;;) {
                    v43 = (uint64_t)local_128 + (v41 << 2) + 48;
                    if (*(uint32_u *)v43 == v39) {
                        *(uint32_u *)v43 = 0xffffffff;
                        v41 = v41 + 1;
                        if (v41 == v40) break;
                        v42 = 1;
                    } else {
                        v41 = v41 + 1;
                        if (v40 == v41) {
                            if ((v42 & 1) != 0) goto L_b21;
                            goto L_b128;
                        }
                    }
                }
                goto L_b21;
            }
        L_b128:
            sub_1408925f0((void *)a1 + 0x7b98);
            a1->f0x7b98_64 = 0;
        }
    L_b21:
        v44 = (void *)a1->f0x7ba0_64;
        if (v44 != NULL) {
            v45 = (uint64_t)v44 + 28;
        } else {
            sub_144e65ca0(local_fc, 0xffffffff);
            v45 = (uint64_t)local_fc;
        }
        v46 = *(uint32_u *)v45;
        if (__builtin_expect(!!(v46 < 0xfffffffe), 0)) {
            v47 = *(uint32_u *)&local_e4[4];
            if (v47 != 0) {
                v48 = 0;
                v49 = 0;
                for (;;) {
                    v50 = (uint64_t)local_128 + (v48 << 2) + 48;
                    if (*(uint32_u *)v50 == v46) {
                        *(uint32_u *)v50 = 0xffffffff;
                        v48 = v48 + 1;
                        if (v48 == v47) break;
                        v49 = 1;
                    } else {
                        v48 = v48 + 1;
                        if (v47 == v48) {
                            if ((v49 & 1) != 0) goto L_b24;
                            goto L_b129;
                        }
                    }
                }
                goto L_b24;
            }
        L_b129:
            sub_1408925f0((void *)a1 + 0x7ba0);
            a1->f0x7ba0_64 = 0;
        }
    L_b24:
        v51 = (void *)a1->f0x7ba8_64;
        if (v51 != NULL) {
            v52 = (uint64_t)v51 + 28;
        } else {
            sub_144e65ca0(local_fc, 0xffffffff);
            v52 = (uint64_t)local_fc;
        }
        v53 = *(uint32_u *)v52;
        v54 = *(uint32_u *)&local_e4[4];
        if (__builtin_expect(!!(v53 < 0xfffffffe), 0)) {
            if (v54 != 0) {
                v55 = 0;
                v56 = 0;
                for (;;) {
                    v57 = (uint64_t)local_128 + (v55 << 2) + 48;
                    if (*(uint32_u *)v57 == v53) {
                        *(uint32_u *)v57 = 0xffffffff;
                        v55 = v55 + 1;
                        if (v55 == v54) break;
                        v56 = 1;
                    } else {
                        v55 = v55 + 1;
                        if (v54 == v55) {
                            if ((v56 & 1) == 0) goto L_b140;
                            goto L_b130;
                        }
                    }
                }
                goto L_b130;
            }
        L_b140:
            sub_1408925f0((void *)a1 + 0x7ba8);
            a1->f0x7ba8_64 = 0;
        }
        if (v54 == 0) goto L_b28;
    L_b130:
        v58 = *(uint32_u *)&local_e4[4];
        *(uint64_u *)&local_e4[20] = v58 + (uint64_t)(v58 == 0);
        v59 = 0;
        for (;;) {
            v60 = *(uint32_u *)(local_128 + (v59 << 2) + 48);
            *(uint32_u *)&local_e4[8] = v60;
            if (__builtin_expect(!!(v60 <= 0xfffffffd), 0)) {
                if (sub_140048a40(*(uint32_u *)&local_e4[8]) != 0) {
                    if (a1->f0x7b80_64 == 0) {
                        *(uint64_u *)&local_e4[12] = 0;
                    } else {
                        if (a1->f0x7b88_64 != 0) {
                            if (a1->f0x7b90_64 == 0) {
                                v61 = 2;
                            } else if (a1->f0x7b98_64 == 0) {
                                v61 = 3;
                            } else if (a1->f0x7ba0_64 == 0) {
                                v61 = 4;
                            } else {
                                if (a1->f0x7ba8_64 != 0) goto L_b138;
                                v61 = 5;
                            }
                        } else {
                            v61 = 1;
                        }
                        *(uint64_u *)&local_e4[12] = v61;
                    }
                    v62 = sub_1412a9840(*(uint32_u *)&local_e4[8]);
                    v63 = sub_144e665b0(&g_14ab73a30, *(uint32_u *)&local_e4[8], (uint32_t)v62, 1, 0);
                    *(uint64_u *)((void *)a1 + 0x7b80 + (*(uint64_u *)&local_e4[12] << 3)) = v63;
                }
            }
        L_b138:
            v59 = v59 + 1;
            if (*(uint64_u *)&local_e4[20] == v59) break;
        }
    }
L_b28:
    if (a1->f0x7590_32 < 0xfffffffe) {
        v64 = a1->f0x7580_32;
        if (v64 != 0x1ffff) {
            v65 = *(ptr_u *)&g_14abb6918;
            v66 = *(uint32_u *)(v65->f0x28_64 + ((uint64_t)(v64 & 0x1ffff) << 2));
            if ((~v66 & v65->f0x30_32) == 0) {
                if ((v66 & 0x7fe0000) == (v64 & 0xfffe0000) && v65->f0x0_64 != 0) goto L_b29;
            }
        }
        a1->f0x7580_64 = 0x1ffff;
        sub_145302dc0((void *)a1 + 0x7588, 0);
        a1->f0x7590_32 = 0xffffffff;
        a1->f0x75b0_32 = 0;
        *(uint128_t *)((void *)a1 + 0x75a0) = 0;
    }
L_b29:
    if (a1->f0x75d0_32 < 0xfffffffe) {
        v67 = a1->f0x75c0_32;
        if (v67 != 0x1ffff) {
            v68 = *(ptr_u *)&g_14abb6918;
            v69 = *(uint32_u *)(v68->f0x28_64 + ((uint64_t)(v67 & 0x1ffff) << 2));
            if ((~v69 & v68->f0x30_32) == 0) {
                if ((v69 & 0x7fe0000) == (v67 & 0xfffe0000) && v68->f0x0_64 != 0) goto L_b30;
            }
        }
        a1->f0x75c0_64 = 0x1ffff;
        sub_145302dc0((void *)a1 + 0x75c8, 0);
        a1->f0x75d0_32 = 0xffffffff;
        a1->f0x75f0_32 = 0;
        *(uint128_t *)((void *)a1 + 0x75e0) = 0;
    }
L_b30:
    if (a1->f0x7610_32 < 0xfffffffe) {
        v70 = a1->f0x7600_32;
        if (v70 != 0x1ffff) {
            v71 = *(ptr_u *)&g_14abb6918;
            v72 = *(uint32_u *)(v71->f0x28_64 + ((uint64_t)(v70 & 0x1ffff) << 2));
            if ((~v72 & v71->f0x30_32) == 0) {
                if ((v72 & 0x7fe0000) == (v70 & 0xfffe0000) && v71->f0x0_64 != 0) goto L_b31;
            }
        }
        a1->f0x7600_64 = 0x1ffff;
        sub_145302dc0((void *)a1 + 0x7608, 0);
        a1->f0x7610_32 = 0xffffffff;
        a1->f0x7630_32 = 0;
        *(uint128_t *)((void *)a1 + 0x7620) = 0;
    }
L_b31:
    if (a1->f0x7650_32 < 0xfffffffe) {
        v73 = a1->f0x7640_32;
        if (v73 != 0x1ffff) {
            v74 = *(ptr_u *)&g_14abb6918;
            v75 = *(uint32_u *)(v74->f0x28_64 + ((uint64_t)(v73 & 0x1ffff) << 2));
            if ((~v75 & v74->f0x30_32) == 0) {
                if ((v75 & 0x7fe0000) == (v73 & 0xfffe0000) && v74->f0x0_64 != 0) goto L_b32;
            }
        }
        a1->f0x7640_64 = 0x1ffff;
        sub_145302dc0((void *)a1 + 0x7648, 0);
        a1->f0x7650_32 = 0xffffffff;
        a1->f0x7670_32 = 0;
        *(uint128_t *)((void *)a1 + 0x7660) = 0;
    }
L_b32:
    if (a1->f0x7690_32 < 0xfffffffe) {
        v76 = a1->f0x7680_32;
        if (v76 != 0x1ffff) {
            v77 = *(ptr_u *)&g_14abb6918;
            v78 = *(uint32_u *)(v77->f0x28_64 + ((uint64_t)(v76 & 0x1ffff) << 2));
            if ((~v78 & v77->f0x30_32) == 0) {
                if ((v78 & 0x7fe0000) == (v76 & 0xfffe0000) && v77->f0x0_64 != 0) goto L_b33;
            }
        }
        a1->f0x7680_64 = 0x1ffff;
        sub_145302dc0((void *)a1 + 0x7688, 0);
        a1->f0x7690_32 = 0xffffffff;
        a1->f0x76b0_32 = 0;
        *(uint128_t *)((void *)a1 + 0x76a0) = 0;
    }
L_b33:
    if (a1->f0x76d0_32 >= 0xfffffffe) {
        return;
    }
    v79 = a1->f0x76c0_32;
    if (v79 != 0x1ffff) {
        v80 = *(ptr_u *)&g_14abb6918;
        v81 = *(uint32_u *)(v80->f0x28_64 + ((uint64_t)(v79 & 0x1ffff) << 2));
        if ((~v81 & v80->f0x30_32) == 0) {
            if ((v81 & 0x7fe0000) == (v79 & 0xfffe0000) && v80->f0x0_64 != 0) {
                return;
            }
        }
    }
    a1->f0x76c0_64 = 0x1ffff;
    sub_145302dc0((void *)a1 + 0x76c8, 0);
    a1->f0x76d0_32 = 0xffffffff;
    a1->f0x76f0_32 = 0;
    *(uint128_t *)((void *)a1 + 0x76e0) = 0;
    return;
}

uint64_t sub_145458f00(struct class_146682880 *a1, uint64_t a2)
{
    struct s_145458f00_32 *v1;
    uint64_t v2;
    struct s_145458f00_33 *v3;
    struct s_145458f00_34 *v4;
    struct s_145458f00_35 *v5;
    struct s_145458f00_36 *v6;
    struct s_145458f00_37 *v7;

    v1 = (struct s_145458f00_32 *)a1->f0x7b80_64;
    if (v1 != NULL) {
        if (v1->f0x1c_32 == (uint32_t)a2) {
            if ((uint32_t)sub_1458a6260(v1) != 0) {
                v2 = 0;
                return *(uint64_u *)((void *)a1 + (v2 << 3) + 0x7b80);
            }
            a2 = (uint32_t)a2;
        }
    }
    v3 = (struct s_145458f00_33 *)a1->f0x7b88_64;
    if (v3 != NULL) {
        if (v3->f0x1c_32 == (uint32_t)a2) {
            if (__builtin_expect(!!((uint32_t)sub_1458a6260(v3) != 0), 0)) {
                v2 = 1;
                return *(uint64_u *)((void *)a1 + (v2 << 3) + 0x7b80);
            }
            a2 = (uint32_t)a2;
        }
    }
    v4 = (struct s_145458f00_34 *)a1->f0x7b90_64;
    if (v4 != NULL) {
        if (v4->f0x1c_32 == (uint32_t)a2) {
            if ((uint32_t)sub_1458a6260(v4) != 0) {
                v2 = 2;
                return *(uint64_u *)((void *)a1 + (v2 << 3) + 0x7b80);
            }
            a2 = (uint32_t)a2;
        }
    }
    v5 = (struct s_145458f00_35 *)a1->f0x7b98_64;
    if (v5 != NULL) {
        if (v5->f0x1c_32 == (uint32_t)a2) {
            if ((uint32_t)sub_1458a6260(v5) != 0) {
                v2 = 3;
                return *(uint64_u *)((void *)a1 + (v2 << 3) + 0x7b80);
            }
            a2 = (uint32_t)a2;
        }
    }
    v6 = (struct s_145458f00_36 *)a1->f0x7ba0_64;
    if (v6 != NULL) {
        if (v6->f0x1c_32 == (uint32_t)a2) {
            if ((uint32_t)sub_1458a6260(v6) != 0) {
                v2 = 4;
                return *(uint64_u *)((void *)a1 + (v2 << 3) + 0x7b80);
            }
            a2 = (uint32_t)a2;
        }
    }
    v7 = (struct s_145458f00_37 *)a1->f0x7ba8_64;
    if (v7 != NULL && v7->f0x1c_32 == (uint32_t)a2) {
        if ((uint32_t)sub_1458a6260(v7) != 0) {
            v2 = 5;
            return *(uint64_u *)((void *)a1 + (v2 << 3) + 0x7b80);
        }
    }
    return 0;
}
