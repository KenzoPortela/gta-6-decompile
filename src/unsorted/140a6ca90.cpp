#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a6ca90.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/140032130.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140084d70.h"
#include "unsorted/1401526c0.h"
#include "unsorted/140152eb0.h"
#include "unsorted/140250850.h"
#include "unsorted/14045ca60.h"
#include "unsorted/140468500.h"
#include "unsorted/1404adea0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/14055e3f0.h"
#include "unsorted/1405cbca0.h"
#include "unsorted/1409d5b50.h"
#include "unsorted/140a82910.h"
#include "unsorted/140b8ce10.h"
#include "unsorted/1410660a0.h"
#include "unsorted/141ab81f0.h"
#include "unsorted/142073eb0.h"
#include "unsorted/1420804c0.h"
#include "unsorted/143aa52c0.h"
#include "unsorted/143bb8170.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144de7c10.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144f00b30.h"
#include "unsorted/144f4e390.h"
#include "unsorted/144f9f800.h"
#include "unsorted/144fc9b60.h"
#include "unsorted/144ff6880.h"
#include "unsorted/1451040e0.h"
#include "unsorted/1451f9a70.h"
#include "unsorted/14521dcb0.h"
#include "unsorted/1452669f0.h"
#include "unsorted/145301d10.h"
#include "unsorted/145588f00.h"
#include "unsorted/1455db8cc.h"

uint64_t class_146535210__vf8(struct class_146535210 *self, uint16_t a2)
{
    void *v1, *v7, *v8, *v9, *v12, *v18, *v33, *v35, *v55, *v58, *v77, *v79;
    uint32_t v2, v5, v6, v10, v37, v38, v39, v40, v46, v50, v59, v80;
    uint64_t v3, v13, v21, v22, v26, v27, v28, v30, v31, v32, v43, v48, v49, v52, v53, v57, v72, v73,
        v78;
    struct s_140a6ca90_33 *v4;
    struct s_140a6ca90_34 *v11;
    bool v14;
    uint8_t v15, v17, v44, v45, v47, v66, v82, v83, v84;
    struct s_140a6ca90_37 *v16;
    struct s_140a6ca90_38 *v19;
    struct s_140a6ca90_39 *v20;
    struct s_143bb8490_1 *v23;
    struct s_140a6ca90_44 *v24;
    struct s_140a6ca90_45 *v25;
    uint16_t v29, v54, v76;
    v256_t v34, v36;
    struct s_1409d7be0_0 *v41;
    struct s_140a6ca90_43 *v42;
    struct s_140a6ca90_46 *v51;
    uint128_t v56, v60, v61, v62, v63, v64, v65, v67, v68, v69, v70, v71, v74, v75, v81;
    uint8_t local_408[72];
    uint8_t local_3c0[24];
    uint128_t local_3a8;
    uint8_t local_398[60];
    uint128_t local_358;
    uint128_t local_348;
    uint8_t local_338[626];

    v1 = ((char *)((void *)self)) + (uint64_t)a2 * 56;
    v2 = *(uint32_u *)(((char *)(v1)) + 0x5048);
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return 0;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
    v9 = ((char *)(v8)) + 156;
    v10 = *(uint32_u *)v9;
    if ((uint8_t)sub_144fc9b60(v10) != 0) {
        if ((uint8_t)sub_145301d10(v10) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144ff6880(v10) != 0) {
        if ((uint8_t)sub_144f9f800(v10) == 0) {
            return 2;
        }
    }
    v11 = (struct s_140a6ca90_34 *)sub_1451041e0(v10);
    sub_144de7c10(sub_1452669f0(((void *)(*(uint64_u *)*(uint64_u *)&g_149975a58))), v8);
    if ((uint8_t)sub_144f4e390(((uint64_t)(v8)), 8) != 0) {
        if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v8)), ((struct s_140001830_35 *)(&g_14929c550))) != 0) {
            return 0;
        }
        v12 = ((char *)(v8)) + 32;
        v13 = *(uint64_u *)v12;
        v14 = v11 == NULL;
        if (v14) {
            v15 = 0;
        } else {
            if (((struct class_146528770 *)((struct class_146528770 *)v11))->vf6() == 0) {
                v15 = 0;
            } else if (*(uint16_u *)(((struct class_146528770 *)((struct class_146528770 *)v11))->vf6() + 8) == 0) {
                v15 = 0;
            } else if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v8)), ((struct s_140001830_35 *)(&g_14929c570))) != 0) {
                v15 = 1;
            } else {
                v15 = (uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v8)), ((struct s_140001830_35 *)(&g_14929c590)));
            }
            v11->f0xec_8 = v11->f0xec_8 & 0xbf;
            v16 = (struct s_140a6ca90_37 *)((struct class_146528770 *)((struct class_146528770 *)v11))->vf6();
            if (v16 == NULL) {
                return 0;
            }
            if (v15 == 0) {
                v16->f0x8_16 = 0;
            }
            v11->f0x120_16 = 0;
        }
        *(uint64_u *)&local_3c0[8] = v13;
        if ((uint8_t)sub_145588f00(((struct s_1400016d0_33 *)(v8))) == 0) {
            v17 = (uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v8)), ((struct s_140001830_35 *)(&g_14929c570)));
        } else {
            v18 = (void *)sub_144e3bfa0(v8);
            if (sub_144e8f430(v18, *(uint32_u *)&g_14aae388c) == 0) {
                v17 = 1;
            } else {
                v17 = (uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v8)), ((struct s_140001830_35 *)(&g_14929c570)));
            }
        }
        v19 = ((struct s_14055e570_33 *)(*(ptr_u *)&g_1492e3560));
        v20 = ((struct s_14000b830_32 *)(*(ptr_u *)v12));
        if (v20 == NULL) {
            v21 = 0;
        } else {
            v21 = v20->f0x60_64;
        }
        v22 = sub_1409d7c60(v19->f0x1ca68_32, ((void *)(v19->f0x1ca70_64)), v21);
        if ((uint8_t)sub_145588f00(((struct s_1400016d0_33 *)(v8))) != 0) {
            if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v8)), ((struct s_140001830_35 *)(&g_14929c5b0))) != 0) {
                if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v8)), ((struct s_140001830_35 *)(&g_14929c5d0))) != 0) {
                    return 0;
                }
            }
        }
        if (*(uint64_u *)(((char *)(v8)) + 56) == 0) {
            return 2;
        }
        if ((uint8_t)v22 == 0) {
            if ((uint8_t)sub_142073eb0(((struct class_1462e6510 *)(v8))) == 0) {
                return 0;
            }
        }
        v23 = ((struct s_1405cc120_34 *)(((char *)(v1)) + 0x5040));
        local_358 = *(uint128_t *)(((char *)(v8)) + 112);
        sub_144dc3790(&local_358, &local_3a8);
        if ((*(uint8_t *)(((char *)(v1)) + 0x5074) & 2) != 0) {
            v24 = (struct s_140a6ca90_44 *)sub_14055e550(*(uint32_u *)(((char *)(v1)) + 0x5070));
            if (v24 == NULL) {
                sub_143bb8490(self, v23);
                return 0;
            }
            v25 = (struct s_140a6ca90_45 *)v24->f0x6d0_64;
            if (v25 == NULL) {
                sub_143bb8490(self, v23);
                return 0;
            }
            v26 = sub_145104650(&local_3a8);
            local_348 = local_3a8;
            if (sub_143aa52c0(((void *)(v25->f0x78_64)), v25->f0x80_16, &local_348, (uint32_t)v26) != 0) {
                return 0;
            }
        }
        *(uint32_u *)local_3c0 = 0;
        *(ptr_u *)&local_3c0[16] = v23;
        if (*(int32_u *)&g_14929c600 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14929c600);
            if (*(uint32_u *)&g_14929c600 == -1) {
                *(uint64_u *)&g_14929c5f0 = 0;
                *(uint32_u *)&g_14929c5f8 = 0;
                atexit(sub_143bb8910);
                sub_1455db934(&g_14929c600);
            }
        }
        *(uint16_u *)&g_14929c5f8 = 0;
        if (v15 != 0) {
            if (*(uint16_u *)(((struct class_146528770 *)((struct class_146528770 *)v11))->vf6() + 8) != 0) {
                v27 = 0;
                v23 = (struct s_143bb8490_1 *)147;
                for (;;) {
                    if (v27 >= *(uint16_u *)(((struct class_146528770 *)((struct class_146528770 *)v11))->vf6() + 8)) break;
                    v28 = ((struct class_146528770 *)((struct class_146528770 *)v11))->vf6();
                    v29 = *(uint16_u *)&g_14929c5f8;
                    v30 = *(uint64_u *)v28;
                    if (v29 != *(uint16_u *)&g_14929c5fa) {
                        v31 = v29;
                    } else {
                        sub_144f00b30(((struct s_14034d990_32 *)(&g_14929c5f0)), (uint64_t)v29 + 16, v29);
                        v31 = *(uint16_u *)&g_14929c5f8;
                    }
                    v32 = v30 + (uint64_t)v23;
                    v33 = *(ptr_u *)&g_14929c5f0;
                    *(uint16_u *)&g_14929c5f8 = v31 + 1;
                    v34 = *(v256_u *)(v32 - 147);
                    v35 = ((char *)(v33)) + ((uint32_t)((uint64_t)(uint16_t)v31 * 5) << 5);
                    *(v256_u *)(((char *)(v35)) + 24) = *(v256_u *)(v32 - 123);
                    *(v256_u *)v35 = v34;
                    *(uint64_u *)(((char *)(v35)) + 56) = *(uint64_u *)(v32 - 91);
                    *(uint32_u *)(((char *)(v35)) + 64) = *(uint32_u *)(v32 - 83);
                    v36 = *(v256_u *)(v32 - 59);
                    *(v256_u *)(((char *)(v35)) + 68) = *(v256_u *)(v32 - 79);
                    *(v256_u *)(((char *)(v35)) + 88) = v36;
                    *(uint8_t *)(((char *)(v35)) + 120) = *(uint8_t *)(v32 - 27);
                    v37 = *(uint32_u *)(v32 - 26);
                    *(uint32_u *)(((char *)(v35)) + 124) = *(uint32_u *)(v32 - 23);
                    *(uint32_u *)(((char *)(v35)) + 121) = v37;
                    *(uint8_t *)(((char *)(v35)) + 128) = *(uint8_t *)(v32 - 19);
                    v38 = *(uint32_u *)(v32 - 18);
                    *(uint32_u *)(((char *)(v35)) + 132) = *(uint32_u *)(v32 - 15);
                    *(uint32_u *)(((char *)(v35)) + 129) = v38;
                    *(uint8_t *)(((char *)(v35)) + 136) = *(uint8_t *)(v32 - 11);
                    v39 = *(uint32_u *)(v32 - 10);
                    *(uint32_u *)(((char *)(v35)) + 140) = *(uint32_u *)(v32 - 7);
                    *(uint32_u *)(((char *)(v35)) + 137) = v39;
                    *(uint16_u *)(((char *)(v35)) + 144) = *(uint16_u *)(v32 - 3);
                    *(uint8_t *)(((char *)(v35)) + 146) = *(uint8_t *)(v32 - 1);
                    v40 = *(uint32_u *)(v32 + 3);
                    *(uint32_u *)(((char *)(v35)) + 147) = *(uint32_u *)v32;
                    *(uint32_u *)(((char *)(v35)) + 150) = v40;
                    v27 = v27 + 1;
                    v23 = ((struct s_1405cc120_34 *)(((char *)((void *)v23)) + 160));
                }
            }
        }
        v41 = ((struct class_146527878 *)(*(ptr_u *)&g_1492e3560));
        if ((((uint8_t)v22 ^ 1) | v17) == 0) {
            v42 = ((struct s_14000b830_32 *)(*(ptr_u *)v12));
            if (v42 == NULL) {
                v43 = 0;
            } else {
                v43 = v42->f0x60_64;
            }
            if (sub_141066200(((struct s_141066200_0 *)(((char *)((void *)v41)) + 0x1ca68)), v43) == 0) {
                return 2;
            }
            v41 = ((struct class_146527878 *)(*(ptr_u *)&g_1492e3560));
        }
        if (v17 == 0) {
            if ((uint8_t)((struct class_146527878 *)(v41))->sub_1409d7be0(((struct s_1400016d0_33 *)(v8)), ((uint64_t)(&g_14929c5f0)), local_3c0) == 0) {
                v44 = (uint8_t)((struct class_146527878 *)(*(uint64_u *)&g_1492e3560))->sub_140b8ce10(((struct s_1400016d0_33 *)(v8)), ((struct s_14034d990_32 *)(&g_14929c5f0)), local_3c0);
                v45 = 0;
            } else {
                v44 = 0;
                v45 = 1;
            }
            v46 = 0;
        } else {
            v46 = (uint32_t)((struct class_146527878 *)(v41))->sub_141ab81f0(((struct s_1400016d0_33 *)(v8)), local_3c0);
            v44 = 0;
            v45 = 0;
        }
        v47 = v44 | (uint8_t)v46;
        if (!v14) {
            v11->f0xe4_32 = *(uint32_u *)local_3c0;
        }
        if (((v45 | v47) & (*(uint16_u *)&g_14929c5f8 != 0)) == 0) {
            if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v8)), ((struct s_140001830_35 *)(&g_14929c570))) == 0) {
                if ((v17 & (uint8_t)v46) != 0) {
                    return 3;
                }
                v48 = *(uint64_u *)(*(uint64_u *)&local_3c0[8] + 80);
                v49 = (uint64_t)(!((v48 >> 22) & 1) & (uint8_t)sub_1451f9a70(v48)) * 3;
                return v49;
            }
            if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v8)), ((struct s_140001830_35 *)(&g_14929c570))) != 0) {
                if ((uint8_t)((struct class_146527878 *)(*(uint64_u *)&g_1492e3560))->sub_1409d7be0(((struct s_1400016d0_33 *)(v8)), ((uint64_t)(&g_14929c5f0)), local_3c0) == 0) {
                    ((struct class_146527878 *)(*(uint64_u *)&g_1492e3560))->sub_140b8ce10(((struct s_1400016d0_33 *)(v8)), ((struct s_14034d990_32 *)(&g_14929c5f0)), local_3c0);
                }
                if (*(uint16_u *)&g_14929c5f8 == 0) {
                    return 0;
                }
            }
        }
        if (v14) {
            if (((uint32_t)28 >> (*(uint32_u *)(((char *)(v8)) + 48) & 0x1f)) & 1) {
                v50 = (uint32_t)*(uint8_t *)(((char *)(v8)) + 185) & 2;
                if (v50 != 0) {
                    return v50;
                }
            }
            v11 = (struct s_140a6ca90_34 *)sub_1451041e0(*(uint32_u *)v9);
            if (v11 == NULL) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v8)), *(uint16_u *)(((char *)(v8)) + 192), 0x10003, 1, 1, 1, 1, 5);
                v11 = (struct s_140a6ca90_34 *)sub_1451041e0(*(uint32_u *)v9);
                if (v11 == NULL) {
                    return 0;
                }
            }
        }
        v51 = ((struct s_140014c20_0 *)(*(ptr_u *)&g_14929c5f0));
        *(uint8_t *)&local_3c0[7] = v47;
        *(uint32_u *)&local_3c0[8] = v46;
        v11->f0x88_32 = v51->f0x8_32;
        if (v45 == 0) {
            if ((v44 & (*(uint16_u *)&g_14929c5f8 != 0)) == 1) {
                v52 = 56;
                v53 = 0;
                do {
                    v54 = v11->f0x120_16;
                    v55 = (void *)v11->f0x118_64;
                    v56 = *(uint64_u *)(*(uint64_u *)&g_14929c5f0 + v52);
                    if (v54 != v11->f0x122_16) {
                        v57 = v54;
                        v58 = v55;
                    } else {
                        v59 = (uint64_t)v54 + 16;
                        v58 = (void *)sub_144d9c140(16, v59 << 4);
                        if (v54 != 0) {
                            memcpy(v58, v55, (uint32_t)v54 << 4);
                        }
                        if (v55 != NULL) {
                            sub_144d9c130(((uint64_t)(v55)));
                        }
                        v11->f0x122_16 = v59;
                        v11->f0x118_64 = (uint64_t)v58;
                        v57 = v11->f0x120_16;
                    }
                    v53 = v53 + 1;
                    v11->f0x120_16 = v57 + 1;
                    *(uint128_t *)(((char *)(v58)) + ((uint32_t)(uint16_t)v57 << 4)) = v_shuffle32x4(v56, v56, 0, 1, 4, 4);
                    v52 = v52 + 160;
                } while (v53 < *(uint16_u *)&g_14929c5f8);
            }
        } else if ((uint8_t)sub_1420804c0(v8, local_398) != 0) {
            v60 = *(uint128_t *)local_398;
            v61 = *(uint128_t *)&local_398[16];
            v62 = *(uint128_t *)&local_398[32];
            v63 = *(uint32_u *)&local_398[48];
            v64 = *(uint32_u *)&local_398[52];
            v65 = *(uint32_u *)&local_398[56];
            *(uint16_u *)&local_338[624] = 0;
            sub_14521dcb0(((struct s_14033a450_0 *)(local_338)), ((struct s_1400016d0_33 *)(v8)), 0);
            v66 = *(uint8_t *)&local_338[624];
            if (v66 != 0) {
                v67 = v_shuffle32x4(v60, v62, 0, 4, 1, 5);
                v68 = v_shuffle32x4(v61, 0, 0, 4, 1, 5);
                v69 = v_shuffle32x4(v67, v68, 0, 4, 1, 5);
                v70 = v_shuffle32x4(v67, v68, 2, 6, 3, 7);
                v71 = v_shuffle32x4(v_shuffle32x4(v60, v62, 2, 6, 3, 7), v_shuffle32x4(v61, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v72 = 0;
                do {
                    v73 = (uint64_t)local_408 + v72;
                    v74 = *(uint32_u *)(v73 + 240);
                    v75 = *(uint32_u *)(v73 + 244);
                    v76 = v11->f0x120_16;
                    v77 = (void *)v11->f0x118_64;
                    if (v76 != v11->f0x122_16) {
                        v78 = v76;
                        v79 = v77;
                    } else {
                        v80 = (uint64_t)v76 + 16;
                        v79 = (void *)sub_144d9c140(16, v80 << 4);
                        if (v76 != 0) {
                            memcpy(v79, v77, (uint32_t)v76 << 4);
                        }
                        if (v77 != NULL) {
                            sub_144d9c130(((uint64_t)(v77)));
                        }
                        v11->f0x122_16 = v80;
                        v11->f0x118_64 = (uint64_t)v79;
                        v78 = v11->f0x120_16;
                    }
                    v72 = v72 + 16;
                    v11->f0x120_16 = v78 + 1;
                    v81 = v_fmuladd32x4(v71, 0, v_fmuladd32x4(v70, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v69, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v71), v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v70, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v69)))))));
                    *(uint128_t *)(((char *)(v79)) + ((uint32_t)(uint16_t)v78 << 4)) = v_shuffle32x4(v81, v81, 0, 1, 4, 4);
                } while ((uint32_t)v66 << 4 != v72);
            }
        }
        v82 = *(uint32_u *)&local_3c0[8];
        v83 = *(uint8_t *)&local_3c0[7];
        *(ptr_u *)(*(uint64_u *)&local_3c0[16] + 16) = v11;
        v84 = v11->f0xec_8 & 0xf2;
        v11->f0xe4_32 = *(uint32_u *)local_3c0;
        v11->f0xec_8 = (v82 << 3) | (v83 << 2) | v84;
        sub_140a82910(((struct s_140a82910_0 *)(v11)));
        sub_1451043c0(((struct s_1400016d0_33 *)(v8)));
        sub_141067160(v11);
        return 1;
    }
    if (v11 != NULL) {
        if (((struct class_146528770 *)((struct class_146528770 *)v11))->vf6() != 0) {
            *(uint16_u *)(((struct class_146528770 *)((struct class_146528770 *)v11))->vf6() + 8) = 0;
        }
    }
    return 0;
}
