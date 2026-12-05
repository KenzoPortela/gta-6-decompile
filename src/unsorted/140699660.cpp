#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140699660.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140049600.h"
#include "unsorted/14005b0b0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14012c050.h"
#include "unsorted/14012c1f0.h"
#include "unsorted/14013b010.h"
#include "unsorted/140193d70.h"
#include "unsorted/1401f7500.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1403311d0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140441520.h"
#include "unsorted/140461da0.h"
#include "unsorted/140461e80.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140699570.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/140832db0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/14102dcd0.h"
#include "unsorted/14138ba40.h"
#include "unsorted/141f7eb00.h"
#include "unsorted/1424cd320.h"
#include "unsorted/1426f0fc0.h"
#include "unsorted/1426f2a00.h"
#include "unsorted/14320aeb0.h"
#include "unsorted/14361b330.h"
#include "unsorted/143988600.h"
#include "unsorted/14462f100.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144ecd210.h"
#include "unsorted/144f514d0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144faa920.h"
#include "unsorted/1450021f0.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/1451ed0d0.h"
#include "unsorted/1451ee110.h"
#include "unsorted/1453ffbd0.h"
#include "unsorted/145504340.h"
#include "unsorted/1455db8cc.h"

void class_14653e240__vf21(struct class_14653e240 *self, uint64_t a2, struct s_140699660_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    struct s_140699660_33 *v1;
    void *v2, *v3, *v8, *v13, *v18, *v48, *v51;
    uint64_t v4, v5, v7, v16, v17, v30, v32, v33, v37, v47, v49;
    struct s_140699660_34 *v6;
    struct s_140699660_35 *v9;
    struct s_140699660_37 *v10, *v12;
    uint16_t v11;
    struct s_140699660_38 *v14;
    struct s_144e40a00_0 *v15;
    uint128_t v19, v20, v24, v25, v29, v41, v52, v53, v54;
    float v21, v22, v23, v26, v27;
    struct s_140699660_45 *v28;
    struct s_140699660_47 *v31;
    struct s_144f515e0_0 *v34;
    struct s_140699660_51 *v35;
    uint32_t v36, v44;
    struct s_140699660_53 *v38;
    int16_t v39;
    struct s_14138ba40_0 *v40;
    struct class_14665a300 *v42;
    struct class_146714550 *v43;
    struct s_140699660_40 *v45;
    uint8_t v46, v58;
    struct s_14102dcd0_2 *v50;
    struct s_140699660_41 *v55;
    struct s_140461e80_0 *v56;
    struct s_140699660_49 *v57;
    struct s_143988600_0 *v59;
    uint64_t local_130;
    uint8_t local_128[8];
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[64];
    uint8_t local_c8[40];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[12];

    v1 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    *(uint64_u *)local_128 = 0;
    local_120 = (uint16_t)a4;
    v2 = (void *)v1->f0x28_64;
    v3 = ((char *)(v2)) + ((uint32_t)(uint16_t)a4 << 4);
    if (*(uint16_u *)(((char *)(v3)) + 8) != (uint16_t)(a4 >> 16)) {
        v4 = 0;
    } else {
        v4 = *(uint64_u *)v3;
    }
    v5 = self->f0x8_64;
    local_130 = v4;
    local_110 = a2;
    v6 = (struct s_140699660_34 *)(uint64_t)((uint32_t)a2 >> 16);
    v7 = (uint32_t)(uint16_t)a2 << 4;
    v8 = ((char *)(v2)) + v7;
    if (*(uint16_u *)(((char *)(v8)) + 8) == (uint16_t)(a2 >> 16)) {
        v9 = ((struct s_140699660_35 *)(*(ptr_u *)v8));
        if (v9 != NULL) {
            v10 = ((struct s_14012c1f0_35 *)(*(ptr_u *)(v9->f0x8_64 + 32)));
            if (v10 != NULL) {
                if ((((uint16_t)(a2 >> 32) == 0xfffe) | (v10->f0x10_8 != 6)) != 0) {
                    *(uint64_u *)local_128 = v10->f0x18_32;
                } else {
                    v11 = (uint16_t)sub_1403dc2f0(v9, a2 >> 32);
                    if (v11 != 0xffff && v11 < v10->f0x9a_16) {
                        v12 = ((struct s_14012c1f0_35 *)(*(ptr_u *)(v10->f0x70_64 + ((uint64_t)v11 << 3))));
                        if (v12 != NULL) {
                            *(uint64_u *)local_128 = v12->f0x18_32;
                        }
                    }
                }
            }
        }
    }
    v13 = (void *)(v5 & 0xfffffffffffffff0);
    v14 = (struct s_140699660_38 *)sub_144ecd460(self->f0x8_64);
    if (v14 != NULL) {
        v15 = (struct s_144e40a00_0 *)sub_1450bb780(v14->f0x9c_32);
        if (v15 == NULL) {
            *(uint128_t *)local_c8 = 0;
        } else {
            sub_144e40a00(v15, local_c8);
        }
        v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v7;
        if (*(uint16_u *)(v16 + 8) != (uint16_t)(a2 >> 16)) {
            v17 = 0;
        } else {
            v17 = *(uint64_u *)v16;
        }
        if (v17 == self->f0x860_64) {
            v18 = ((char *)(v13)) + 156;
            if ((uint8_t)sub_144dd11b0(*(uint32_u *)v18) == 0) {
                sub_144e40a00(self, local_108);
                v19 = *(uint128_t *)local_108;
                v20 = v_fmul32x4(v19, v19);
                v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
                v22 = as_f32(rsqrtss(as_u32(v21)));
                if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v21) & as_u32(f32_fma(f32_fma(-0.5f, v22 * v22 * v21, 0.5f), v22, v22) * v21)) > 2.0f)) {
                    sub_144e40a00(self, local_78);
                    v23 = *(float_u *)&local_78[8];
                    if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v23) ^ u128(0x8000000080000000, 0x8000000080000000))), v23) > 1.0f)) goto L_b20;
                }
                v24 = *(uint128_t *)local_c8;
                v25 = v_fmul32x4(v24, v24);
                v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
                v27 = as_f32(rsqrtss(as_u32(v26)));
                if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v26), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26), 0, 32))) > 2.0f)) {
                    v28 = (struct s_140699660_45 *)local_130;
                    if (v28 == NULL) goto L_b20;
                    v29 = v_shuffle64x2(v24, v24, 1, 2);
                    if (!(f32_max_x86(as_f32((uint32_t)(v29 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v29)) > 1.0f)) goto L_b20;
                } else {
                    v28 = (struct s_140699660_45 *)local_130;
                    if (v28 == NULL) goto L_b20;
                }
                if (v28->f0x156_8 != 1) {
                    v30 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)local_120 << 4);
                    if (*(uint16_u *)(v30 + 8) == (uint16_t)(a4 >> 16)) {
                        v31 = ((struct s_140699660_47 *)(*(ptr_u *)v30));
                        if (v31 != NULL) {
                            v32 = v31->f0xf8_64;
                            v6 = ((struct s_14012c050_35 *)(*(ptr_u *)(v31->f0x8_64 + 32)));
                            if ((((uint16_t)(a4 >> 32) == 0xfffe) | (v6->f0x10_8 != 6)) == 0) {
                                if (v6->f0x88_64 != 0) {
                                    v33 = ((uint64_t)(sub_1403dc2f0(v31, a4 >> 32)));
                                    v28 = (struct s_140699660_45 *)local_130;
                                    if ((uint16_t)v33 == 0xffff) goto L_b52;
                                    v32 = v32 & *(uint64_u *)(v6->f0x88_64 + ((uint32_t)(uint16_t)v33 << 4));
                                }
                            }
                            v6 = (struct s_140699660_34 *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
                            if ((v32 >> 19) & 1) goto L_b72;
                        }
                    }
                L_b52:
                    if (((uint32_t)v28->f0x155_8 | 4) != 13) {
                        *(uint64_u *)local_108 = self->f0x860_64;
                        *(uint64_u *)&local_108[8] = 0xffffffff00000000;
                        *(uint16_u *)&local_108[16] = 1;
                        if ((uint8_t)sub_140441670(v28, 0xffffffff00000000, ((struct s_140004330_32 *)(local_108))) == 0) {
                            if ((self->f0x23b_8 & 2) != 0) {
                                v6 = (struct s_140699660_34 *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
                            } else {
                                if (v14->f0x38_64 != 0) {
                                    v6 = (struct s_140699660_34 *)sub_1402c4ea0(((struct s_14002cd70_0 *)(local_130)));
                                    if ((uint64_t)v6 == sub_1402c4ea0(((struct s_14002cd70_0 *)(v14->f0x38_64)))) {
                                        v6 = (struct s_140699660_34 *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
                                        goto L_b72;
                                    }
                                }
                                v6 = (struct s_140699660_34 *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
                                if (a3 != NULL) {
                                    local_118 = ((uint64_t)(sub_144f515e0(((struct class_1462e68f0 *)(a3)))));
                                    v34 = (struct s_144f515e0_0 *)sub_144f515e0(v14);
                                    if (local_118 == (uint64_t)v34) goto L_b72;
                                }
                                v35 = (struct s_140699660_51 *)local_130;
                                if (v35->f0x156_8 == 2) {
                                    sub_144e43930(((struct s_14002cd70_0 *)(v35)), ((struct s_14016a100_0 *)(local_108)));
                                    if (400.0f > as_f32((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)local_130 + 56))(local_130, *(uint64_u *)local_108, 0, 0, 0))) goto L_b72;
                                    v35 = (struct s_140699660_51 *)local_130;
                                }
                                v36 = v35->f0x155_8;
                                if ((((v36 & 0xfffffffe) != 2) & (v36 - 11 > 5)) == 0) {
                                    v37 = sub_140193d70(v35, a4, 1);
                                    v38 = (struct s_140699660_53 *)v35->f0x1a8_64;
                                    if ((uint16_t)v37 == 0xffff) {
                                        v39 = 0xffff;
                                    } else {
                                        v39 = *(uint16_u *)(v38->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v37 * 5) << 4) + 72);
                                    }
                                    if ((*(uint8_t *)(v38->f0x20_64 + (int64_t)v39 * 112) & 8) != 0) goto L_b72;
                                }
                                v40 = (struct s_14138ba40_0 *)sub_1450021f0(self->f0x234_32, self->f0xb30_32);
                                if (v40 == NULL) {
                                    v6 = NULL;
                                } else {
                                    v6 = (struct s_140699660_34 *)(uint64_t)(uint32_t)sub_14138ba40(v40, a3);
                                }
                            }
                        } else {
                            v6 = (struct s_140699660_34 *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
                        }
                    } else {
                        v6 = (struct s_140699660_34 *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
                    }
                L_b72:
                    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                        sub_1455db8cc(&g_14ab767b8);
                        if (*(uint32_u *)&g_14ab767b8 == -1) {
                            *(uint64_u *)&g_14ab767a0 = 0;
                            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                            sub_1455db934(&g_14ab767b8);
                        }
                    }
                    v41 = *(uint128_u *)&g_14ab767a0;
                    *(uint64_u *)&local_108[48] = *(uint64_u *)&g_14ab767b0;
                    *(uint128_u *)&local_108[32] = v41;
                    *(ptr_u *)local_108 = local_108;
                    *(uint32_u *)&local_108[8] = 23;
                    *(uint32_u *)&local_108[24] = 0;
                    *(uint8_t *)&local_108[28] = 0;
                    *(uint64_u *)&local_108[16] = 0xffffffff00000000;
                    *(uint32_u *)&local_108[56] = 0;
                    sub_1451eda70(((struct s_1403315c0_1 *)(local_108)));
                    *(uint8_t *)&local_108[57] = *(uint8_t *)&local_108[57] | 0x40;
                    if ((uint8_t)(uint64_t)v6 == 0) {
                        if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(v13)), ((struct s_1403315c0_1 *)(local_108))) != 0) {
                            if ((uint8_t)sub_14506d5a0(*(uint32_u *)v18) != 0) {
                                v42 = (struct class_14665a300 *)sub_1446310d0(1000, 0xffffffff, 0.0, 2);
                                v43 = (struct class_146714550 *)sub_140871a00();
                                if (v43 == NULL) {
                                    v42->vt->vf0(v42, 1);
                                } else {
                                    ((struct class_146209880 *)((struct class_146209880 *)v43))->ctor();
                                    v43->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
                                    v43->f0x10_32 = 344;
                                    v43->f0xa0_16 = 0;
                                    v43->f0xa8_64 = (uint64_t)v42;
                                    sub_140871790(*(uint32_u *)v18, v43);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b20:
    v44 = a7;
    v45 = (struct s_140699660_40 *)a8;
    if (a3 != NULL) {
        v46 = a3->f0x30_8;
        if (v46 == 4) {
            v47 = (uint32_t)local_120 << 4;
            v48 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v47);
            if ((uint8_t)VCALL(v48, 22)(v48)   != 0) {
                v49 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v47;
                if (*(uint16_u *)(v49 + 8) != (uint16_t)(a4 >> 16)) {
                    v50 = NULL;
                } else {
                    v50 = ((struct s_14002cd70_0 *)(*(ptr_u *)v49));
                }
                if (*(uint32_u *)local_128 == 0xc21c1aec || *(uint32_u *)local_128 == 0x85437605) {
                    v51 = (void *)a5;
                    *(uint32_u *)local_c8 = *(uint32_u *)&g_14abbef40;
                    *(uint32_u *)&local_c8[4] = 3000;
                    *(uint64_u *)&local_c8[8] = 0x3f00000043fa0000;
                    *(uint64_u *)&local_c8[16] = 0x3f00000044160000;
                    *(uint64_u *)&local_c8[24] = 0x3ca3d70a3d4ccccd;
                    *(uint64_u *)&local_c8[32] = 0xbf800000;
                    sub_144e40a00(self, &local_98);
                    v52 = *(uint128_t *)v51;
                    v53 = *(uint128_t *)v45;
                    *(uint64_u *)local_108 = 0;
                    *(uint128_t *)&local_108[16] = v52;
                    v54 = local_98;
                    *(uint128_t *)&local_108[32] = v53;
                    *(uint128_t *)&local_108[48] = v54;
                    if ((uint8_t)sub_14102dcd0(((struct s_1400016d0_33 *)(v13)), a3, v50, ((struct s_14102dcd0_3 *)(local_c8)), ((uint64_t)(local_108))) == 0) {
                        if ((uint8_t)sub_141f7eb00(((struct s_1400016d0_33 *)(v13)), a3, v50, ((struct s_141f7eb00_3 *)(local_c8)), ((uint64_t)(local_108))) != 0) {
                            sub_1424cdb80(((struct s_1424cdb80_0 *)(sub_14073b020(((void *)(*(uint64_u *)*(uint64_u *)&g_1492defb8))))), ((struct s_1400016d0_33 *)(v13)), a3, ((struct s_1400095e0_35 *)(local_c8)), ((uint64_t)(local_108)));
                        }
                    } else {
                        sub_1424cd320(*(uint64_u *)*(uint64_u *)&g_1492defb8, v13, a3, ((struct s_1400095e0_35 *)(local_c8)), ((uint64_t)(local_108)));
                    }
                }
            }
        } else if (v46 == 2) {
            v55 = (struct s_140699660_41 *)sub_144fa1860(*(uint32_u *)(((char *)(v13)) + 156));
            if (v55 != NULL && (int8_t)v55->f0xe58_8 <= -1) {
                if (((uint64_t)(sub_1451ee110(self->f0x9a0_64))) != (uint64_t)a3) {
                    if ((uint8_t)sub_1451bb770(*(uint32_u *)(a3->f0x20_64 + 92)) != 0) {
                        v56 = (struct s_140461e80_0 *)sub_145504340(a3->f0x9c_32);
                        if (v56 != NULL) {
                            sub_140461e80(v56, 0, 0, 3.4028235e38f, 0x7f7fffff, 0, 0);
                        }
                    }
                }
            }
        }
        v57 = (struct s_140699660_49 *)sub_1450bb780(a3->f0x9c_32);
        if (v57 != NULL) {
            v58 = v57->f0x10_32;
            if ((v58 & 4) != 0) {
                if ((uint8_t)sub_143622330(*(uint32_u *)(((char *)(v13)) + 156)) == 0) {
                    if ((v58 & 2) != 0) {
                        sub_1426f2a00(((struct s_140001440_32 *)(v13)));
                    }
                    sub_1426f0fc0(((struct s_140051d40_34 *)(v13)), a3, 79, 393);
                }
            } else if ((v58 & 8) != 0) {
                sub_1426f2a00(((struct s_140001440_32 *)(v13)));
                sub_1426f0fc0(((struct s_140051d40_34 *)(v13)), a3, 79, 393);
            }
        }
    }
    ((struct class_146535450 *)((struct class_146535450 *)self))->vf21(((void *)(local_110)), a3, a4, __noarg, __noarg, v44);
    if ((self->f0x234_8 & 0x40) != 0) {
        sub_14320aeb0(((struct class_1462e6510 *)(v13)), a3, v44, v45->f0x8_32);
    }
    v59 = (struct s_143988600_0 *)sub_144fab120(*(uint32_u *)(((char *)(v13)) + 156));
    if (v59 != NULL) {
        local_88 = *(uint128_t *)v45;
        sub_143988600(v59, a3, &local_88, a4);
    }
    return;
}
