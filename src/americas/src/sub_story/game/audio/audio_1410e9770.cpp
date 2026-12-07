#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410e9770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/audio/audio_1404ddef0.h"
#include "americas/src/sub_story/game/camera/camera_140675b60.h"
#include "americas/src/sub_story/game/audio/audio_1407a11e0.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/audio/audio_1413a9f50.h"
#include "americas/src/sub_story/game/camera/camera_1430a5900.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_1463c5260::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (this->f0x290_64 == 0) {
        return 1;
    }
    if (__builtin_expect(!!(a2 >= 0), 0)) {
        if (__builtin_expect(!!(a2 == 1), 1)) {
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1410e9820(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                if (a3 != 2) {
                    return 0;
                }
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            sub_1410e9970(this);
            return 0;
        }
        if (a2 != 0) {
            if (__builtin_expect(!!(a2 == 2), 0)) {
                if (a3 == 2) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if (a3 == 1) {
                    sub_1430a6690(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1430a6570(this);
                return 0;
            }
            if (__builtin_expect(!!(a2 != 3 || a3 == 1), 0)) {
                return 1;
            }
        } else if (a3 == 1) {
            return sub_1410e98f0(this);
        }
    }
    if ((a3 & 0xfffffffd) == 0) {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v1 = 0;
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_1410e9820(struct class_1463c5260 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    void *v5;
    uint8_t v6, v7, v8, v9, v10, v11, v12, v14;
    struct s_1410e9820_33 *v13;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = ((uint64_t)(sub_144d9f7c0(v1)));
    v3 = sub_144d9fa40(v1);
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v5 = (void *)(v3 + v4);
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (__builtin_expect(!!(v6 == 30), 0)) {
        v7 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v7 != 30) {
            v8 = v7;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v8 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v8 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v8 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            v13 = NULL;
                            goto L_b2;
                        }
                        v8 = v12;
                    }
                }
            }
        }
    } else {
        v8 = v6;
    }
    v13 = ((struct s_140675b60_34 *)(*(ptr_u *)(v3 + ((uint64_t)v8 << 3) + 160)));
L_b2:
    v14 = v13->f0x119_8;
    if ((v14 & 0x10) == 0 && ((v13->f0x116_8 == 0 && (v13->f0x11a_8 & 8) != 0) || (v14 & 8) != 0)) {
        sub_1407a11e0(((struct s_14067ec80_0 *)(a1)), v13->f0x10c_32, ((struct s_1407a11e0_2 *)(v2 + 8144)));
    }
    sub_144ecf9b0(); return;
}

int32_t sub_1410e98f0(struct class_1463c5260 *a1)
{
    uint32_t v1, v3, v4;
    bool v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (uint32_t)sub_1411af4f0(((struct class_1463c2af0 *)(a1)));
    v2 = v1 == 2;
    if (__builtin_expect(!!(v1 > 1), 0)) {
        if (v2) {
            v3 = 0;
        } else {
            v3 = 1;
        }
    } else {
        v4 = (uint32_t)(uint8_t)sub_1410e9940(((struct s_14026bba0_0 *)(a1->f0x290_64))) + 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
        v3 = 0;
    }
    sub_144ecf9b0();
    return v3;
}

uint64_t sub_1410e9940(struct s_1410e9940_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x30_32;
    if (v1 == 16 || v1 == 32 || v1 == 64) {
        return VCALL(a1, 15)(a1);
    }
    return 0;
}

void sub_1410e9970(struct class_1463c5260 *a1)
{
    uint64_t v1, v2, v3;
    uint128_t v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1410e9a60(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (*(uint8_t *)(a1->f0x290_64 + 355) == 0) {
        v1 = ((uint64_t)(((char *)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 0x60f8));
        v2 = *(uint64_u *)v1;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)v1 = v3;
        sub_1407a1f20(((struct s_1403de2c0_0 *)(((char *)((void *)a1)) + 1264)), 0x460a966e, (float)(int32_t)((uint32_t)v3 & 0x7fffff) * 1.1920929e-7f, 0);
    }
    sub_1410e9ab0(a1);
    v4 = sub_1410e9a30(((struct s_1410e9a30_0 *)(a1->f0x290_64)));
    if (__builtin_expect(!!(as_f32((uint32_t)v4) >= 0.0f), 0)) {
        sub_1413a9f50(((struct s_140b18000_0 *)(((char *)((void *)a1)) + 800)), v4);
    }
    sub_144ecf9b0(); return;
}

float sub_1410e9a30(struct s_1410e9a30_0 *a1)
{
    uint32_t v1, v2;

    if (a1 == NULL) {
        return -1.0f;
    }
    v1 = a1->f0x30_32;
    if (v1 != 16 && v1 != 32 && v1 != 64) {
        v2 = 0xbf800000;
    } else {
        v2 = a1->f0x1c4_32;
    }
    return as_f32(v2);
}

void sub_1410e9a60(struct s_1410e9a60_0 *a1)
{
    uint32_t v1;
    struct s_144eea800_0 *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v1) != 0), 0)) {
        v2 = (struct s_144eea800_0 *)sub_144d9f7c0(v1);
        if ((uint8_t)sub_144eea720(v2, 1, 0) != 0) {
            v3 = sub_144fa1860(a1->f0x9c_32) + 3680;
            *(uint8_t *)v3 = *(uint8_t *)v3 | 0x40;
        }
    }
    return;
}

void sub_1410e9ab0(struct class_1463c5260 *a1)
{
    struct s_1410e9ab0_32 *v1;
    struct s_1410e9ab0_33 *v2;
    uint32_t v3, v10, v17;
    float v4, v5, v7, v9, v11, v12, v14, v16, v18, v19, v21;
    uint128_t v6, v8, v13, v15, v20, v22, v23;
    uint8_t local_78[12];
    uint8_t local_68[12];

    v1 = (struct s_1410e9ab0_32 *)a1->f0x10_64;
    v2 = (struct s_1410e9ab0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    sub_1452448d0(((struct s_140030e40_0 *)(sub_145033e90(v2))), local_68);
    sub_1452448d0(((struct s_140030e40_0 *)(sub_144ecfea0(v2))), local_78);
    if (__builtin_expect(!!((uint8_t)sub_144ead850(v1) != 0), 0)) {
        v3 = v2->f0x2b98_32;
        v4 = *(float_u *)local_68 - *(float_u *)local_78;
        v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v6 = fmodf(v5 + v4, 6.2831855f);
        v7 = as_f32((uint32_t)v6) - v5;
        v8 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32));
        if (__builtin_expect(!!(v3 == 3), 1)) {
            v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8)), v8, insert128(v8, as_u32(as_f32((uint32_t)v8) + 6.2831855f), 0, 32)));
        } else if (v3 == 2) {
            v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8)), insert128(v8, as_u32(as_f32((uint32_t)v8) + -6.2831855f), 0, 32), v8));
        } else if (v3 == 1) {
            v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))) + as_f32((uint32_t)v8);
        } else {
            v9 = as_f32((uint32_t)v8);
        }
        a1->f0x730_f32 = v9;
        v10 = v2->f0x2ba8_32;
        v11 = *(float_u *)&local_68[4] - *(float_u *)&local_78[4];
        v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v13 = fmodf(v12 + v11, 6.2831855f);
        v14 = as_f32((uint32_t)v13) - v12;
        v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
        if (v10 == 3) {
            v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15)), v15, insert128(v15, as_u32(as_f32((uint32_t)v15) + 6.2831855f), 0, 32)));
        } else if (v10 == 2) {
            v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15)), insert128(v15, as_u32(as_f32((uint32_t)v15) + -6.2831855f), 0, 32), v15));
        } else if (v10 != 1) {
            v16 = as_f32((uint32_t)v15);
        } else {
            v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))) + as_f32((uint32_t)v15);
        }
    } else {
        a1->f0x730_32 = 0;
        v16 = 0.0f;
    }
    a1->f0x734_f32 = v16;
    v17 = v2->f0x2bb8_32;
    v18 = *(float_u *)&local_68[8] - *(float_u *)&local_78[8];
    v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v20 = fmodf(v19 + v18, 6.2831855f);
    v21 = as_f32((uint32_t)v20) - v19;
    v22 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v20, as_u32(v21), 0, 32));
    if (__builtin_expect(!!(v17 == 3), 1)) {
        v22 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v22)), v22, insert128(v22, as_u32(as_f32((uint32_t)v22) + 6.2831855f), 0, 32));
    } else if (v17 == 2) {
        v22 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v22)), insert128(v22, as_u32(as_f32((uint32_t)v22) + -6.2831855f), 0, 32), v22);
    } else if (v17 == 1) {
        v23 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v22)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
        v22 = insert128(v23, as_u32(as_f32((uint32_t)v23) + as_f32((uint32_t)v22)), 0, 32);
    }
    a1->f0x738_32 = v22;
    return;
}
