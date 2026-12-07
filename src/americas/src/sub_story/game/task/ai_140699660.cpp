#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/physics/physics_14012c1f0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461e80.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140699570.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_14102dcd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ba40.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7eb00.h"
#include "americas/src/sub_story/game/scene/scene_1424cd320.h"
#include "americas/src/sub_story/game/scene/scene_1426f0fc0.h"
#include "americas/src/sub_story/game/peds/peds_1426f2a00.h"
#include "americas/src/sub_story/game/peds/peds_14320aeb0.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/peds/peds_143988600.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/system/system_1451ee110.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_14653e240__vf21(struct class_14653e240 *self, uint64_t a2, struct s_140699660_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    struct s_140699660_33 *v1;
    void *v2, *v3, *v8, *v14, *v19, *v50, *v53;
    uint64_t v4, v5, v7, v11, v17, v18, v31, v33, v34, v35, v39, v49, v51;
    struct s_140699660_34 *v6;
    struct s_140699660_35 *v9;
    struct s_140699660_37 *v10, *v13;
    uint16_t v12;
    struct s_140699660_38 *v15;
    struct s_144e40a00_0 *v16;
    uint128_t v20, v21, v25, v26, v30, v43, v54, v55, v56;
    float v22, v23, v24, v27, v28;
    struct s_140699660_45 *v29;
    struct s_140699660_47 *v32;
    struct s_144f515e0_0 *v36;
    struct s_140699660_51 *v37;
    uint32_t v38, v46;
    struct s_140699660_53 *v40;
    int16_t v41;
    struct s_14138ba40_0 *v42;
    struct class_14665a300 *v44;
    struct class_146714550 *v45;
    struct s_140699660_40 *v47;
    uint8_t v48, v60;
    struct s_14102dcd0_2 *v52;
    struct s_140699660_41 *v57;
    struct s_140461e80_0 *v58;
    struct s_140699660_49 *v59;
    struct s_143988600_0 *v61;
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
                v11 = a2 >> 32;
                if ((((uint16_t)(a2 >> 32) == 0xfffe) | (v10->f0x10_8 != 6)) != 0) {
                    *(uint64_u *)local_128 = v10->f0x18_32;
                } else {
                    v12 = (uint16_t)sub_1403dc2f0(v9, v11);
                    if (v12 != 0xffff && v12 < v10->f0x9a_16) {
                        v13 = ((struct s_14012c1f0_35 *)(*(ptr_u *)(v10->f0x70_64 + ((uint64_t)v12 << 3))));
                        if (v13 != NULL) {
                            *(uint64_u *)local_128 = v13->f0x18_32;
                        }
                    }
                }
            }
        }
    }
    v14 = (void *)(v5 & 0xfffffffffffffff0);
    v15 = (struct s_140699660_38 *)sub_144ecd460(self->f0x8_64);
    if (v15 != NULL) {
        v16 = (struct s_144e40a00_0 *)sub_1450bb780(v15->f0x9c_32);
        if (v16 == NULL) {
            *(uint128_t *)local_c8 = 0;
        } else {
            sub_144e40a00(v16, local_c8);
        }
        v17 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v7;
        if (*(uint16_u *)(v17 + 8) != (uint16_t)(a2 >> 16)) {
            v18 = 0;
        } else {
            v18 = *(uint64_u *)v17;
        }
        if (v18 == self->f0x860_64) {
            v19 = ((char *)(v14)) + 156;
            if ((uint8_t)sub_144dd11b0(*(uint32_u *)v19) == 0) {
                sub_144e40a00(self, local_108);
                v20 = *(uint128_t *)local_108;
                v21 = v_fmul32x4(v20, v20);
                v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
                v23 = as_f32(rsqrtss(as_u32(v22)));
                if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v22) & as_u32(f32_fma(f32_fma(-0.5f, v23 * v23 * v22, 0.5f), v23, v23) * v22)) > 2.0f)) {
                    sub_144e40a00(self, local_78);
                    v24 = *(float_u *)&local_78[8];
                    if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v24) ^ u128(0x8000000080000000, 0x8000000080000000))), v24) > 1.0f)) goto L_b20;
                }
                v25 = *(uint128_t *)local_c8;
                v26 = v_fmul32x4(v25, v25);
                v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
                v28 = as_f32(rsqrtss(as_u32(v27)));
                if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v27), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27), 0, 32))) > 2.0f)) {
                    v29 = (struct s_140699660_45 *)local_130;
                    if (v29 == NULL) goto L_b20;
                    v30 = v_shuffle64x2(v25, v25, 1, 2);
                    if (!(f32_max_x86(as_f32((uint32_t)(v30 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v30)) > 1.0f)) goto L_b20;
                } else {
                    v29 = (struct s_140699660_45 *)local_130;
                    if (v29 == NULL) goto L_b20;
                }
                if (v29->f0x156_8 != 1) {
                    v31 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)local_120 << 4);
                    if (*(uint16_u *)(v31 + 8) == (uint16_t)(a4 >> 16)) {
                        v32 = ((struct s_140699660_47 *)(*(ptr_u *)v31));
                        if (v32 != NULL) {
                            v33 = v32->f0xf8_64;
                            v34 = a4 >> 32;
                            v6 = ((struct s_14012c050_35 *)(*(ptr_u *)(v32->f0x8_64 + 32)));
                            if ((((uint16_t)(a4 >> 32) == 0xfffe) | (v6->f0x10_8 != 6)) == 0) {
                                if (v6->f0x88_64 != 0) {
                                    v35 = ((uint64_t)(sub_1403dc2f0(v32, v34)));
                                    v29 = (struct s_140699660_45 *)local_130;
                                    if ((uint16_t)v35 == 0xffff) goto L_b52;
                                    v33 = v33 & *(uint64_u *)(v6->f0x88_64 + ((uint32_t)(uint16_t)v35 << 4));
                                }
                            }
                            v6 = (struct s_140699660_34 *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
                            if ((v33 >> 19) & 1) goto L_b72;
                        }
                    }
                L_b52:
                    if (((uint32_t)v29->f0x155_8 | 4) != 13) {
                        *(uint64_u *)local_108 = self->f0x860_64;
                        *(uint64_u *)&local_108[8] = 0xffffffff00000000;
                        *(uint16_u *)&local_108[16] = 1;
                        if ((uint8_t)sub_140441670(v29, 0xffffffff00000000, ((struct s_140004330_32 *)(local_108))) == 0) {
                            if ((self->f0x23b_8 & 2) != 0) {
                                v6 = (struct s_140699660_34 *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
                            } else {
                                if (v15->f0x38_64 != 0) {
                                    v6 = (struct s_140699660_34 *)sub_1402c4ea0(((struct s_14002cd70_0 *)(local_130)));
                                    if ((uint64_t)v6 == sub_1402c4ea0(((struct s_14002cd70_0 *)(v15->f0x38_64)))) {
                                        v6 = (struct s_140699660_34 *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
                                        goto L_b72;
                                    }
                                }
                                v6 = (struct s_140699660_34 *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
                                if (a3 != NULL) {
                                    local_118 = ((uint64_t)(sub_144f515e0(((struct class_1462e68f0 *)(a3)))));
                                    v36 = (struct s_144f515e0_0 *)sub_144f515e0(v15);
                                    if (local_118 == (uint64_t)v36) goto L_b72;
                                }
                                v37 = (struct s_140699660_51 *)local_130;
                                if (v37->f0x156_8 == 2) {
                                    sub_144e43930(((struct s_14002cd70_0 *)(v37)), ((struct s_14016a100_0 *)(local_108)));
                                    if (400.0f > as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)local_130 + 56)))(local_130, *(uint64_u *)local_108, 0, 0, 0))) goto L_b72;
                                    v37 = (struct s_140699660_51 *)local_130;
                                }
                                v38 = v37->f0x155_8;
                                if ((((v38 & 0xfffffffe) != 2) & (v38 - 11 > 5)) == 0) {
                                    v39 = sub_140193d70(v37, a4, 1);
                                    v40 = (struct s_140699660_53 *)v37->f0x1a8_64;
                                    if ((uint16_t)v39 == 0xffff) {
                                        v41 = 0xffff;
                                    } else {
                                        v41 = *(uint16_u *)(v40->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v39 * 5) << 4) + 72);
                                    }
                                    if ((*(uint8_t *)(v40->f0x20_64 + (int64_t)v41 * 112) & 8) != 0) goto L_b72;
                                }
                                v42 = (struct s_14138ba40_0 *)sub_1450021f0(self->f0x234_32, self->f0xb30_32);
                                if (v42 == NULL) {
                                    v6 = NULL;
                                } else {
                                    v6 = (struct s_140699660_34 *)(uint64_t)(uint32_t)sub_14138ba40(v42, a3);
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
                    v43 = *(uint128_u *)&g_14ab767a0;
                    *(uint64_u *)&local_108[48] = *(uint64_u *)&g_14ab767b0;
                    *(uint128_u *)&local_108[32] = v43;
                    *(ptr_u *)local_108 = local_108;
                    *(uint32_u *)&local_108[8] = 23;
                    *(uint32_u *)&local_108[24] = 0;
                    *(uint8_t *)&local_108[28] = 0;
                    *(uint64_u *)&local_108[16] = 0xffffffff00000000;
                    *(uint32_u *)&local_108[56] = 0;
                    sub_1451eda70(((struct s_1403315c0_1 *)(local_108)));
                    *(uint8_t *)&local_108[57] = *(uint8_t *)&local_108[57] | 0x40;
                    if ((uint8_t)(uint64_t)v6 == 0) {
                        if ((uint8_t)sub_140332520(((struct class_1462e6510 *)(v14)), ((struct s_1403315c0_1 *)(local_108))) != 0) {
                            if ((uint8_t)sub_14506d5a0(*(uint32_u *)v19) != 0) {
                                v44 = (struct class_14665a300 *)sub_1446310d0(1000, 0xffffffff, 0.0, 2);
                                v45 = (struct class_146714550 *)sub_140871a00();
                                if (v45 == NULL) {
                                    v44->vt->vf0(v44, 1);
                                } else {
                                    ((struct class_146209880 *)((struct class_146209880 *)v45))->ctor();
                                    v45->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
                                    v45->f0x10_32 = 344;
                                    v45->f0xa0_16 = 0;
                                    v45->f0xa8_64 = (uint64_t)v44;
                                    sub_140871790(*(uint32_u *)v19, v45);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b20:
    v46 = a7;
    v47 = (struct s_140699660_40 *)a8;
    if (a3 != NULL) {
        v48 = a3->f0x30_8;
        if (v48 == 4) {
            v49 = (uint32_t)local_120 << 4;
            v50 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v49);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v50, 22))(v50)   != 0) {
                v51 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v49;
                if (*(uint16_u *)(v51 + 8) != (uint16_t)(a4 >> 16)) {
                    v52 = NULL;
                } else {
                    v52 = ((struct s_14002cd70_0 *)(*(ptr_u *)v51));
                }
                if (*(uint32_u *)local_128 == 0xc21c1aec || *(uint32_u *)local_128 == 0x85437605) {
                    v53 = (void *)a5;
                    *(uint32_u *)local_c8 = *(uint32_u *)&g_14abbef40;
                    *(uint32_u *)&local_c8[4] = 3000;
                    *(uint64_u *)&local_c8[8] = 0x3f00000043fa0000;
                    *(uint64_u *)&local_c8[16] = 0x3f00000044160000;
                    *(uint64_u *)&local_c8[24] = 0x3ca3d70a3d4ccccd;
                    *(uint64_u *)&local_c8[32] = 0xbf800000;
                    sub_144e40a00(self, &local_98);
                    v54 = *(uint128_t *)v53;
                    v55 = *(uint128_t *)v47;
                    *(uint64_u *)local_108 = 0;
                    *(uint128_t *)&local_108[16] = v54;
                    v56 = local_98;
                    *(uint128_t *)&local_108[32] = v55;
                    *(uint128_t *)&local_108[48] = v56;
                    if ((uint8_t)sub_14102dcd0(((struct s_1400016d0_33 *)(v14)), a3, v52, ((struct s_14102dcd0_3 *)(local_c8)), ((uint64_t)(local_108))) == 0) {
                        if ((uint8_t)sub_141f7eb00(((struct s_1400016d0_33 *)(v14)), a3, v52, ((struct s_141f7eb00_3 *)(local_c8)), ((uint64_t)(local_108))) != 0) {
                            sub_1424cdb80(((struct s_1424cdb80_0 *)(sub_14073b020(((void *)(*(uint64_u *)*(uint64_u *)&g_1492defb8))))), ((struct s_1400016d0_33 *)(v14)), a3, ((struct s_1400095e0_35 *)(local_c8)), ((uint64_t)(local_108)));
                        }
                    } else {
                        sub_1424cd320(*(uint64_u *)*(uint64_u *)&g_1492defb8, v14, a3, ((struct s_1400095e0_35 *)(local_c8)), ((uint64_t)(local_108)));
                    }
                }
            }
        } else if (v48 == 2) {
            v57 = (struct s_140699660_41 *)sub_144fa1860(*(uint32_u *)(((char *)(v14)) + 156));
            if (v57 != NULL && (int8_t)v57->f0xe58_8 <= -1) {
                if (((uint64_t)(sub_1451ee110(self->f0x9a0_64))) != (uint64_t)a3) {
                    if ((uint8_t)sub_1451bb770(*(uint32_u *)(a3->f0x20_64 + 92)) != 0) {
                        v58 = (struct s_140461e80_0 *)sub_145504340(a3->f0x9c_32);
                        if (v58 != NULL) {
                            sub_140461e80(v58, 0, 0, 3.4028235e38f, 0x7f7fffff, 0, 0);
                        }
                    }
                }
            }
        }
        v59 = (struct s_140699660_49 *)sub_1450bb780(a3->f0x9c_32);
        if (v59 != NULL) {
            v60 = v59->f0x10_32;
            if ((v60 & 4) != 0) {
                if ((uint8_t)sub_143622330(*(uint32_u *)(((char *)(v14)) + 156)) == 0) {
                    if ((v60 & 2) != 0) {
                        sub_1426f2a00(((struct s_140001440_32 *)(v14)));
                    }
                    sub_1426f0fc0(((struct s_140051d40_34 *)(v14)), a3, 79, 393);
                }
            } else if ((v60 & 8) != 0) {
                sub_1426f2a00(((struct s_140001440_32 *)(v14)));
                sub_1426f0fc0(((struct s_140051d40_34 *)(v14)), a3, 79, 393);
            }
        }
    }
    ((struct class_146535450 *)((struct class_146535450 *)self))->vf21(((void *)(local_110)), a3, a4, __noarg, __noarg, v46);
    if ((self->f0x234_8 & 0x40) != 0) {
        sub_14320aeb0(((struct class_1462e6510 *)(v14)), a3, v46, v47->f0x8_32);
    }
    v61 = (struct s_143988600_0 *)sub_144fab120(*(uint32_u *)(((char *)(v14)) + 156));
    if (v61 != NULL) {
        local_88 = *(uint128_t *)v47;
        sub_143988600(v61, a3, &local_88, a4);
    }
    return;
}
