#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426e4280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4540.h"
#include "americas/src/sub_story/game/task/ai_1426e3a30.h"
#include "americas/src/sub_story/game/peds/peds_142d58230.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/task/ai_145245880.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1426e4280(struct s_1426e4280_0 *a1)
{
    uint32_t v1, v11, v16, v22, v23, v24, v26, v35;
    struct s_144f02e30_0 *v2;
    struct s_1426e4280_33 *v3;
    uint64_t v4, v13, v15, v30, v31, v32, v33, v36;
    bool v5, v34;
    uint8_t v6, v17, v20, v21;
    struct s_1426e4280_34 *v7;
    struct s_1426e4280_35 *v8;
    struct s_1426e4280_36 *v9;
    struct s_1426e4280_37 *v10;
    int32_t v12, v14, v18;
    struct s_1426e4280_40 *v19;
    struct s_1426e4280_41 *v25;
    uint128_t v27;
    struct class_1466652d0 *v28;
    struct s_1426e4280_38 *v29;
    void *v37;
    uint8_t local_260[24];
    uint8_t local_248[424];

    v1 = a1->f0x9c_32;
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_1426e4280_33 *)sub_144f02e30(v2, 1);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = sub_144ef6280(v1);
    v5 = v4 == 0;
    if (v5) {
        v6 = 0;
    } else if ((*(uint8_t *)(v4 + 31) & 2) != 0) {
        v6 = 1;
    } else {
        v6 = (*(uint8_t *)(v4 + 171) & 2) >> 1;
    }
    v7 = (struct s_1426e4280_34 *)sub_144f3a220(v3->f0xe80_32);
    if (v6 != 0 || v7 == NULL || (void *)v7 == a1) {
        return NULL;
    }
    v8 = (struct s_1426e4280_35 *)sub_144da10f0(v1);
    v9 = (struct s_1426e4280_36 *)v8->f0x650_64;
    if (v9->f0x38_64 != 0) {
        return NULL;
    }
    v10 = (struct s_1426e4280_37 *)sub_144dd7540(v1);
    if (v10 != NULL) {
        if ((v10->f0x10_8 & 0x20) != 0) {
            v11 = v8->f0x3c0_64;
            if (((uint8_t)v11 & 4) != 0) {
                v12 = v8->f0x3b8_32;
                if (v12 >= 1) {
                    v13 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v8)) + (v13 << 2) + 850) << 16 == 0x20000) goto L_b14;
                        v13 = v13 + 1;
                    } while ((uint64_t)v12 != v13);
                }
            }
            if ((v11 >> 25) & 1) {
                v14 = v8->f0x3b8_32;
                if (v14 >= 1) {
                    v15 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v8)) + (v15 << 2) + 850) << 16 == 0x1990000) goto L_b14;
                        v15 = v15 + 1;
                    } while ((uint64_t)v14 != v15);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((uint8_t)sub_144e52850(v7->f0x9c_32) != 0) {
                v16 = 0;
            } else {
                v16 = (uint32_t)(uint8_t)sub_1400825f0(a1) << 5;
            }
            if (v5) {
                v17 = 0;
            } else if ((*(uint8_t *)(v4 + 27) & 4) != 0) {
                v17 = 1;
            } else {
                v17 = (*(uint8_t *)(v4 + 167) & 4) >> 2;
            }
            v18 = f32_to_i32_trunc((float)(int32_t)(uint32_t)a1->f0xf8_16 * 0.015259021f);
            v19 = (struct s_1426e4280_40 *)sub_144da10f0(v7->f0x9c_32);
            if (v19 != NULL) {
                v19 = (struct s_1426e4280_40 *)sub_144f3ea40(((struct class_146628a10 *)(v19->f0x650_64)), 2);
                if (v19 != NULL) {
                    if ((int8_t)v19->f0x1b8_8 < 0) {
                        if (v17 == 0) {
                            v16 = v16 | 0x80;
                            v18 = 0;
                        }
                    } else {
                        v20 = ((int32_t)v19->f0x1bc_32 > -1) | v17;
                        v19 = (struct s_1426e4280_40 *)(((uint64_t)v19 & 0xffffffffffffff00) | v20);
                        if (v20 == 0) {
                            v16 = v16 | 0x80;
                            v18 = 0;
                        }
                    }
                }
            }
            if (v5) {
                v21 = 0;
            } else if ((*(uint8_t *)(v4 + 26) & 2) != 0) {
                v21 = 1;
            } else {
                v21 = (*(uint8_t *)(v4 + 166) & 2) >> 1;
            }
            v22 = v16 | 0x40;
            v23 = v21 != 0 ? v22 : ((a1->f0xe8_32 & 0x380000) == 0x180000 ? v22 : v16);
            v24 = v17 != 0 ? v23 : v23 | 0x10;
            v25 = (struct s_1426e4280_41 *)sub_144e591d0(a1->f0x9c_32);
            if (v25 != NULL) {
                v26 = v25->f0x10_32;
                if (((uint8_t)v26 & 0x40) == 0) {
                    v25->f0x10_32 = v26 | 0x40;
                }
            }
            ((struct class_14666b770 *)((struct class_14666b770 *)local_248))->ctor();
            *(uint32_u *)local_260 = v24;
            *(uint32_u *)&local_260[4] = 0x800000;
            *(float_u *)&local_248[420] = (float)v18 * 0.001f;
            *(uint128_u *)&local_260[8] = 0;
            if ((((uint128_t)*(uint64_u *)&local_260[16] ^ (uint128_t)*(uint64_u *)&local_248[200]) | (*(uint128_u *)local_260 ^ *(uint128_u *)&local_248[184])) != 0) {
                v27 = *(uint128_u *)local_260;
                *(uint64_u *)&local_248[200] = *(uint64_u *)&local_260[16];
                *(uint128_u *)&local_248[184] = v27;
            }
            v28 = (struct class_1466652d0 *)sub_141772960(((struct s_1417731a0_1 *)(local_248)));
            return (void *)v28;
        }
    }
L_b14:
    if (sub_144f3ea40(((struct class_146628a10 *)(v9)), 157) == 0) {
        return NULL;
    }
    if (sub_144f3ea40(((struct class_146628a10 *)(v9)), 218) != 0) {
        return NULL;
    }
    v29 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v30 = v29->f0x20_64;
    for (;;) {
        if ((uint32_t)v30 == 0x1fffe) break;
        v31 = (uint64_t)(uint32_t)v30 << 2;
        v32 = (*(uint32_u *)(v29->f0x28_64 + v31) & 0x1ffff) | (v30 & 0xffffffff00000000);
        v33 = atomic_cas64((uint64_t)&v29->f0x20_64, v30, v32);
        v34 = v30 == v33;
        if (v30 == v33) {
            v35 = atomic_add32((uint64_t)&v29->f0x10_32, 1);
            v36 = v29->f0x28_64 + v31;
            *(uint32_u *)v36 = *(uint32_u *)v36 | v29->f0x30_32;
            v37 = (void *)v29->f0x0_64;
            if (v37 == NULL) break;
            v28 = ((struct class_1466652d0 *)(((char *)(v37)) + v29->f0x8_32 * (uint32_t)v30));
            if (v29->f0x18_64 != 0) {
                sub_14004c030(v29, v28);
            }
            ((struct class_1463bbf80 *)((struct class_1463bbf80 *)v28))->ctor(1, 0, 1, 0);
            return (void *)v28;
        }
        v30 = v34 ? v30 : v33;
    }
    __trap("bp");
}

int32_t class_146532670::vf97(struct s_1400016d0_33 *a2)
{
    struct s_1426e4640_32 *v1;
    struct s_1426e4640_33 *v2;
    struct s_1426e4640_34 *v3;

    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    v1 = (struct s_1426e4640_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        return 7;
    }
    v2 = (struct s_1426e4640_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 7;
    }
    v3 = (struct s_1426e4640_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 2);
    if (v3 == NULL) {
        return 7;
    }
    if ((int8_t)v3->f0x1b8_8 < 0 || (int32_t)v3->f0x1bc_32 < 0 || (v3->f0x1c7_8 & 0x20) != 0) {
        sub_142d58230(a2, ((struct s_14003d350_38 *)(v1)));
    }
    return 7;
}

int32_t class_146532670::vf86(struct s_140001440_32 *a2)
{
    uint32_t v1, v3;
    struct s_144f01450_0 *v2;
    struct s_144f3add0_0 *v4;
    struct s_1426e46c0_32 *v5;
    uint64_t v6, v8;
    int32_t v7;
    uint8_t local_22[2];

    v1 = a2->f0x9c_32;
    v2 = (struct s_144f01450_0 *)sub_144f013e0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_140133280(local_22, 1, 1);
        v4 = (struct s_144f3add0_0 *)sub_144f01450(v2);
        if (v4 != NULL) {
            if ((uint8_t)sub_144f3ad40(v4) != 0) {
                sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
                return 13;
            }
        }
        sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
        v3 = a2->f0x9c_32;
    }
    if ((uint8_t)sub_144db7b20(v3) != 0) {
        return 9;
    }
    v5 = (struct s_1426e46c0_32 *)sub_144da10f0(v3);
    if (v5 == NULL || (int8_t)v5->f0x3c1_8 > -1) {
        v6 = sub_145245880(((struct class_14620b310 *)(this)));
        return v6;
    }
    v7 = v5->f0x3b8_32;
    if (v7 < 1) {
        v6 = sub_145245880(((struct class_14620b310 *)(this)));
        return v6;
    }
    v8 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v5)) + (v8 << 2) + 850) << 16 == 0xcf0000) break;
        v8 = v8 + 1;
        if ((uint64_t)v7 == v8) {
            v6 = sub_145245880(((struct class_14620b310 *)(this)));
            return v6;
        }
    }
    return 28;
}

int8_t class_146532670__vf50(uint64_t a1, struct s_1426e4280_0 *a2, struct s_1426e47b0_2 *a3)
{
    sub_1452dfc40(a3, ((struct class_1463ca1c0 *)(sub_1426e4280(a2))));
    a3->f0x15_8 = 0;
    a3->f0x10_32 = 375;
    return ((a3->f0x0_64 != 0) | a3->f0x18_8) & 1;
}
