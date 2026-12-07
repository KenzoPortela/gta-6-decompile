#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142532380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/peds/peds_140613c40.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70250.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_1452f00f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145304dc0.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145cc9590.h"

int32_t sub_142532380(struct s_142532380_0 *a1, struct s_142532380_1 *a2, struct s_142532380_2 *a3, uint32_t a4, uint8_t a5, uint64_t a6)
{
    uint32_t v1, v4, v8, v10, v11, v12, v14, v15, v17, v19, v21;
    struct class_1462b03e0 *v2;
    uint64_t v3, v5, v7, v13, v16;
    struct s_142532380_34 *v6;
    struct s_142532380_35 *v9;
    uint8_t v18;
    struct s_142532380_42 *v20;
    struct s_142532380_43 *v22;
    uint32_t local_16c;
    uint8_t local_168[44];
    uint8_t local_138[48];
    uint8_t local_108[44];

    if (a3 == NULL) {
        return 0;
    }
    v1 = a3->f0x20_32;
    if (__builtin_expect(!!(v1 != (uint32_t)sub_144ef66b0(((struct class_1463e5de0 *)(a1->f0x20_64)))), 1)) {
        if ((uint8_t)sub_144e238f0(a1->f0x9c_32) != 0 && a4 <= 17 && ((uint32_t)0x3c003 >> (a4 & 0x1f)) & 1) {
            if ((uint8_t)sub_140577830(a1, 22, a3) != 0) {
                if (a5 == 0) {
                    return 0;
                }
                v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                ((struct class_1462414b0 *)((struct class_1462414b0 *)local_108))->ctor_2(a1, ((struct s_140007b80_0 *)(a2)));
                v2->vt->vf1(v2, local_108, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_108))->dtor();
                return 0;
            }
        }
    }
    v3 = sub_1450e1330(a3, 50);
    if (__builtin_expect(!!((int32_t)a4 >= 2 && (uint8_t)v3 != 0), 1)) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144eb1320)(v4, 50)   != 0) {
        v5 = ((int8_t (*)(FD_ANYARGS))sub_142532810)(a3->f0x28_64, 50);
        if (a4 <= 1 && (uint8_t)v5 == 0) {
            return 0;
        }
    }
    v6 = (struct s_142532380_34 *)a6;
    if (a4 == 1) {
        if (__builtin_expect(!!((uint8_t)sub_1450e1330(a3, 128) != 0 && v6->f0xc_8 == 0), 1)) {
            if (((uint64_t (*)(FD_ANYARGS))sub_144dd7510)(v4, 128)   != 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_1450e1330(a3, 194) != 0) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144e238f0)(v4, 194)   != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1450e1330(a3, 195) != 0) {
        if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144e238f0)(v4, 195)   == 0), 1)) {
            a2 = (struct s_142532380_1 *)((uint64_t (*)(FD_ANYARGS))sub_144fa1860)(v4, 195);
            v7 = ((uint64_t (*)(FD_ANYARGS))sub_144ef6280)(v4, 195);
            if (a2 == NULL || (a2->f0xe4c_8 & 0x20) == 0) {
                if (v7 == 0) {
                    return 0;
                }
                if ((*(uint8_t *)(v7 + 76) & 2) == 0 && (*(uint8_t *)(v7 + 216) & 2) == 0) {
                    return 0;
                }
            }
        }
    }
    v8 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (a4 > 17 || !(((uint32_t)0x3c003 >> (a4 & 0x1f)) & 1)) {
        return v8;
    }
    v9 = (struct s_142532380_35 *)((void * (*)(FD_ANYARGS))sub_144eda820)(v4, 195);
    if (v9 != NULL) {
        v10 = v9->f0x10_32;
        if ((v10 >> 25) & 1) {
            if ((uint8_t)sub_1405777f0(v4, a3) == 0) {
                return 0;
            }
        }
        if (((uint8_t)v10 & 8) != 0 && *(int8_t *)(*(uint64_u *)(a3->f0x28_64 + 16) + 849) > -1) {
            return 0;
        }
    }
    if (v6->f0xc_8 != 0) {
        v11 = v4;
    } else {
        if ((uint8_t)sub_142532850(a1, a3, a4) == 0) {
            return 0;
        }
        v11 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_1450e1ac0(v11) != 0) {
        if ((uint8_t)sub_1425329d0(((struct s_1401d85a0_36 *)(*(uint64_u *)(a3->f0x28_64 + 16)))) == 0) {
            return 0;
        }
        sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_138)), a1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_16c = 0xfffffffe;
        sub_1405487b0(((struct s_1437e7dc0_0 *)(local_138)), ((uint64_t)(local_168)), 0xac227af4, &local_16c, 0);
        v12 = *(uint32_u *)&local_168[28] & 0xffffffdf;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v13 = *(uint64_u *)&local_168[16];
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v14 = *(uint32_u *)&local_168[24];
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v15 = v14;
                    v16 = v6->f0x18_64;
                    v17 = *(uint32_u *)&local_168[40];
                    *(uint128_t *)local_108 = *(uint128_u *)local_168;
                    *(uint64_u *)&local_108[16] = v13;
                    goto L_b47;
                }
                sub_1455db994();
                v17 = *(uint32_u *)&local_168[40];
                v16 = v6->f0x18_64;
                v18 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint128_t *)local_108 = *(uint128_u *)local_168;
                if (v18 != 0) {
                    v19 = v14;
                    *(uint64_u *)&local_108[16] = v13;
                    *(uint32_u *)&local_108[24] = v19;
                    goto L_b48;
                }
                sub_1455db994();
                v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint64_u *)&local_108[16] = v13;
                if (__builtin_expect(!!(v20->f0x8_8 != 0), 1)) {
                    v21 = v14;
                    *(uint32_u *)&local_108[24] = v21;
                    goto L_b48;
                }
                sub_1455db994();
                v22 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)&local_108[24] = v14;
                if (v22->f0x8_8 != 0) goto L_b48;
                sub_1455db994();
                goto L_b48;
            }
            v15 = *(uint32_u *)&local_168[24];
            v16 = v6->f0x18_64;
            *(uint128_t *)local_108 = *(uint128_u *)local_168;
            v17 = *(uint32_u *)&local_168[40];
        } else {
            v13 = *(uint64_u *)&local_168[16];
            v15 = *(uint32_u *)&local_168[24];
            v16 = v6->f0x18_64;
            v17 = *(uint32_u *)&local_168[40];
            *(uint128_t *)local_108 = *(uint128_u *)local_168;
        }
        *(uint64_u *)&local_108[16] = v13;
    L_b47:
        *(uint32_u *)&local_108[24] = v15;
    L_b48:
        *(uint32_u *)&local_108[28] = v12;
        *(uint64_u *)&local_108[32] = v16;
        *(uint32_u *)&local_108[40] = v17;
        if ((uint8_t)sub_140c70250(((struct s_141e2aca0_0 *)(local_108))) != 0) {
            return 0;
        }
        v11 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_144f874e0(v11) == 0) {
        if ((uint8_t)sub_144ead8e0(a1, 0) == 0) {
            if ((uint8_t)sub_1452f00f0(((struct class_1462e6510 *)(a1)), 0) == 0) goto L_b54;
        }
    }
    if ((uint8_t)sub_1425329f0(a3) == 0) {
        return 0;
    }
L_b54:
    if ((uint8_t)sub_1450e1330(a3, 257) == 0) {
        return v8;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144f874e0)(a1->f0x9c_32, 1)   != 0) {
        return v8;
    }
    return 0;
}

int8_t sub_142532810(struct s_142532810_0 *a1)
{
    struct s_142532810_32 *v1;
    uint8_t v2;
    struct s_142532810_33 *v3;

    v1 = (struct s_142532810_32 *)a1->f0x10_64;
    v2 = 1;
    if ((int8_t)v1->f0x351_8 < 0) {
        return v2;
    }
    if (a1->f0x118_16 != 0) {
        v3 = ((struct s_142532810_33 *)(*(ptr_u *)a1->f0x110_64));
        if (v3 != NULL && (*(uint32_u *)(v3->f0x10_64 + 28) & 0xfffffffe) == 2) {
            return v2;
        }
    }
    return v1->f0x30_32 == 2;
}

int32_t sub_142532850(struct s_142532850_0 *a1, struct s_142532850_1 *a2, int32_t a3)
{
    uint64_t rsi;
    uint32_t v1, v8;
    struct s_1453fb7b0_0 *v2;
    struct s_142532850_32 *v3;
    struct s_142532850_33 *v4;
    struct s_142532850_34 *v5, *v6;
    uint64_t v7;
    struct s_142532850_36 *v9;
    void *v10;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a3 > 1) {
        return v1;
    }
    v2 = (struct s_1453fb7b0_0 *)sub_144dd7540(a1->f0x9c_32);
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_142532850_32 *)sub_1453fb7b0(v2);
    if (v3 == NULL) {
        return v1;
    }
    if ((uint8_t)sub_1450e1330(a2, 26) == 0) {
        if ((uint8_t)sub_1450e1330(a2, 41) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1450e1330(a2, 96) == 0) {
        v4 = (struct s_142532850_33 *)a2->f0x28_64;
        if (*(int8_t *)(v4->f0x10_64 + 849) >= 0) {
            if (v4->f0x118_16 != 0) {
                v5 = ((struct s_142532850_34 *)(*(ptr_u *)v4->f0x110_64));
                if (v5 != NULL && (*(uint32_u *)(v5->f0x10_64 + 28) & 0xfffffffe) == 2) goto L_b14;
            }
            if ((uint8_t)sub_141097480(v4, ((struct class_1462e6510 *)(a1))) == 0) {
                return 0;
            }
            v4 = (struct s_142532850_33 *)a2->f0x28_64;
        }
    L_b14:
        if (v4->f0x118_16 != 0) {
            v6 = ((struct s_142532850_34 *)(*(ptr_u *)v4->f0x110_64));
            if (v6 != NULL && (*(uint32_u *)(v6->f0x10_64 + 28) & 0xfffffffe) == 2) {
                v7 = sub_1450e1ce0(v3->f0x9c_32, a1, 1, 1, 0);
                if ((uint8_t)sub_145304dc0(v3, (uint32_t)v7, 48) == 0) {
                    return 0;
                }
            }
        }
        v8 = a1->f0x9c_32;
        v9 = (struct s_142532850_36 *)sub_144f3a1d0(v8);
        if (v9 == NULL || (int32_t)v9->f0x14c0_32 < 0) {
            return v1;
        }
        if ((uint8_t)sub_144da28f0(v8) != 0) {
            v10 = (void *)v4->f0x10_64;
            if ((*(uint8_t *)(((char *)(v10)) + 845) & 2) == 0) {
                if (__builtin_expect(!!(*(int8_t *)(((char *)(v10)) + 849) > -1), 0)) {
                    v1 = 0;
                }
            }
        }
    } else {
        v1 = 0;
    }
    return v1;
}

int8_t sub_1425329d0(struct s_1425329d0_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!((int8_t)a1->f0x351_8 < 0), 1)) {
        v1 = 1;
    } else {
        v1 = a1->f0x30_32 == 2;
    }
    return v1;
}

int8_t sub_1425329f0(void *a1)
{
    return sub_140bc27a0(a1, 0);
}
