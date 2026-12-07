#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b552f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ca840.h"
#include "americas/src/sub_story/game/script/script_14084bd50.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141421f80.h"
#include "americas/src/sub_story/game/network/network_141a597c0.h"
#include "americas/src/sub_story/game/text/text_141b12ef0.h"
#include "americas/src/sub_story/game/system/system_141b55860.h"
#include "americas/src/sub_story/game/animation/animation_1431506a0.h"
#include "americas/src/sub_story/game/control/control_143168d50.h"
#include "americas/src/sub_story/game/task/ai_143c4c7f0.h"
#include "americas/src/sub_story/game/physics/physics_14488a3c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146688110::vf43(struct class_1463cd830 *a2)
{
    void *v1;
    uint8_t v2, v3;

    if ((uint8_t)sub_1414220b0(((struct class_146687200 *)(this))) != 0) {
        sub_14488a3c0(((struct s_14487c880_1 *)(a2)), ((struct class_146687200 *)(this)));
    }
    if (this->f0x10c_8 != 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 276;
    v2 = (uint8_t)sub_141b55620(this, v1, a2);
    v3 = v2 ^ 1;
    this->f0x110_8 = v3;
    sub_141b55370(this, *(uint32_u *)(v2 != 0 ? (uint64_t)v1 : this->f0x8_64 + 56), 1, v3); return;
}

void sub_141b55370(struct s_141b55370_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4)
{
    struct s_141b55370_32 *v1;
    float v2, v3, v5, v9;
    struct s_141b55370_33 *v4;
    bool v6, v7;
    uint32_t v8;
    uint8_t v10;
    struct s_141b55370_34 *v11;

    if (a1->f0x10d_8 != 0) {
        return;
    }
    v1 = (struct s_141b55370_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = as_f32((uint32_t)a2);
    } else {
        v3 = v1->f0x40_f32;
        v2 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v3), 0, 32), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(v1->f0x3c_f32, as_f32((uint32_t)a2)))));
    }
    v4 = (struct s_141b55370_33 *)a1->f0x128_64;
    if (v4 != NULL) {
        v5 = v4->f0x20_f32;
        if (a3 == 0) {
            v4->f0x20_f32 = v2;
            v6 = !f32_lessgreater(v5, v2);
            v7 = f32_unordered(v5, v2);
            goto L_b16;
        }
        a1->f0x108_f32 = v2;
        v4->f0x20_f32 = v2;
        v4->f0x24_f32 = v2;
        v8 = -(int32_t)(v2 != v5);
    } else {
        v9 = a1->f0x108_f32;
        a1->f0x108_f32 = v2;
        if (a3 == 0) {
            v6 = !f32_lessgreater(v9, v2);
            v7 = f32_unordered(v9, v2);
            goto L_b16;
        }
        v8 = -(int32_t)(v2 != v9);
    }
    v10 = v8 & 1;
    v11 = (struct s_141b55370_34 *)a1->f0x48_64;
    a1->f0x118_32 = (uint32_t)sub_145228e90(v11->f0x497_8);
    a1->f0x10f_8 = (v11->f0x494_8 >> 3) & 1;
    a1->f0x10c_8 = 1;
    if (v10 == 0) {
        return;
    L_b16:
        a1->f0x10c_8 = 1;
        if (v6 && !v7) {
            return;
        }
    }
    if (*(uint32_u *)(a1->f0x48_64 + 120) == 1) {
        sub_141b554b0(((struct s_140385840_0 *)(a1)), a2);
    }
    if (a4 != 0) {
        sub_141b55860(a1, a2, ((struct class_1463cd830 *)(a1->f0x48_64)));
    }
    *(uint8_t *)(a1->f0x48_64 + 3680) = 1;
    return;
}

void sub_141b554b0(struct s_141b554b0_0 *a1, float a2)
{
    void *v1, *v7, *v13, *v14;
    uint32_t v2, v3, v8, v10;
    uint64_t v4, v5, v6, v12, v15, v17;
    int32_t v9;
    int64_t v11;
    struct s_141b554b0_32 *v16;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint8_t local_78[32];

    if (a1->f0x8c_32 == 0) {
        return;
    }
    v1 = (void *)a1->f0x90_64;
    v2 = a1->f0x88_32;
    local_98 = (uint64_t)a1;
    v3 = (uint32_t)sub_1406ca840(v2, v1, 2);
    if (v3 == -1) {
        return;
    }
    v4 = v3 >> 4;
    v5 = v3 & 0xf;
    ((struct s_140644b10_0 * (*)(FD_ANYARGS))sub_140644b10)(local_90, 2, 2);
    v6 = (uint64_t)v1 + v4 * 400 + v5 * 24;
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
                *(float_u *)local_88 = a2;
                *(uint64_u *)&local_88[8] = v15;
                *(ptr_u *)local_78 = local_88;
                *(ptr_u *)&local_78[8] = (void *)sub_143168d50;
                *(ptr_u *)&local_78[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                sub_140242550(local_78);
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
    if (v10 == 0) {
        v16 = (struct s_141b554b0_32 *)local_98;
        v17 = sub_1406ca840(v16->f0x88_32, ((void *)(v16->f0x90_64)), 2);
        if ((uint32_t)v17 != -1) {
            ((void (*)(FD_ANYARGS))sub_14084bd50)(local_98 + 136, (uint32_t)v17, 2);
        }
    }
    sub_140644920(((struct s_140005030_32 *)(local_90)));
    return;
}

int32_t sub_141b55620(struct class_146688110 *a1, void *a2, struct s_140240750_0 *a3)
{
    struct s_141b55620_33 *v1, *v3, *v8, *v15;
    uint64_t v2, v5, v7, v12, v14, v19, v20;
    uint32_t v4, v6, v9, v16;
    struct s_141b55620_36 *v10;
    struct s_141b55620_37 *v11;
    struct s_14027f120_0 *v13;
    struct s_141b55620_34 *v17;
    struct s_141b55620_35 *v18;
    void *v21, *v24;
    uint8_t v22, v23, v25, v26, v27, v28, v29;
    uint64_t local_28;

    v1 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 72)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = VCALL(v1, 1)(v1);
    v3 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 72)));
    if (v2 == *(uint64_u *)&g_146dea750) {
        v4 = v3->f0x8_32;
        if (v4 != 0) {
            v5 = sub_1431506a0(((struct s_1401167c0_32 *)(*(uint64_u *)&g_14ab5ce10)), v4, a2, &local_28);
            v6 = (v5 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v5 != 0) {
                return v6;
            }
        }
    } else {
        v7 = VCALL(v3, 1)(v3);
        v8 = ((struct s_1402471c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 72)));
        if (v7 == *(uint64_u *)&g_146dea858) {
            if (v8->f0x18_32 == 0) {
                return 0;
            }
            v9 = v8->f0x10_32;
            if (v9 == 0) {
                return 0;
            }
            sub_140240750(a3, &local_28, v9, 1, 0);
            v10 = (struct s_141b55620_36 *)local_28;
            if (v10 == NULL) {
                return 0;
            }
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v10, 6))(v10)   == 2) {
                v11 = (struct s_141b55620_37 *)sub_1450fb340(v10->f0x110_32);
                if (v11 != NULL) {
                    v12 = sub_144e6ea40(v11->f0x9c_32);
                    if (v12 != 0) {
                        v13 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v12)));
                        return sub_143c4c7f0(v13, v8->f0x1c_32, v8->f0x18_32, a2);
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
            v17 = (struct s_141b55620_34 *)local_28;
            if (v17 == NULL) {
                return 0;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 17))(v17)   == 0) {
                return 0;
            }
            v18 = (struct s_141b55620_35 *)sub_144dd0bd0(v17->f0x110_32);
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
                return sub_144efd710(((struct s_1400716e0_0 *)(((char *)(v24)) + 168)), v15->f0x18_64, a2);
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
                return sub_144efd710(((struct s_1400716e0_0 *)(((char *)(v24)) + 168)), v15->f0x18_64, a2);
            }
        }
    }
    return 0;
}
