#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141421f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ca840.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/script/script_14084bd50.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/peds/peds_140fd4780.h"
#include "americas/src/sub_story/game/animation/animation_1431400b0.h"
#include "americas/src/sub_story/game/animation/animation_143150970.h"
#include "americas/src/sub_story/game/animation/animation_14315e1b0.h"
#include "americas/src/sub_story/game/control/control_143168980.h"
#include "americas/src/sub_story/game/task/ai_143c3e240.h"
#include "americas/src/sub_story/game/task/ai_143c4c730.h"
#include "americas/src/sub_story/game/physics/physics_14488a3c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146684de0::vf43(struct class_1463cd830 *a2)
{
    void *v1;
    uint8_t v2;

    if (__builtin_expect(!!((uint8_t)sub_1414220b0(((struct class_146687200 *)(this))) != 0), 0)) {
        sub_14488a3c0(((struct s_14487c880_1 *)(a2)), ((struct class_146687200 *)(this)));
    }
    if (this->f0x118_8 == 0) {
        v1 = ((char *)((void *)this)) + 272;
        v2 = (uint8_t)sub_1414222d0(this, v1, a2);
        this->f0x10e_8 = v2 ^ 1;
        sub_141422130(((struct s_140049600_0 *)(this)), *(uint32_u *)(v2 != 0 ? (uint64_t)v1 : this->f0x8_64 + 56), 1, 0, 1);
        if (*(uint8_t *)(this->f0x8_64 + 80) == 1) {
            this->sub_141422020(1); return;
        }
    }
    return;
}

void class_146684de0::sub_141422020(uint8_t a2)
{
    uint64_t v1;

    if (this->f0x10c_8 == 0) {
        v1 = sub_141422060(this);
        sub_141422130(((struct s_140049600_0 *)(this)), (uint32_t)v1, a2, 0, 1);
    }
    return;
}

int32_t sub_141422060(struct s_141422060_0 *a1)
{
    struct s_141422060_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    int32_t v5;
    int64_t v6, v7;

    v1 = (struct s_141422060_32 *)a1->f0x8_64;
    v2 = a1->f0x120_64;
    v3 = v1->f0x40_32;
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v5 = v1->f0x3c_32 - v3 + 1;
    a1->f0x120_64 = v4;
    v6 = (uint32_t)v4 & 0x7fffffff;
    v7 = v6 / v5;
    if ((int32_t)v7 != v7) __trap("de");
    return v3 + (uint32_t)(v6 % v5);
}

int8_t sub_1414220b0(struct class_146687200 *a1)
{
    struct s_1414220b0_33 *v1, *v3, *v5;
    struct s_1414220b0_32 *v2;
    bool v4;
    uint64_t v6;

    v1 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 72)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_1414220b0_32 *)VCALL(v1, 1)(v1);
    v3 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 72)));
    if (__builtin_expect(!!((uint64_t)v2 == *(uint64_u *)&g_146dea750), 1)) {
        v4 = v3->f0x8_32 == 0;
    } else {
        v2 = (struct s_1414220b0_32 *)VCALL(v3, 1)(v3);
        v5 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 72)));
        if ((uint64_t)v2 != *(uint64_u *)&g_146dea858) {
            v6 = VCALL(v5, 1)(v5);
            if (v6 != *(uint64_u *)&g_146dea8d8) {
                return 0;
            }
            v2 = (struct s_1414220b0_32 *)a1->f0x8_64;
            v5 = (struct s_1414220b0_33 *)v2->f0x48_64;
        }
        if (v5->f0x18_32 == 0) {
            return 0;
        }
        v4 = v5->f0x10_32 == 0;
    }
    if (!v4) {
        return 1;
    }
    return 0;
}

void sub_141422130(struct s_141422130_0 *a1, int32_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_141422130_32 *v2;
    uint32_t v3, v6;
    int32_t v4, v5;
    struct s_141422130_33 *v7;

    v1 = a5;
    if (__builtin_expect(!!(a1->f0x10c_8 != 0), 1)) {
        return;
    }
    v2 = (struct s_141422130_32 *)a1->f0x8_64;
    if (v2 == NULL) {
        v3 = a2;
    } else {
        v4 = v2->f0x3c_32;
        v5 = v2->f0x40_32;
        v3 = v5 > a2 ? v5 : (a2 < v4 ? a2 : v4);
    }
    v6 = a1->f0x108_32;
    a1->f0x118_8 = 1;
    a1->f0x108_32 = v3;
    v7 = (struct s_141422130_33 *)a1->f0x48_64;
    a1->f0x114_32 = (uint32_t)sub_145228e90(v7->f0x497_8);
    if (v3 == v6) {
        return;
    }
    if (__builtin_expect(!!(v7->f0x78_32 == 1), 0)) {
        sub_141422780(((struct s_140385840_0 *)(a1)), (uint32_t)a2);
    }
    if (a3 != 0) {
        sub_141422210(a1, a4);
    }
    *(uint8_t *)(a1->f0x48_64 + 3680) = 1;
    if (v1 != 0) {
        sub_141422510(a1, v3, ((struct class_1463cd830 *)(a1->f0x48_64))); return;
    }
    return;
}

void sub_141422210(struct s_141422210_0 *a1, uint8_t a2)
{
    struct s_141422210_32 *v1;

    v1 = (struct s_141422210_32 *)a1->f0x48_64;
    if (__builtin_expect(!!((uint8_t)sub_141422250(v1->f0xb80_32, ((void *)(v1->f0xb88_64)), a1->f0x84_32) != 0), 0)) {
        sub_1431400b0(v1, a2); return;
    }
    return;
}

int8_t sub_141422250(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v12;
    uint128_t v2, v6;
    void *v5, *v8;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 400;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v8)) + (uint64_t)v10 * 24) == a3) {
                    v11 = v4 << 4;
                    return (v10 | v11) != -1;
                }
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0;
}

int32_t sub_1414222d0(struct class_146684de0 *a1, void *a2, struct s_140240750_0 *a3)
{
    struct s_1414222d0_33 *v1, *v3, *v8, *v15;
    uint64_t v2, v5, v7, v12, v14, v19, v20;
    uint32_t v4, v6, v9, v16;
    struct s_1414222d0_36 *v10;
    struct s_1414222d0_37 *v11;
    struct s_140140130_0 *v13;
    struct s_1414222d0_34 *v17;
    struct s_1414222d0_35 *v18;
    void *v21, *v24;
    uint8_t v22, v23, v25, v26, v27, v28, v29;
    uint64_t local_28;

    v1 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 72)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = VCALL(v1, 1)(v1);
    v3 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 72)));
    if (__builtin_expect(!!(v2 == *(uint64_u *)&g_146dea750), 0)) {
        v4 = v3->f0x8_32;
        if (v4 != 0) {
            v5 = sub_143150970(((struct s_1401167c0_32 *)(*(uint64_u *)&g_14ab5ce10)), v4, a2, &local_28);
            v6 = (v5 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v5 != 0) {
                return v6;
            }
        }
    } else {
        v7 = VCALL(v3, 1)(v3);
        v8 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 72)));
        if (__builtin_expect(!!(v7 == *(uint64_u *)&g_146dea858), 0)) {
            if (v8->f0x18_32 == 0) {
                return 0;
            }
            v9 = v8->f0x10_32;
            if (v9 == 0) {
                return 0;
            }
            sub_140240750(a3, &local_28, v9, 1, 0);
            v10 = (struct s_1414222d0_36 *)local_28;
            if (v10 == NULL) {
                return 0;
            }
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v10, 6))(v10)   == 2) {
                v11 = (struct s_1414222d0_37 *)sub_1450fb340(v10->f0x110_32);
                if (v11 != NULL) {
                    v12 = sub_144e6ea40(v11->f0x9c_32);
                    if (v12 != 0) {
                        v13 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v12)));
                        return sub_143c4c730(v13, v8->f0x1c_32, v8->f0x18_32, a2);
                    }
                }
            }
        } else {
            v14 = VCALL(v8, 1)(v8);
            if (v14 != *(uint64_u *)&g_146dea8d8) {
                return 0;
            }
            v15 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 72)));
            if (v15->f0x18_32 == 0) {
                return 0;
            }
            v16 = v15->f0x10_32;
            if (v16 == 0) {
                return 0;
            }
            sub_140240750(a3, &local_28, v16, 1, 0);
            v17 = (struct s_1414222d0_34 *)local_28;
            if (v17 == NULL) {
                return 0;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 17))(v17)   == 0) {
                return 0;
            }
            v18 = (struct s_1414222d0_35 *)sub_144dd0bd0(v17->f0x110_32);
            if (v18 == NULL) {
                return 0;
            }
            v19 = sub_144d9fa40(v18->f0x9c_32);
            if (v19 == 0) {
                return 0;
            }
            v20 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
            v21 = (void *)(v19 + v20);
            v22 = *(uint8_t *)(((char *)(v21)) + 24);
            if (v22 != 30) {
                v23 = v22;
                v24 = *(ptr_u *)(v19 + ((uint64_t)v23 << 3) + 160);
                if (v24 == NULL) {
                    return 0;
                }
                return sub_1406e9bc0(((struct s_1400716e0_0 *)(((char *)(v24)) + 168)), v15->f0x18_64, a2);
            }
            v25 = *(uint8_t *)(((char *)(v21)) + 25);
            if (v25 != 30) {
                v23 = v25;
            } else {
                v26 = *(uint8_t *)(((char *)(v21)) + 26);
                if (v26 != 30) {
                    v23 = v26;
                } else {
                    v27 = *(uint8_t *)(((char *)(v21)) + 27);
                    if (v27 != 30) {
                        v23 = v27;
                    } else {
                        v28 = *(uint8_t *)(((char *)(v21)) + 28);
                        if (v28 != 30) {
                            v23 = v28;
                        } else {
                            v29 = *(uint8_t *)(((char *)(v21)) + 29);
                            if (v29 == 30) {
                                return 0;
                            }
                            v23 = v29;
                        }
                    }
                }
            }
            v24 = *(ptr_u *)(v19 + ((uint64_t)v23 << 3) + 160);
            if (v24 != NULL) {
                return sub_1406e9bc0(((struct s_1400716e0_0 *)(((char *)(v24)) + 168)), v15->f0x18_64, a2);
            }
        }
    }
    return 0;
}

void sub_141422510(struct s_141422510_0 *a1, uint32_t a2, struct s_140240750_0 *a3)
{
    struct s_141422510_33 *v1, *v3, *v6, *v13;
    uint64_t v2, v5, v10, v12, v16, v17;
    uint32_t v4, v7, v14;
    struct s_141422510_34 *v8;
    struct s_141422510_36 *v9;
    struct s_1404b8950_0 *v11;
    struct s_141422510_35 *v15;
    void *v18, *v26;
    uint8_t v19, v20, v21, v22, v23, v24, v25;
    uint64_t local_28;

    v1 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 72)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = VCALL(v1, 1)(v1);
    v3 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 72)));
    if (__builtin_expect(!!(v2 == *(uint64_u *)&g_146dea750), 0)) {
        v4 = v3->f0x8_32;
        if (v4 != 0) {
            sub_14315e1b0(((struct s_140ac4790_0 *)(*(uint64_u *)&g_14ab5ce10)), v4, a2, 0); return;
        }
    } else {
        v5 = VCALL(v3, 1)(v3);
        v6 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 72)));
        if (__builtin_expect(!!(v5 == *(uint64_u *)&g_146dea858), 0)) {
            if (v6->f0x18_32 == 0) {
                return;
            }
            v7 = v6->f0x10_32;
            if (v7 == 0) {
                return;
            }
            sub_140240750(a3, &local_28, v7, 1, 0);
            v8 = (struct s_141422510_34 *)local_28;
            if (v8 == NULL) {
                return;
            }
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 6))(v8)   != 2) {
                return;
            }
            v9 = (struct s_141422510_36 *)sub_1450fb340(v8->f0x110_32);
            if (v9 == NULL) {
                return;
            }
            v10 = sub_144e6ea40(v9->f0x9c_32);
            if (v10 == 0) {
                return;
            }
            v11 = (struct s_1404b8950_0 *)sub_144e6e9f0(((void *)(v10)));
            sub_143c3e240(v11, v6->f0x1c_32, v6->f0x18_32, a2, 0x8000);
            if (a1->f0x10f_8 != 0) {
                return;
            }
            a1->f0x10f_8 = 1;
        } else {
            v12 = VCALL(v6, 1)(v6);
            if (__builtin_expect(!!(v12 != *(uint64_u *)&g_146dea8d8), 1)) {
                return;
            }
            v13 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 72)));
            if (v13->f0x18_32 == 0) {
                return;
            }
            v14 = v13->f0x10_32;
            if (v14 == 0) {
                return;
            }
            sub_140240750(a3, &local_28, v14, 1, 0);
            v8 = (struct s_141422510_34 *)local_28;
            if (v8 == NULL) {
                return;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 17))(v8)   == 0) {
                return;
            }
            v15 = (struct s_141422510_35 *)sub_144dd0bd0(v8->f0x110_32);
            if (v15 == NULL) {
                return;
            }
            v16 = sub_144d9fa40(v15->f0x9c_32);
            if (v16 == 0) {
                return;
            }
            v17 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
            v18 = (void *)(v16 + v17);
            v19 = *(uint8_t *)(((char *)(v18)) + 24);
            if (v19 != 30) {
                v20 = v19;
            } else {
                v21 = *(uint8_t *)(((char *)(v18)) + 25);
                if (v21 != 30) {
                    v20 = v21;
                } else {
                    v22 = *(uint8_t *)(((char *)(v18)) + 26);
                    if (v22 != 30) {
                        v20 = v22;
                    } else {
                        v23 = *(uint8_t *)(((char *)(v18)) + 27);
                        if (v23 != 30) {
                            v20 = v23;
                        } else {
                            v24 = *(uint8_t *)(((char *)(v18)) + 28);
                            if (v24 != 30) {
                                v20 = v24;
                            } else {
                                v25 = *(uint8_t *)(((char *)(v18)) + 29);
                                if (v25 == 30) {
                                    return;
                                }
                                v20 = v25;
                            }
                        }
                    }
                }
            }
            v26 = *(ptr_u *)(v16 + ((uint64_t)v20 << 3) + 160);
            if (v26 == NULL) {
                return;
            }
            sub_140fd4780(((struct s_1400716e0_0 *)(((char *)(v26)) + 168)), v13->f0x18_64, a2, 2);
            if (a1->f0x10f_8 != 0) {
                return;
            }
            a1->f0x10f_8 = 1;
        }
        sub_14065de60(((struct s_14065de60_0 *)(v8)), a1);
    }
    return;
}

void sub_141422780(struct s_141422780_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v8, v10;
    void *v2, *v7, *v13, *v14;
    uint64_t v4, v5, v6, v12, v15, v17;
    int32_t v9;
    int64_t v11;
    struct s_141422780_32 *v16;
    uint64_t local_80;
    uint8_t local_78[8];
    uint8_t local_70[16];
    uint8_t local_60[32];

    if (__builtin_expect(!!(a1->f0x8c_32 == 0), 1)) {
        return;
    }
    v1 = a1->f0x88_32;
    v2 = (void *)a1->f0x90_64;
    local_80 = (uint64_t)a1;
    v3 = (uint32_t)sub_1406ca840(v1, v2, 2);
    if (v3 == -1) {
        return;
    }
    v4 = v3 >> 4;
    v5 = v3 & 0xf;
    ((struct s_140644b10_0 * (*)(FD_ANYARGS))sub_140644b10)(local_78, 2, 2);
    v6 = (uint64_t)v2 + v4 * 400 + v5 * 24;
    v7 = (void *)(v6 + 28);
    v8 = *(uint32_u *)v7;
    v9 = v8 - 1;
    if (v9 < 0) {
        v10 = v8;
    } else {
        v11 = (uint64_t)(uint32_t)v9 + 1;
        v12 = ~(uint64_t)(uint32_t)v9 << 3;
        for (;;) {
            v13 = (void *)(*(uint64_u *)(v6 + 32) + (v11 << 3));
            v14 = ((char *)(v13)) - 8;
            v15 = *(uint64_u *)v14;
            if (v15 == 0) {
                memmove(v14, v13, v12 + ((uint64_t)*(uint32_u *)v7 << 3));
                *(uint32_u *)v7 = *(uint32_u *)v7 - 1;
            } else {
                *(uint32_u *)local_70 = a2;
                *(uint64_u *)&local_70[8] = v15;
                *(ptr_u *)&local_60[8] = (void *)sub_143168980;
                *(ptr_u *)local_60 = local_70;
                *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_140242550(local_60);
            }
            if (v11 > 1) {
                v11 = v11 - 1;
                v12 = v12 + 8;
            } else {
                break;
            }
        }
        v10 = *(uint32_u *)v7;
    }
    if (__builtin_expect(!!(v10 == 0), 0)) {
        v16 = (struct s_141422780_32 *)local_80;
        v17 = sub_1406ca840(v16->f0x88_32, ((void *)(v16->f0x90_64)), 2);
        if ((uint32_t)v17 != -1) {
            ((void (*)(FD_ANYARGS))sub_14084bd50)(local_80 + 136, (uint32_t)v17, 2);
        }
    }
    sub_140644920(((struct s_140005030_32 *)(local_78)));
    return;
}
