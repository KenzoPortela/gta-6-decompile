#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413b36e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102430.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140862780.h"
#include "americas/src/sub_story/game/physics/physics_140862b10.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/script/script_145171180.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1413b36e0(struct s_1413b36e0_0 *a1, uint16_t a2, uint16_t a3, uint16_t a4, uint16_t a5)
{
    uint16_t v1, v5, v8, v18, v24;
    struct s_144fc69b0_1 *v2;
    void *v3;
    uint64_t v4, v9, v10, v11, v16, v17, v19, v20, v22, v23;
    struct s_1413b36e0_35 *v6, *v12;
    uint8_t v7, v14, v15;
    struct s_1413b36e0_42 *v13;
    uint32_t v21;

    v1 = a5;
    v2 = *(ptr_u *)&g_1491aca00;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 4776;
    sub_140862b10(*(uint64_u *)v4, v2, 1);
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint16_u *)&g_14ab560c6;
    v6 = *(ptr_u *)v4;
    if (v6->f0x12378_16 != v5) {
        v6->f0x12378_16 = v5;
        v6->f0x12522_8 = v6->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)v4;
    }
    v7 = *(uint8_t *)&g_14a9583d8;
    if (v6->f0x1236c_8 != v7) {
        v6->f0x1236c_8 = v7;
        v6->f0x12520_64 = ((uint32_t)(v6->f0x123ec_8 != v7) << 19) | (v6->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)v4;
    }
    v8 = *(uint16_u *)&g_14ab560c2;
    if (v6->f0x1236e_16 != v8) {
        v6->f0x1236e_16 = v8;
        v9 = v6->f0x12520_64;
        if (v6->f0x123ee_16 == v8) {
            v10 = v9 & 0xffffffffffefffff;
        } else {
            v10 = v9 | 0x100000;
        }
        v6->f0x12520_64 = v10;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)v4;
    }
    if (v6->f0x12368_32 != 16) {
        v6->f0x12368_32 = 16;
        v6->f0x12520_64 = ((uint32_t)(v6->f0x123e8_32 != 16) << 25) | (v6->f0x12520_64 & 0xfffffffffdffffff);
    }
    v11 = sub_144f28cd0(a1->f0xc80_64, a1->f0xcf8_16, 0x3e0b2c1a);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)v4;
        v11 = (uint32_t)v11;
    }
    sub_1454793f0(a1, v6, (uint8_t)v11, 0);
    sub_1413b3b10(a2, a3, a4, v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(ptr_u *)v4;
    v13 = (struct s_1413b36e0_42 *)v12->f0x12748_64;
    if (v13 != NULL) {
        v14 = v13->f0xa_8;
        if ((v14 & 0xf) != 0) {
            if ((v14 & 1) != 0) {
                v15 = v12->f0x12750_8;
                if (v12->f0x1236c_8 != v15) {
                    v12->f0x1236c_8 = v15;
                    v16 = v12->f0x12520_64;
                    if (v12->f0x123ec_8 == v15) {
                        v17 = v16 & 0xfffffffffff7ffff;
                    } else {
                        v17 = v16 | 0x80000;
                    }
                    v12->f0x12520_64 = v17;
                }
            }
            if ((v14 & 2) != 0) {
                v18 = v12->f0x12752_16;
                if (v12->f0x1236e_16 != v18) {
                    v12->f0x1236e_16 = v18;
                    v19 = v12->f0x12520_64;
                    if (v12->f0x123ee_16 == v18) {
                        v20 = v19 & 0xffffffffffefffff;
                    } else {
                        v20 = v19 | 0x100000;
                    }
                    v12->f0x12520_64 = v20;
                }
            }
            if ((v14 & 8) != 0) {
                v21 = v12->f0x12758_32;
                if (v12->f0x12368_32 != v21) {
                    v12->f0x12368_32 = v21;
                    v22 = v12->f0x12520_64;
                    if (v12->f0x123e8_32 == v21) {
                        v23 = v22 & 0xfffffffffdffffff;
                    } else {
                        v23 = v22 | 0x2000000;
                    }
                    v12->f0x12520_64 = v23;
                }
            }
            if ((v14 & 4) != 0) {
                v24 = v12->f0x12754_16;
                if (v12->f0x12378_16 != v24) {
                    v12->f0x12378_16 = v24;
                    v12->f0x12522_8 = v12->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v12->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = *(ptr_u *)v4;
    }
    sub_140862780(v12); return;
}

void sub_1413b3b10(int16_t a1, int16_t a2, int16_t a3, int16_t a4)
{
    struct s_1413b3b10_33 *v1;
    uint8_t v2, v4, v5;
    struct s_1413b3b10_34 *v3;
    struct s_1413b3b10_35 *v6;
    uint64_t v7, v19, v20, v29, v32;
    struct s_1413b3b10_37 *v8;
    void *v9, *v14;
    struct s_1413b3b10_38 *v10;
    struct s_1413b3b10_39 *v11;
    uint32_t v12, v18;
    struct s_1413b3b10_40 *v13;
    struct s_1413b3b10_41 *v15;
    struct s_1413b3b10_42 *v16;
    float v17, v21, v22, v23, v24, v25, v26, v27, v28, v30, v31;
    struct s_1413b3b10_43 *v33;
    uint16_t local_8c;
    uint16_t local_8a;

    local_8c = a3;
    local_8a = a1;
    v1 = (struct s_1413b3b10_33 *)sub_145171180();
    v2 = *(uint32_u *)&g_14ab56380;
    v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v4 = v3->f0x8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_1455db994();
        v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v5 = v6->f0x8_8;
    }
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v8 = *(ptr_u *)v7;
    if (v8 == NULL) {
        v9 = (void *)&g_14a9438cc;
        v8 = NULL;
    } else {
        if (v5 == 0) {
            sub_1455db994();
            v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v8 = *(ptr_u *)v7;
            v5 = v10->f0x8_8;
        }
        if (v8->f0x126e4_32 == 0) {
            v9 = (void *)&g_14a9438cc;
        } else {
            if (v5 == 0) {
                sub_1455db994();
                v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v8 = *(ptr_u *)v7;
                v5 = v11->f0x8_8;
            }
            v9 = (void *)v8 + 0x126e4;
        }
    }
    v12 = *(uint32_u *)v9;
    if (v5 == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v8 = *(ptr_u *)v7;
        v5 = v13->f0x8_8;
    }
    if (v8 == NULL) {
        v14 = (void *)&g_14a9438d0;
        v8 = NULL;
    } else {
        if (v5 == 0) {
            sub_1455db994();
            v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v8 = *(ptr_u *)v7;
            v5 = v15->f0x8_8;
        }
        if (v8->f0x126e8_32 == 0) {
            v14 = (void *)&g_14a9438d0;
        } else {
            if (v5 == 0) {
                sub_1455db994();
                v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v8 = *(ptr_u *)v7;
                v5 = v16->f0x8_8;
            }
            v14 = (void *)v8 + 0x126e8;
        }
    }
    v17 = v1->f0x4c_f32;
    v18 = *(uint32_u *)v14;
    if (v5 == 0) {
        sub_1455db994();
        v8 = *(ptr_u *)v7;
    }
    v19 = *(uint64_u *)&g_149dd6f38;
    if (v8->f0x12320_64 != v19) {
        v8->f0x12320_64 = v19;
        v8->f0x12522_8 = v8->f0x12522_8 | 0x80;
    }
    if (v8->f0x1237d_8 != 17) {
        v8->f0x1237d_8 = 17;
        v8->f0x12520_64 = ((uint32_t)(v8->f0x123fd_8 != 17) << 18) | (v8->f0x12520_64 & 0xfffffffffffbffff);
    }
    v20 = v8->f0x12190_32;
    v21 = (float)(int64_t)(uint64_t)v12;
    v22 = v17 * (float)(int64_t)(uint64_t)((uint32_t)1 << (v2 & 0x1f));
    v23 = v21 / (v22 * v21);
    v24 = (float)(int64_t)(uint64_t)v18;
    v25 = f32_fma((float)(int32_t)a2, v23, v23);
    v26 = v24 / (v22 * v24);
    v27 = -v26;
    v28 = f32_fma(v27, (float)(int32_t)a3, 1.0f);
    v29 = v20 << 2;
    *(uint32_u *)(g_149ab3b80 + v29) = 1;
    *(uint32_u *)(g_149ab3be0 + v29) = 3;
    v8->f0x12530_32 = 1;
    v30 = f32_fma(-(float)(int32_t)a4, v26, v27) + 1.0f;
    v31 = v23 * (float)(int32_t)a1;
    *(uint64_u *)(g_149ab3c10 + (v20 << 3)) = sub_14517a290(v8, 3, 24, g_149ab3bb0 + v29);
    v32 = ((uint64_t)v8->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v33 = *(ptr_u *)v32;
    v33->f0x0_f32 = v31;
    v33->f0x4_f32 = v28;
    v33->f0x8_64 = 0xffffffff00000000;
    v33->f0x10_f32 = v31;
    v33->f0x14_f32 = v28;
    v33->f0x18_f32 = v31;
    v33->f0x1c_f32 = v30;
    v33->f0x20_64 = 0xffffffff00000000;
    v33->f0x28_f32 = v31;
    v33->f0x2c_f32 = v30;
    *(ptr_u *)v32 = (void *)v33 + 72;
    v33->f0x30_f32 = v25;
    v33->f0x34_f32 = v30;
    v33->f0x38_64 = 0xffffffff00000000;
    v33->f0x40_f32 = v25;
    v33->f0x44_f32 = v30;
    sub_1402aacf0(v8); return;
}
