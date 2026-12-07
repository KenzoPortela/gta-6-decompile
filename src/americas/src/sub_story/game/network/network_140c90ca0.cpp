#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140c90ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/system/system_14031ff90.h"
#include "americas/src/sub_story/game/vfx/vfx_1404a94c0.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/script/script_140ae9bb0.h"
#include "americas/src/sub_story/game/control/control_140def060.h"
#include "americas/src/sub_story/game/frontend/frontend_1413c6c40.h"
#include "americas/src/sub_story/game/streaming/streaming_14141e820.h"
#include "americas/src/sub_story/game/scene/scene_142132d60.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/physics/physics_1442b85f0.h"
#include "americas/src/sub_story/game/system/system_144992170.h"
#include "americas/src/sub_story/game/camera/camera_144d94bf0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/physics/physics_144fdddd0.h"
#include "americas/src/sub_story/game/physics/physics_144fddde0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/network/network_1452d9960.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140c90ca0(struct s_140c90ca0_0 *a1, struct s_140c90ca0_1 *a2, uint8_t a3)
{
    uint32_t v1, v12, v18, v22, v29, v30, v37, v38, v41, v43, v44, v46;
    struct s_140c90ca0_34 *v2, *v40;
    uint64_t v3, v4, v5, v7, v10, v19, v21, v28, v32, v33, v45;
    void *v6, *v13, *v17, *v20, *v25;
    struct s_140c90ca0_33 *v8;
    bool v9, v15, v23, v24, v36;
    uint8_t v11;
    float v14, v35;
    uint128_t v16, v47;
    struct s_14141e9c0_0 *v26;
    struct s_140c90ca0_35 *v27;
    struct s_140c90ca0_36 *v31;
    int32_t v34;
    struct s_140c90ca0_37 *v39;
    struct s_144ecff10_0 *v42;
    uint32_t local_c8;
    uint8_t local_c4[20];
    uint8_t local_b0[72];
    uint8_t local_68[16];

    a2->f0x499_8 = 0;
    if (a2->f0x486_8 == 1) {
        if (a2->f0xfc_32 == 0) {
            v1 = a2->f0x100_32;
            if (v1 == 0x2a680852 || v1 == 0xe6dcf84c) {
                a2->f0x104_32 = 3;
                a2->f0xfc_32 = 0x407ce5ef;
                a2->f0x470_32 = 2;
                v2 = (struct s_140c90ca0_34 *)a1->f0x50_64;
                if (v2 != NULL) {
                    v3 = sub_144fdddd0(v2->f0x14_32, v2->f0x18_32);
                    if (v3 != 0 && v3 == a2->f0x30_64) {
                        a2->f0x43c_32 = v2->f0x20_32;
                        a2->f0x3d8_32 = 0xbf800000;
                    }
                }
                if (a2->f0x390_64 != 0) {
                    a2->f0x48c_8 = 1;
                    a2->f0x460_32 = a2->f0x460_32 + 1;
                    a2->f0x390_64 = 0;
                }
            }
        }
    }
    v4 = a1->f0x28_64;
    v5 = a2->f0x78_64;
    if (((a3 ^ 1) | (v4 == 0)) != 0) {
        v6 = NULL;
    } else {
        v7 = a2->f0x80_64;
        if (v7 == 0) {
            v6 = NULL;
        } else {
            v6 = (void *)a2->f0x58_64;
            if (v6 != NULL) {
                a1->f0x40_64 = v7;
            }
        }
    }
    v8 = (struct s_140c90ca0_33 *)a1->f0x20_64;
    if (v8 == NULL) {
        if (a3 != 0) {
            a1->f0x30_64 = a1->f0x38_64;
            a1->f0x38_64 = v5;
        }
    } else {
        v9 = v5 == 0;
        if ((v9 | a3) == 0) {
            v10 = a1->f0x38_64;
            if (v10 == v5 || a2->f0x68_64 != v4) {
                v11 = a2->f0x495_8;
                local_c8 = 0xffffffff;
                if (v11 == 0) goto L_b78;
            } else {
                local_c8 = 0xffffffff;
            }
        } else {
            local_c8 = 0xffffffff;
            if (v9) goto L_b78;
            v10 = a1->f0x38_64;
        }
        a1->f0x30_64 = v10;
        a1->f0x38_64 = v5;
        v12 = a1->f0xc4_32;
        if ((int32_t)v12 < 0 || v12 >= v8->f0x20_16) {
            *(uint64_u *)&local_c4[12] = 0;
        } else {
            v13 = *(ptr_u *)(v8->f0x18_64 + ((int64_t)(int32_t)v12 << 3));
            *(uint64_u *)&local_c4[12] = VCALL(v13, 1)(v13, v8, v10);
        }
        v14 = a2->f0x3b4_f32;
        v15 = f32_unordered(v14, 3.4028235e38f);
        if (f32_lessgreater(v14, 3.4028235e38f) || v15) {
            v16 = (uint128_t)as_u32(v14);
        } else {
            v16 = a2->f0x3cc_32;
        }
        v17 = (void *)sub_140aea2a0(((struct s_140aea380_0 *)(a1->f0x38_64)), ((struct s_140040120_33 *)(a1->f0x20_64 + 24)), &local_c8);
        v18 = local_c8;
        if (((v18 != -1) & (v17 != NULL)) != 1) {
            *(uint64_u *)&local_c4[4] = 0;
        } else if (VCALL(v17, 1)(v17)   == 0) {
            *(uint64_u *)&local_c4[4] = 0;
        } else {
            a1->f0xc4_32 = v18;
            v19 = VCALL(v17, 1)(v17);
            a2->f0x500_32 = v18;
            *(uint64_u *)&local_c4[4] = v19;
            v20 = (void *)a2->f0x8_64;
            if (v20 != NULL) {
                v21 = ((uint64_t)(sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64)))));
                VCALL(v20, 2)(v20, ((char *)((void *)a2)) + 1292, v21);
            }
        }
        v22 = *(uint32_u *)(a1->f0x20_64 + 16);
        if (((v12 != v18) | ((v12 == -1) | a3) | (uint8_t)((v22 & 2) >> 1)) != 0 || a2->f0x495_8 == 1) {
            a2->f0x390_64 = 0;
            v23 = v6 == NULL;
            v24 = v6 != NULL;
            v25 = (void *)(v24 ? (uint64_t)v6 + 24 : a1->f0x20_64 + 40);
            v26 = ((struct s_140aea380_0 *)(*(ptr_u *)(v23 ? (uint64_t)&a1->f0x30_64 : (uint64_t)&a1->f0x40_64)));
            *(uint32_u *)local_c4 = 0xffffffff;
            v27 = (struct s_140c90ca0_35 *)sub_14141e820(v26, ((struct s_140aea380_0 *)(a1->f0x38_64)), ((struct s_140040120_33 *)(v25)), v16, ((uint64_t)(local_c4)));
            if (((uint8_t)v22 & 2) != 0 && v27 != NULL && a2->f0x495_8 == 0 && a2->f0x48d_8 == 0 && a2->f0x486_8 == 0) {
                v28 = a2->f0x370_64;
                if (v28 != 0) {
                    v29 = a2->f0x100_32;
                    if (v29 == 0x2a680852 || v29 == 0xe6dcf84c) {
                        if ((uint32_t)sub_142132d60(((struct s_140c90ca0_34 *)(sub_144fddde0(v27->f0x40_32, v27->f0x44_32)))) != 0) {
                            if (a3 == 0) goto L_b78;
                            a2->f0x48c_8 = 0;
                            a2->f0x460_32 = a2->f0x464_32;
                            a2->f0x390_64 = v28;
                            a2->f0x508_32 = *(uint32_u *)local_c4;
                            goto L_b78;
                        }
                    }
                }
            }
            v30 = *(uint32_u *)local_c4;
            if (v23) {
                a1->f0xc8_32 = v30;
            } else {
                a1->f0xcc_32 = v30;
            }
            a1->f0xd4_8 = 0;
            a2->f0x3d8_32 = 0xbf800000;
            v31 = (struct s_140c90ca0_36 *)a2->f0x60_64;
            if (v31 == NULL) {
                v32 = 0;
            } else {
                v33 = ((uint64_t)(sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64)))));
                VCALL(v31, 2)(v31, ((char *)((void *)a2)) + 1300, v33);
                v34 = a2->f0x514_32;
                if (v34 < 0 || v34 >= v31->f0x18_16) {
                    v32 = 0;
                } else {
                    v32 = *(uint64_u *)(v31->f0x10_64 + ((int64_t)v34 << 3));
                }
            }
            *(ptr_u *)local_68 = v27;
            *(uint64_u *)&local_68[8] = v32;
            *(uint128_u *)&local_b0[20] = 0;
            *(uint128_u *)&local_b0[8] = 0;
            *(ptr_u *)local_b0 = (void *)&g_1466a6a00;
            *(v256_u *)&local_b0[40] = v256(0, 0, 0, 0);
            if ((uint8_t)sub_140aea170(((struct s_140aea170_0 *)(local_68)), ((struct s_1405faa30_1 *)(local_b0))) != 0) {
                v35 = a2->f0x3d4_f32;
                v36 = f32_unordered(v35, -1.0f);
                if (!f32_lessgreater(v35, -1.0f) && !v36) {
                    v37 = *(uint32_u *)&local_b0[64];
                    v38 = *(uint32_u *)&local_b0[68];
                    if (sub_144fddde0(v37, v38) != 0) {
                        if (a2->f0x4a2_8 == 1) {
                            v39 = (struct s_140c90ca0_37 *)sub_144fddde0(v37, v38);
                            if (sub_144fdddd0(v39->f0x14_32, v39->f0x18_32) != 0) goto L_b64;
                        }
                        v40 = (struct s_140c90ca0_34 *)sub_144fddde0(v37, v38);
                        if (v40 != NULL) {
                            a1->f0x50_64 = (uint64_t)v40;
                            if ((uint32_t)sub_142132d60(v40) == 0) {
                                a2->f0x104_32 = 2;
                                a2->f0xfc_32 = v23 ? (uint32_t)0x2a680852 : 0xe6dcf84c;
                                a2->f0x43c_32 = v40->f0x1c_32;
                                a2->f0x470_32 = 2;
                                a2->f0x3d8_32 = 0;
                            } else {
                                if (v40->f0x10_8 == 0) {
                                    a2->f0x104_32 = 0;
                                    a2->f0xfc_32 = 0x407ce5ef;
                                    a2->f0x43c_32 = v40->f0x24_32;
                                } else {
                                    if (*(uint64_u *)&local_c4[4] == *(uint64_u *)&local_c4[12]) {
                                        a2->f0x104_32 = 1;
                                        goto L_140c9127b;
                                    }
                                    a2->f0x104_32 = 0;
                                    a2->f0xfc_32 = 0x407ce5ef;
                                    a2->f0x43c_32 = 0x3e000000;
                                }
                                a2->f0x470_32 = 2;
                                a2->f0x3d8_32 = 0;
                                a1->f0xd4_8 = 1;
                            }
                        }
                    L_140c9127b:
                        a2->f0x508_32 = v30;
                        a2->f0x499_8 = 1;
                        ((struct class_1461d2350 *)((struct class_1461d2350 *)a2))->vf1(v26);
                        sub_1423796e0(a2, a1->f0x38_64);
                        if (v24) goto L_b78;
                        sub_1413c6c40(a2);
                        sub_144d94bf0(a2);
                        a1->f0xcc_32 = 0xffffffff;
                        goto L_b78;
                    }
                }
            }
        L_b64:
            if (a2->f0x104_32 == -1) {
                a2->f0x104_32 = 0;
                a2->f0xfc_32 = 0x407ce5ef;
                if (a2->f0x4a3_8 != 0) {
                    v41 = 0;
                } else {
                    v41 = 0x3e000000;
                }
                a2->f0x43c_32 = v41;
                a2->f0x470_32 = 2;
                ((struct class_1461d2350 *)((struct class_1461d2350 *)a2))->vf1(((void *)(a2->f0x50_64)));
                sub_1423796e0(a2, a1->f0x38_64);
            }
        }
    L_b78:
        a2->f0x495_8 = 0;
        a2->f0x4a2_16 = 0;
        v42 = (struct s_144ecff10_0 *)a1->f0x8_64;
        v43 = *(uint32_u *)(((char *)(sub_144ecff10(v42))) + 156);
        if ((uint8_t)sub_1449923b0(v43) == 0 && a2->f0x486_8 == 1) {
            if (a2->f0xfc_32 != 0) {
                v44 = *(uint32_u *)(((char *)(sub_144ecff10(v42))) + 156);
                v45 = ((uint64_t)(sub_144e371c0(v44)));
                if (v45 != 0 && (*(uint8_t *)(v45 + 99) & 2) == 0) {
                    if (a3 != 0) {
                        *(uint8_t *)(v45 + 98) = 1;
                    } else {
                        *(uint32_u *)local_b0 = 0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                            *(uint32_u *)local_b0 = 0;
                        }
                        v46 = *(uint32_u *)(((char *)(sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64))))) + 156);
                        if ((uint8_t)sub_1452d9960(v46, 6, local_b0) == 0) {
                            *(uint8_t *)(v45 + 98) = 1;
                        }
                    }
                }
            }
        }
    }
    v47 = sub_14504fc60(((struct s_1400016d0_33 *)(sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64))))));
    a2->f0x43c_f32 = a2->f0x43c_f32 / as_f32((uint32_t)v47);
    sub_1442b9e60(a1, a2);
    return;
}
