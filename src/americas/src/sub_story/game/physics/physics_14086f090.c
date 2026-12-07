#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14086f090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1fb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b960.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/renderer/renderer_141043e20.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/network/network_1451189f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14086f090(struct s_14086f090_0 *a1, struct s_14086f090_1 *a2, struct s_14086fa70_1 *a3)
{
    struct s_14086f090_33 *v1;
    uint64_t v2, v5, v7, v10, v13, v15, v18, v21, v23, v26, v29, v31, v34, v37, v39, v49, v52;
    uint16_t v3, v11, v19, v27, v35;
    struct s_14086f090_36 *v4, *v8, *v12, *v16, *v20, *v24, *v28, *v32, *v36, *v40;
    void *v6, *v9, *v14, *v17, *v22, *v25, *v30, *v33, *v38, *v41, *v43, *v45;
    struct s_14086f090_34 *v42;
    v256_t v44, v46;
    uint8_t v47, v50;
    uint32_t v48, v51;
    int8_t v53;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint8_t local_48[8];
    uint8_t local_40[8];
    uint8_t local_38[8];

    memset(a1, 0, 688);
    a1->f0x10_32 = 1;
    a1->f0x28_32 = 2;
    a1->f0x40_32 = 3;
    a1->f0x58_32 = 4;
    a1->f0x70_32 = 5;
    a1->f0x88_32 = 8;
    a1->f0x1d8_32 = 9;
    a1->f0x1e0_32 = 10;
    a1->f0x210_32 = 21;
    a1->f0x250_32 = 17;
    a1->f0x260_32 = 12;
    a1->f0x278_32 = 14;
    a1->f0x280_32 = 15;
    a1->f0x2a8_32 = 16;
    v1 = (struct s_14086f090_33 *)a2->f0x8_64;
    a1->f0x8_64 = v1->f0x80_64;
    sub_14086f8e0((void *)a1 + 24, v1->f0x8_64, local_38, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1920;
    v3 = *(uint16_u *)v2;
    *(uint16_u *)v2 = v3 - 1;
    if (v3 == 1) {
        v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v4->f0x770_32 = 0;
        v4->f0x778_64 = 0;
        v5 = v4->f0x798_64;
        if (v5 != 0) {
            for (;;) {
                v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1928);
                if (v6 == NULL) {
                    v7 = sub_144fc99c0(0, 0);
                    v6 = NULL;
                } else {
                    v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v8->f0x788_64 = *(uint64_u *)v6;
                    *(uint64_u *)v6 = 0;
                    v9 = (void *)v8->f0x788_64;
                    *(uint64_u *)(v9 == NULL ? (uint64_t)v8 + 1936 : (uint64_t)v9 + 8) = 0;
                    v8->f0x798_64 = v5 - 1;
                    v7 = sub_144fc99c0(0, 0);
                }
                sub_140093420(v7, v6);
                v5 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1944);
                if (v5 == 0) break;
            }
        }
    }
    sub_14086f8e0((void *)a1 + 48, v1->f0x10_64, local_40, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1920;
    v11 = *(uint16_u *)v10;
    *(uint16_u *)v10 = v11 - 1;
    if (v11 == 1) {
        v12 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v12->f0x770_32 = 0;
        v12->f0x778_64 = 0;
        v13 = v12->f0x798_64;
        if (v13 != 0) {
            for (;;) {
                v14 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1928);
                if (v14 == NULL) {
                    v15 = sub_144fc99c0(0, 0);
                    v14 = NULL;
                } else {
                    v16 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v16->f0x788_64 = *(uint64_u *)v14;
                    *(uint64_u *)v14 = 0;
                    v17 = (void *)v16->f0x788_64;
                    *(uint64_u *)(v17 == NULL ? (uint64_t)v16 + 1936 : (uint64_t)v17 + 8) = 0;
                    v16->f0x798_64 = v13 - 1;
                    v15 = sub_144fc99c0(0, 0);
                }
                sub_140093420(v15, v14);
                v13 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1944);
                if (v13 == 0) break;
            }
        }
    }
    sub_14086f8e0((void *)a1 + 72, v1->f0x20_64, local_48, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1920;
    v19 = *(uint16_u *)v18;
    *(uint16_u *)v18 = v19 - 1;
    if (v19 == 1) {
        v20 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v20->f0x770_32 = 0;
        v20->f0x778_64 = 0;
        v21 = v20->f0x798_64;
        if (v21 != 0) {
            for (;;) {
                v22 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1928);
                if (v22 == NULL) {
                    v23 = sub_144fc99c0(0, 0);
                    v22 = NULL;
                } else {
                    v24 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v24->f0x788_64 = *(uint64_u *)v22;
                    *(uint64_u *)v22 = 0;
                    v25 = (void *)v24->f0x788_64;
                    *(uint64_u *)(v25 == NULL ? (uint64_t)v24 + 1936 : (uint64_t)v25 + 8) = 0;
                    v24->f0x798_64 = v21 - 1;
                    v23 = sub_144fc99c0(0, 0);
                }
                sub_140093420(v23, v22);
                v21 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1944);
                if (v21 == 0) break;
            }
        }
    }
    sub_14086f8e0((void *)a1 + 96, v1->f0x28_64, local_50, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1920;
    v27 = *(uint16_u *)v26;
    *(uint16_u *)v26 = v27 - 1;
    if (v27 == 1) {
        v28 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v28->f0x770_32 = 0;
        v28->f0x778_64 = 0;
        v29 = v28->f0x798_64;
        if (v29 != 0) {
            for (;;) {
                v30 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1928);
                if (v30 == NULL) {
                    v31 = sub_144fc99c0(0, 0);
                    v30 = NULL;
                } else {
                    v32 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v32->f0x788_64 = *(uint64_u *)v30;
                    *(uint64_u *)v30 = 0;
                    v33 = (void *)v32->f0x788_64;
                    *(uint64_u *)(v33 == NULL ? (uint64_t)v32 + 1936 : (uint64_t)v33 + 8) = 0;
                    v32->f0x798_64 = v29 - 1;
                    v31 = sub_144fc99c0(0, 0);
                }
                sub_140093420(v31, v30);
                v29 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1944);
                if (v29 == 0) break;
            }
        }
    }
    sub_14086f8e0((void *)a1 + 120, v1->f0x18_64, local_58, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1920;
    v35 = *(uint16_u *)v34;
    *(uint16_u *)v34 = v35 - 1;
    if (v35 == 1) {
        v36 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v36->f0x770_32 = 0;
        v36->f0x778_64 = 0;
        v37 = v36->f0x798_64;
        if (v37 != 0) {
            for (;;) {
                v38 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1928);
                if (v38 == NULL) {
                    v39 = sub_144fc99c0(0, 0);
                    v38 = NULL;
                } else {
                    v40 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v40->f0x788_64 = *(uint64_u *)v38;
                    *(uint64_u *)v38 = 0;
                    v41 = (void *)v40->f0x788_64;
                    *(uint64_u *)(v41 == NULL ? (uint64_t)v40 + 1936 : (uint64_t)v41 + 8) = 0;
                    v40->f0x798_64 = v37 - 1;
                    v39 = sub_144fc99c0(0, 0);
                }
                sub_140093420(v39, v38);
                v37 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1944);
                if (v37 == 0) break;
            }
        }
    }
    v42 = (struct s_14086f090_34 *)v1->f0x8_64;
    if (v42 != NULL && (~v42->f0x50_64 & 0x300000000000000) == 0) {
        a1->f0x10_32 = 24;
        if (v1->f0x28_64 != 0) {
            a1->f0x58_32 = 23;
        }
    }
    memcpy((void *)a1 + 140, *(uint64_u *)(g_1475a7ee0 + ((uint64_t)a2->f0x18_16 << 3)) + 16, 328);
    a1->f0x1dc_32 = 0xffffffff;
    v43 = *(ptr_u *)(g_1475a5080 + ((uint64_t)a2->f0x1c_8 << 3));
    v44 = *(v256_u *)(v43 + 16);
    *(v256_u *)((void *)a1 + 496) = *(v256_u *)(v43 + 28);
    *(v256_u *)((void *)a1 + 484) = v44;
    v45 = *(ptr_u *)(g_1475a58d0 + ((uint64_t)a2->f0x1a_16 << 3));
    v46 = *(v256_u *)(v45 + 16);
    *(v256_u *)((void *)a1 + 556) = *(v256_u *)(v45 + 40);
    *(v256_u *)((void *)a1 + 532) = v46;
    v47 = (a2->f0x1d_8 & 0x7f) - 1;
    if (v47 > 16) {
        a1->f0x254_32 = 1;
        v48 = 0;
    } else {
        v49 = (uint32_t)v47 << 2;
        a1->f0x254_32 = (uint32_t)1 << (*(uint8_t *)(g_1461edb14 + v49) & 0x1f);
        v48 = *(uint32_u *)(g_1461eda68 + v49);
    }
    a1->f0x258_32 = v48;
    sub_14086fa70(a1, a3, a2->f0x10_64, v1);
    v50 = a2->f0x1e_8;
    if (v50 > 20) {
        v51 = 4;
    } else {
        v51 = *(uint32_u *)(g_1461edaac + ((uint64_t)v50 << 2));
    }
    a1->f0x27c_32 = v51;
    v52 = a2->f0x1f_64;
    *(v256_u *)((void *)a1 + 644) = v_zext8to32x8(v52);
    v53 = movemask8x16(v_eq8x16((uint128_t)v52, 0));
    a1->f0x2a4_32 = v53 < 0 ? ((v53 & 0x40) != 0 ? ((v53 & 0x20) != 0 ? ((v53 & 0x10) != 0 ? ((v53 & 8) != 0 ? ((v53 & 4) != 0 ? ((v53 & 2) != 0 ? (uint32_t)((uint8_t)v52 != 0) : 2) : 3) : 4) : 5) : 6) : 7) : 8;
    a1->f0x2ac_32 = a2->f0x27_8;
    return;
}

void sub_14086f8e0(struct s_14086f8e0_0 *a1, struct s_14086f8e0_1 *a2, void *a3, uint32_t a4)
{
    struct s_14086f8e0_33 *v1, *v8;
    uint32_t v2;
    void *v3, *v4, *v6;
    uint64_t v5, v7, v9;

    *(uint64_u *)a3 = 0;
    if (a2 == NULL) {
        *(uint128_u *)a1 = 0;
    } else {
        v1 = *(ptr_u *)((void *)a2 + ((uint64_t)(uint8_t)a4 << 3) + 8);
        v2 = *(uint32_u *)((uint8_t)a4 != 0 ? (uint64_t)a2 + 44 : (uint64_t)&a2->f0x20_32);
        if (v1 == NULL) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint64_u *)a3 = sub_142477c60(v2);
            sub_140004b40(&g_1475e7600);
            v3 = (void *)a2->f0x38_64;
            VCALL(v3, 16)(v3, a2->f0x30_64, a2->f0x40_64, 0);
            v4 = (void *)a2->f0x38_64;
            v5 = a2->f0x40_64;
            if ((uint8_t)a4 != 0) {
                v5 = v5 + a2->f0x20_32 + 4;
            }
            VCALL(v4, 16)(v4, a2->f0x30_64, v5, 0);
            v6 = (void *)a2->f0x38_64;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 10))(v6, a2->f0x30_64, *(uint64_u *)a3, v2)   != v2) {
                __trap("bp");
            }
            a1->f0x0_64 = *(uint64_u *)a3;
            sub_144d9dab0(&g_1475e7600);
            v1 = (struct s_14086f8e0_33 *)a1->f0x0_64;
        } else {
            a1->f0x0_64 = (uint64_t)v1;
        }
        a1->f0x8_64 = v2;
        if (v1->f0x0_16 == 0xdce7) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v7 = v1->f0x8_32;
            a1->f0x8_64 = v7;
            v8 = (struct s_14086f8e0_33 *)sub_142477c60(v7);
            sub_1451189f0(v1, v8);
            *(ptr_u *)a3 = v8;
            a1->f0x0_64 = (uint64_t)v8;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1920;
    *(uint16_u *)v9 = *(uint16_u *)v9 + 1;
    return;
}

void sub_14086fa70(struct s_14086fa70_0 *a1, struct s_14086fa70_1 *a2, struct s_14086fa70_2 *a3, struct s_14086fa70_3 *a4)
{
    struct s_14086fa70_32 *v1;
    uint8_t v2, v3, v12, v17, v23, v24;
    void *v4, *v7, *v13;
    uint64_t v5, v6, v9, v11, v14, v15, v16, v18, v20, v21, v22, v26;
    uint32_t v8, v10, v19, v25;

    if (a3 != NULL) {
        if (a4->f0x8_64 != 0) {
            *(uint128_u *)&a1->f0x268_64 = *(uint128_u *)&a3->f0x120_64;
            a1->f0x268_64 = (uint64_t)a2;
            v1 = (struct s_14086fa70_32 *)a4->f0x8_64;
            v2 = a3->f0x54_8;
            v3 = v2;
            if (v2 != 0) {
                v4 = (void *)a3->f0x118_64;
                v5 = 0;
                v6 = 0;
                do {
                    v7 = v4 + (v5 << 2);
                    v8 = *(uint32_u *)v7;
                    v9 = v1->f0x50_64;
                    v10 = v8 >> 26;
                    if (v8 > 0xcfffffff) {
                        if ((v9 >> ((uint64_t)(uint8_t)(v10 - 52) & 0x3f)) & 1) {
                            v11 = sub_14247a620((uint8_t)v10);
                        } else {
                            v11 = 0;
                        }
                    } else {
                        v12 = *(uint8_t *)((void *)v1 + v10 + 88);
                        if ((v9 & 0x10000000000000) != 0) {
                            v11 = sub_14247a600(v12 & 0xf);
                        } else {
                            v11 = ((uint64_t)v8 & 0xffffffffffffff00) | v12;
                        }
                    }
                    if ((uint8_t)v11 == 0) {
                        a1->f0x270_32 = a1->f0x270_32 - 1;
                    } else {
                        *(v256_u *)a2 = *(v256_u *)(a3->f0x120_64 + v6);
                        if ((int8_t)a3->f0x55_8 <= -1) {
                            a2->f0x10_32 = (uint32_t)sub_14078b960((uint8_t)(*(uint32_u *)v7 >> 26));
                        }
                        v3 = a3->f0x54_8;
                        a2 = (void *)a2 + 32;
                    }
                    v5 = v5 + 1;
                    v6 = v6 + 32;
                } while (v5 < v3);
            }
            v13 = (void *)v1 + 72;
            if (a1->f0x270_32 == 0) {
                a1->f0x268_64 = 0;
            }
            v14 = sub_142477dc0(v13, (void *)a3 + 8);
            if ((uint8_t)v14 != 0) {
                return;
            }
            if ((v1->f0x56_8 & 0x10) != 0) {
                v15 = 0;
                do {
                    v16 = sub_14247a600(*(uint8_t *)((void *)v1 + v15 + 88) & 0xf);
                    if ((uint8_t)v16 == 0) goto continue_b36;
                    v17 = *(uint8_t *)((void *)a3 + v15 + 24);
                    if ((a3->f0x10_64 & 0x10000000000000) != 0) {
                        v18 = sub_14247a600(v17 & 0xf);
                    } else {
                        v18 = (v16 & 0xffffffffffffff00) | v17;
                    }
                    if ((uint8_t)v18 == 0) {
                        v19 = v15 < 28 ? (uint32_t)v15 & 3 : (uint32_t)(v15 - 28);
                        v20 = ((uint64_t (*)(FD_ANYARGS))sub_141043ee0)((uint8_t)(v15 > 27 ? 7 : (uint32_t)((uint8_t)v15 >> 2)), __noarg);
                        v21 = sub_14083e670((uint8_t)v16);
                        a2->f0x0_64 = v20;
                        a2->f0x8_32 = v19;
                        a2->f0xc_32 = v21;
                        *(uint64_u *)&a2->f0x10_32 = 31;
                        *(uint64_u *)((void *)a2 + 24) = 1;
                        a1->f0x270_32 = a1->f0x270_32 + 1;
                        a2 = (void *)a2 + 32;
                    }
                continue_b36:
                    v15 = v15 + 1;
                } while (v15 != 52);
                return;
            }
            v22 = 0;
            do {
                v23 = *(uint8_t *)((void *)v1 + v22 + 88);
                if (v23 == 0) goto continue_b28;
                v24 = *(uint8_t *)((void *)a3 + v22 + 24);
                if ((a3->f0x10_64 & 0x10000000000000) != 0) {
                    v14 = sub_14247a600(v24 & 0xf);
                } else {
                    v14 = (v14 & 0xffffffffffffff00) | v24;
                }
                if ((uint8_t)v14 == 0) {
                    v25 = v22 < 28 ? (uint32_t)v22 & 3 : (uint32_t)(v22 - 28);
                    v26 = ((uint64_t (*)(FD_ANYARGS))sub_141043ee0)((uint8_t)(v22 > 27 ? 7 : (uint32_t)((uint8_t)v22 >> 2)), __noarg);
                    v14 = sub_14083e670(v23);
                    a2->f0x0_64 = v26;
                    a2->f0x8_32 = v25;
                    a2->f0xc_32 = v14;
                    *(uint64_u *)&a2->f0x10_32 = 31;
                    *(uint64_u *)((void *)a2 + 24) = 1;
                    a1->f0x270_32 = a1->f0x270_32 + 1;
                    a2 = (void *)a2 + 32;
                }
            continue_b28:
                v22 = v22 + 1;
            } while (v22 != 52);
            return;
        }
    }
    a1->f0x270_32 = 0;
    a1->f0x268_64 = 0;
    return;
}
