#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14237ce00.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/scene/scene_140961250.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/control/control_14100c1d0.h"
#include "americas/src/sub_story/game/text/text_1410fbfb0.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/task/ai_1411e2b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/text/text_1414c0120.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/renderer/renderer_141816a70.h"
#include "americas/src/sub_story/game/text/text_141beba30.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69b70.h"
#include "americas/src/sub_story/game/text/text_14221f5b0.h"
#include "americas/src/sub_story/game/network/network_142261740.h"
#include "americas/src/sub_story/game/text/text_14237cd90.h"
#include "americas/src/sub_story/game/renderer/renderer_143755e20.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/animation/animation_14592e920.h"

struct class_1461cd5b0 *class_1461cd5b0::deleting_dtor(uint32_t a2)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;
    uint64_t local_28;

    this->vt = ((struct class_1461cd5b0_vtbl *)((void *)&g_1461cd4e0));
    v1 = (void *)this->f0x20_64;
    v2 = this->f0x18_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
        v1 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    sub_144fc9930(&local_28, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_28);
    this->f0x20_64 = 0;
    this->f0x18_32 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    this->f0x20_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

uint64_t class_1461cd4e0::vf3(uint64_t a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_14237cf70_32 *v1;
    uint16_t v2;
    uint8_t v3, v27;
    uint64_t v4, v5, v7, v8, v24, v25, v28, v30, v31, v33, v34;
    struct s_14237cf70_33 *v6;
    uint32_t v9, v10, v11, v12, v13, v14, v16, v17, v20, v21, v22, v23, v26, v29, v35;
    uint128_t v15, v19;
    void *v18;
    struct s_14127ac00_0 *v32;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8;
    uint64_t local_b0;
    uint8_t local_99;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_84;
    uint8_t local_80[5];
    uint8_t local_78[8];
    uint8_t local_70[6];
    uint8_t local_68[6];
    uint8_t local_60[5];
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint8_t local_48[6];

    v1 = (struct s_14237cf70_32 *)a9;
    v2 = v1->f0x4_16;
    v3 = a8;
    v4 = a7;
    v5 = a6;
    v6 = (struct s_14237cf70_33 *)a5;
    local_98 = a2;
    local_99 = a4;
    local_90 = a3;
    *(uint16_u *)&local_48[4] = v2;
    *(uint32_u *)local_48 = v1->f0x0_32;
    this->vt->vf7__purecall(this, local_50);
    v7 = this->vt->vf6__purecall(this);
    if (__builtin_expect(!!((uint32_t)sub_140592930(((struct s_14127ac00_0 *)(&local_84)), 4, (uint32_t)v7, ((struct s_140063cc0_0 *)(local_50)), v5, v4, v3, ((uint64_t)(local_48))) == 0), 0)) {
        v8 = __clobbered_r8;
    } else {
        v9 = this->f0x18_32;
        if (v9 == 0) {
            v8 = __clobbered_r8;
        } else {
            v10 = local_84;
            v11 = v9 - 1;
            v12 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
            v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
            v8 = this->f0x20_64;
            v14 = (v13 >> 16) ^ v13;
            v15 = (uint8_t)v14 & 0x7f;
            v16 = v14 >> 7;
            for (;;) {
                v17 = v16 & v11;
                v18 = (void *)(v8 + (uint64_t)v17 * 144);
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v20 != 0), 1)) {
                    v21 = (uint16_t)v20;
                    do {
                        v22 = ctz32(v21);
                        if (*(uint32_u *)(((char *)(v18)) + ((uint64_t)v22 << 3) + 16) != v10) goto continue_14237d0aa;
                        v23 = (v17 << 4) | v22;
                        if (v23 == -1) goto break_b11;
                        v24 = v8 + (uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3) + 20;
                        this->vt->vf9__purecall(this, local_78);
                        v25 = this->vt->vf8__purecall(this);
                        v26 = v6->f0x0_32;
                        *(uint32_u *)local_80 = v26;
                        *(uint8_t *)&local_80[4] = v6->f0x4_8;
                        v27 = v6->f0x5_8;
                        local_b0 = (uint64_t)local_78;
                        local_b8 = v25;
                        local_c8 = v24;
                        local_c0 = 8;
                        v28 = (uint64_t)local_80;
                        goto L_b13;
                    continue_14237d0aa:
                        v29 = (v21 - 1) & v21;
                        v21 = v29;
                    } while (v21 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                v16 = v17 + 1;
            }
        }
    }
break_b11:
    if (this->f0x10_8 != 1) {
        v30 = local_90;
        v31 = (v8 & 0xffffffffffffff00) | local_99;
        *(uint32_u *)local_68 = v1->f0x0_32;
        *(uint8_t *)&local_68[4] = v1->f0x4_8;
        *(uint8_t *)&local_68[5] = v1->f0x5_8;
        *(uint32_u *)local_70 = v6->f0x0_32;
        *(uint8_t *)&local_70[4] = v6->f0x4_8;
        v32 = (struct s_14127ac00_0 *)local_98;
        *(uint8_t *)&local_70[5] = v6->f0x5_8;
        v33 = sub_14100c3a0(v32, v30, v31, ((struct s_140063cc0_0 *)(local_70)), v5, v4, v3, ((uint64_t)(local_68)));
        return v33;
    }
    this->vt->vf9__purecall(this, local_58);
    v34 = this->vt->vf8__purecall(this);
    v35 = v6->f0x0_32;
    *(uint32_u *)local_60 = v35;
    *(uint8_t *)&local_60[4] = v6->f0x4_8;
    v27 = v6->f0x5_8;
    local_b0 = (uint64_t)local_58;
    local_b8 = v34;
    local_c8 = (uint64_t)this + 20;
    local_c0 = 4;
    v28 = (uint64_t)local_60;
L_b13:
    *(uint8_t *)(v28 + 5) = v27;
    v33 = sub_140592930(((struct s_14127ac00_0 *)(local_98)), local_90, (__clobbered_r8 & 0xffffffffffffff00) | local_99, ((struct s_140063cc0_0 *)(v28)), local_c8, local_c0, local_b8, local_b0);
    return v33;
}

struct class_14659e650 *class_1461cd5b0__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146884790));
}

struct class_14659e650 *sub_14237d230(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146884670));
}

void sub_14237d240(uint64_t a1, struct class_1461cd580 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_1461cd580_vtbl *)((void *)&g_1461cd580));
    }
    return;
}

int32_t class_1461cd580::vf3(struct s_14127ac00_0 *a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    uint64_t rbp;
    struct s_14237d260_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4, v5, v6, v8;
    struct s_14237d260_33 *v7;
    uint32_t local_d4;
    uint8_t local_d0[6];
    uint8_t local_c8[6];
    uint8_t local_c0[6];
    uint8_t local_b8[6];
    uint8_t local_b0;

    local_d4 = 0;
    if (a4 != 11) {
        return 0;
    }
    v1 = (struct s_14237d260_32 *)a9;
    v2 = a8;
    *(uint32_u *)local_b8 = v1->f0x0_32;
    *(uint8_t *)&local_b8[4] = v1->f0x4_8;
    *(uint8_t *)&local_b8[5] = v1->f0x5_8;
    if ((uint8_t)sub_1410fbfb0(this, (uint32_t)((rbp & 0xffffffffffffff00) | v2), ((struct s_140063cc0_0 *)(local_b8))) == 0) {
        v3 = 0;
    } else {
        local_b0 = 0;
        v4 = a7;
        v5 = a6;
        *(uint32_u *)local_c0 = v1->f0x0_32;
        *(uint8_t *)&local_c0[4] = v1->f0x4_8;
        *(uint8_t *)&local_c0[5] = v1->f0x5_8;
        v6 = sub_14237d3b0(&local_d4, v5, v4, v2, ((uint64_t)(local_c0)));
        if (local_d4 == 0) {
            v3 = 0;
        } else {
            v7 = (struct s_14237d260_33 *)a5;
            sub_14237d430((uint32_t)v6, &local_b0);
            *(uint32_u *)local_c8 = 0;
            *(uint16_u *)&local_c8[4] = 0xff01;
            v8 = (uint32_t)sub_14221f5b0(&local_b0);
            *(uint32_u *)local_d0 = v7->f0x0_32;
            *(uint8_t *)&local_d0[4] = v7->f0x4_8;
            *(uint8_t *)&local_d0[5] = v7->f0x5_8;
            v3 = (uint32_t)sub_140593650(a2, a3, (__clobbered_r8 & 0xffffffffffffff00) | 11, ((struct s_140063cc0_0 *)(local_d0)), ((uint64_t)(&local_b0)), v8, 11, ((uint64_t)(local_c8)));
        }
    }
    return v3;
}

int8_t class_1461cd580__vf5(uint64_t a1, uint8_t a2)
{
    return (uint8_t)(a2 - 5) < 2;
}

int32_t sub_14237d3b0(void *a1, uint64_t a2, uint64_t a3, uint8_t a4, uint64_t a5)
{
    struct s_14237d3b0_32 *v1;
    uint32_t v2, v3;
    uint32_t local_24;
    uint8_t local_20[6];
    uint8_t local_18[6];

    v1 = (struct s_14237d3b0_32 *)a5;
    *(uint32_u *)local_18 = v1->f0x0_32;
    *(uint8_t *)&local_18[4] = v1->f0x4_8;
    *(uint8_t *)&local_18[5] = v1->f0x5_8;
    *(uint32_u *)local_20 = 0;
    *(uint16_u *)&local_20[4] = 0xff00;
    *(uint32_u *)a1 = (uint32_t)sub_140592930(((struct s_14127ac00_0 *)(&local_24)), 4, (a3 & 0xffffffffffffff00) | 6, ((struct s_140063cc0_0 *)(local_20)), a2, a3, a4, ((uint64_t)(local_18)));
    v2 = local_24;
    if (v2 > 7) {
        v3 = 0;
    } else {
        v3 = v2;
    }
    return v3;
}

uint64_t sub_14237d430(uint64_t a1, void *a2)
{
    uint64_t rsi;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1, v2, v3, v4;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    v1 = (uint32_t)a1;
    v2 = *(int32_u *)(g_14674d2d0 + (v1 << 2)) + (uint64_t)g_14674d2d0;
    switch (v1) {
    case 0: case 2:
        v3 = (uint64_t)&g_14983d4b0;
        break;
    case 1:
        v3 = (uint64_t)&g_14983d4d0;
        break;
    case 3:
        v3 = (uint64_t)&g_14983d4f0;
        break;
    case 4:
        v3 = (uint64_t)&g_14983d590;
        break;
    case 5:
        sub_141f69b70(a2, ((void *)("%i")), *(uint32_u *)&g_146c31604,   &v4);
        return   v4;
    case 6:
        v3 = (uint64_t)"Master";
        break;
    case 7:
        v3 = (uint64_t)&g_14983d530;
        break;
    default:
        __indirect_jump(__undef64(),   v2,   a1,   g_14674d2d0,   a2,   r8,   r9,   r10,   r11);
    }
    local_10 = v3;
    sub_144dac8f0(a2, &local_10, 128);
    ((uint64_t (*)(FD_ANYARGS))sub_1454f9210)(a2,   &v4);
    return   v4;
}

void sub_14237d4c0(uint64_t a1, struct class_1461c9dd0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1461c9dd0 *)(a2))->ctor(); return;
    }
    return;
}

int32_t class_1461c9dd0::vf3(struct s_14127ac00_0 *a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    uint128_t v1;
    uint8_t v2;
    struct s_14237d4d0_32 *v3;
    uint16_t v4;
    uint64_t v5, v6, v7, v11, v12, v15, v16;
    void *v8;
    uint32_t v9, v14;
    struct s_14237d4d0_33 *v10;
    struct s_1411e2830_0 *v13;
    uint8_t local_158[16];
    uint8_t local_129;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint64_t local_108;
    uint8_t local_100[6];
    uint8_t local_f8[6];
    uint8_t local_f0[8];
    uint8_t local_e8[144];

    v1 = ((uint128_t)a7 << 64) | a6;
    v2 = a8;
    v3 = (struct s_14237d4d0_32 *)a9;
    local_129 = a4;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_118)), 0, 0);
    v4 = v3->f0x4_16;
    *(uint32_u *)local_f0 = v3->f0x0_32;
    *(uint16_u *)&local_f0[4] = v4;
    this->vt->vf7(this, local_128);
    v5 = this->vt->vf6(this);
    *(uint128_u *)local_158 = v1;
    v6 = sub_140592930(((struct s_14127ac00_0 *)(local_118)), 16, (uint32_t)v5, ((struct s_140063cc0_0 *)(local_128)), *(uint64_u *)local_158, *(uint64_u *)&local_158[8], v2, ((uint64_t)(local_f0)));
    v7 = *(uint64_u *)local_118;
    *(uint32_u *)local_f0 = 9;
    sub_14375df10(&local_108, ((void *)(*(int8_t *)&local_118[15] < 0 ? (uint64_t)local_118 : (v7 != 0 ? v7 : (uint64_t)&g_14678d1bb))));
    sub_14375df60(((struct s_140c3f7d0_33 *)(local_128)), ((void *)(local_108)));
    *(uint32_u *)&local_f0[4] = 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_e8)), ((struct s_1414c0120_0 *)(local_128)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_128)));
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_128))->ctor_2(this->f0x10_32, ((uint64_t)(local_f0)));
    v8 = (void *)sub_14100b8b0(((void *)(*(uint64_u *)&local_128[8])), ((void *)(__noarg)));
    if ((uint32_t)v6 == 0) {
        v9 = 0;
    } else {
        v10 = (struct s_14237d4d0_33 *)a5;
        *(uint32_u *)local_f8 = 0;
        *(uint16_u *)&local_f8[4] = 0xff01;
        v11 = strlen(v8);
        *(uint32_u *)local_100 = v10->f0x0_32;
        v12 = (__clobbered_r8 & 0xffffffffffffff00) | local_129;
        *(uint8_t *)&local_100[4] = v10->f0x4_8;
        *(uint8_t *)&local_100[5] = v10->f0x5_8;
        v9 = (uint32_t)sub_14100c3a0(a2, a3, v12, ((struct s_140063cc0_0 *)(local_100)), ((uint64_t)(v8)), (uint32_t)v11, 11, ((uint64_t)(local_f8)));
    }
    *(ptr_u *)local_128 = (void *)&g_1467165d0;
    v13 = ((struct class_1465018d0 *)(*(ptr_u *)&local_128[8]));
    if (v13 != NULL) {
        sub_1411e2830(v13);
    }
    v14 = *(uint32_u *)&local_f0[4];
    if (v14 != 0) {
        v15 = (uint64_t)local_e8;
        v16 = (uint64_t)v14 << 4;
        do {
            sub_1411e2b50(((struct s_140c3f7d0_33 *)(v15)));
            v15 = v15 + 16;
            v16 = v16 - 16;
        } while (v16 != 0);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_118)));
    return v9;
}

struct class_1467165d0 *class_1461c9dd0__vf7(uint64_t a1, struct class_1467165d0 *a2)
{
    *(uint32_u *)a2 = 3;
    *(uint16_u *)(((char *)((void *)a2)) + 4) = 0xff01;
    return a2;
}

struct class_1461c9d90 *sub_14237d6f0(void)
{
    struct class_1461c9d90 *v1;

    v1 = (struct class_1461c9d90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1461c9d90 *)(v1))->ctor();
    }
    return v1;
}

void sub_14237d720(uint64_t a1, struct class_1461c9d90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461c9d90 *)(a2))->ctor(); return;
}

struct class_1461c9d90 *class_1461c9d90::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_1461c9d90_vtbl *)((void *)&g_1461c9d90));
    return this;
}

int32_t class_1461c9d90::vf3(struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_14237d750_32 *v1;
    uint128_t v2, v7;
    uint8_t v3;
    uint16_t v4;
    uint64_t v5, v6, v11, v14, v15;
    void *v8;
    uint32_t v9, v13;
    struct s_14237d750_33 *v10;
    struct s_1411e2830_0 *v12;
    uint8_t local_138[16];
    uint8_t local_118[16];
    uint32_t local_104;
    uint8_t local_100[6];
    uint8_t local_f8[6];
    uint8_t local_f0[8];
    uint8_t local_e8[144];

    v1 = (struct s_14237d750_32 *)a9;
    v2 = ((uint128_t)a7 << 64) | a6;
    v3 = a8;
    *(uint32_u *)local_f0 = v1->f0x0_32;
    v4 = v1->f0x4_16;
    *(uint16_u *)&local_f0[4] = v4;
    this->vt->vf7(this, local_118);
    v5 = this->vt->vf6(this);
    *(uint128_u *)local_138 = v2;
    v6 = sub_140592930(((struct s_14127ac00_0 *)(&local_104)), 4, (uint32_t)v5, ((struct s_140063cc0_0 *)(local_118)), *(uint64_u *)local_138, *(uint64_u *)&local_138[8], v3, ((uint64_t)(local_f0)));
    v7 = local_104;
    *(uint32_u *)local_f0 = 9;
    sub_143759160(((struct s_1414c0120_0 *)(local_118)), v7);
    *(uint32_u *)&local_f0[4] = 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_e8)), ((struct s_1414c0120_0 *)(local_118)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_118)));
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_118))->ctor_2(this->f0x10_32, ((uint64_t)(local_f0)));
    v8 = (void *)sub_14100b8b0(((void *)(*(uint64_u *)&local_118[8])), ((void *)(__noarg)));
    if ((uint32_t)v6 == 0) {
        v9 = 0;
    } else {
        v10 = (struct s_14237d750_33 *)a5;
        *(uint32_u *)local_f8 = 0;
        *(uint16_u *)&local_f8[4] = 0xff01;
        v11 = (uint32_t)strlen(v8);
        *(uint32_u *)local_100 = v10->f0x0_32;
        *(uint8_t *)&local_100[4] = v10->f0x4_8;
        *(uint8_t *)&local_100[5] = v10->f0x5_8;
        v9 = (uint32_t)sub_14100c3a0(a2, a3, a4, ((struct s_140063cc0_0 *)(local_100)), ((uint64_t)(v8)), v11, 11, ((uint64_t)(local_f8)));
    }
    *(ptr_u *)local_118 = (void *)&g_1467165d0;
    v12 = ((struct class_1465018d0 *)(*(ptr_u *)&local_118[8]));
    if (v12 != NULL) {
        sub_1411e2830(v12);
    }
    v13 = *(uint32_u *)&local_f0[4];
    if (v13 != 0) {
        v14 = (uint64_t)local_e8;
        v15 = (uint64_t)v13 << 4;
        do {
            sub_1411e2b50(((struct s_140c3f7d0_33 *)(v14)));
            v14 = v14 + 16;
            v15 = v15 - 16;
        } while (v15 != 0);
    }
    return v9;
}

struct class_14659e650 *class_1461c9d90__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468845c8));
}

struct class_1461c9d50 *sub_14237d920(void)
{
    struct class_1461c9d50 *v1;

    v1 = (struct class_1461c9d50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1461c9d50 *)(v1))->ctor();
    }
    return v1;
}

void sub_14237d950(uint64_t a1, struct class_1461c9d50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461c9d50 *)(a2))->ctor(); return;
}

struct class_1461c9d50 *class_1461c9d50::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_1461c9d50_vtbl *)((void *)&g_1461c9d50));
    return this;
}

int32_t class_1461c9d50::vf3(struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_14237d980_32 *v1;
    uint128_t v2;
    uint8_t v3;
    uint16_t v4;
    uint64_t v5, v6, v11, v14, v15;
    uint32_t v7, v9, v13;
    void *v8;
    struct s_14237d980_33 *v10;
    struct s_1411e2830_0 *v12;
    uint8_t local_138[16];
    uint8_t local_118[16];
    uint32_t local_104;
    uint8_t local_100[6];
    uint8_t local_f8[6];
    uint8_t local_f0[8];
    uint8_t local_e8[144];

    v1 = (struct s_14237d980_32 *)a9;
    v2 = ((uint128_t)a7 << 64) | a6;
    v3 = a8;
    *(uint32_u *)local_f0 = v1->f0x0_32;
    v4 = v1->f0x4_16;
    *(uint16_u *)&local_f0[4] = v4;
    this->vt->vf7(this, local_118);
    v5 = this->vt->vf6(this);
    *(uint128_u *)local_138 = v2;
    v6 = sub_140592930(((struct s_14127ac00_0 *)(&local_104)), 4, (uint32_t)v5, ((struct s_140063cc0_0 *)(local_118)), *(uint64_u *)local_138, *(uint64_u *)&local_138[8], v3, ((uint64_t)(local_f0)));
    v7 = local_104;
    *(uint32_u *)local_f0 = 9;
    sub_1414c0120(((struct s_1414c0120_0 *)(local_118)), v7);
    *(uint32_u *)&local_f0[4] = 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_e8)), ((struct s_1414c0120_0 *)(local_118)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_118)));
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_118))->ctor_2(this->f0x10_32, ((uint64_t)(local_f0)));
    v8 = (void *)sub_14100b8b0(((void *)(*(uint64_u *)&local_118[8])), ((void *)(__noarg)));
    if ((uint32_t)v6 == 0) {
        v9 = 0;
    } else {
        v10 = (struct s_14237d980_33 *)a5;
        *(uint32_u *)local_f8 = 0;
        *(uint16_u *)&local_f8[4] = 0xff01;
        v11 = (uint32_t)strlen(v8);
        *(uint32_u *)local_100 = v10->f0x0_32;
        *(uint8_t *)&local_100[4] = v10->f0x4_8;
        *(uint8_t *)&local_100[5] = v10->f0x5_8;
        v9 = (uint32_t)sub_14100c3a0(a2, a3, a4, ((struct s_140063cc0_0 *)(local_100)), ((uint64_t)(v8)), v11, 11, ((uint64_t)(local_f8)));
    }
    *(ptr_u *)local_118 = (void *)&g_1467165d0;
    v12 = ((struct class_1465018d0 *)(*(ptr_u *)&local_118[8]));
    if (v12 != NULL) {
        sub_1411e2830(v12);
    }
    v13 = *(uint32_u *)&local_f0[4];
    if (v13 != 0) {
        v14 = (uint64_t)local_e8;
        v15 = (uint64_t)v13 << 4;
        do {
            sub_1411e2b50(((struct s_140c3f7d0_33 *)(v14)));
            v14 = v14 + 16;
            v15 = v15 - 16;
        } while (v15 != 0);
    }
    return v9;
}

struct class_14659e650 *class_1461c9d50__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146884560));
}

struct class_14659e650 *class_1461cd530__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468844f8));
}

struct class_1461cd530 *sub_14237db60(void)
{
    struct class_1461cd530 *v1;

    v1 = (struct class_1461cd530 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_8 = 0;
        v1->f0x24_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 20) = 0;
        v1->vt = ((struct class_1461cd530_vtbl *)((void *)&g_1461cd530));
    }
    return v1;
}

void sub_14237dba0(uint64_t a1, struct class_1461cd530 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_8 = 0;
        a2->f0x24_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 20) = 0;
        a2->vt = ((struct class_1461cd530_vtbl *)((void *)&g_1461cd530));
    }
    return;
}

struct s_144fd9d80_16 *sub_14237dbd0(uint64_t a1, struct class_1461cd4e0 *a2)
{
    struct s_144fd9d80_16 *v1;

    a2->vt = ((struct class_1461cd4e0_vtbl *)((void *)&g_1461cd4e0));
    sub_1422625b0(((struct s_141f69030_32 *)(((char *)((void *)a2)) + 24)));
    v1 = (struct s_144fd9d80_16 *)sub_145507240(((void *)(a2->f0x20_64)));
    a2->f0x20_64 = 0;
    return v1;
}

struct class_1461cd4e0 *sub_14237dc00(struct class_1461cd4e0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint64_t local_20;

    a1->vt = ((struct class_1461cd4e0_vtbl *)((void *)&g_1461cd4e0));
    sub_1422625b0(((struct s_141f69030_32 *)(((char *)((void *)a1)) + 24)));
    v1 = a1->f0x20_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    a1->f0x20_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 40);
    }
    return a1;
}
