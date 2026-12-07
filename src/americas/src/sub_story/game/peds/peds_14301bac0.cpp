#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14301bac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/animation/animation_1409c98b0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_1426f2c50.h"
#include "americas/src/sub_story/game/peds/peds_1426f2f20.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/task/ai_142df0550.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14301bac0(uint32_t a1, struct s_140d15620_1 *a2, struct s_144fc0c70_0 *a3)
{
    if ((uint8_t)sub_144fc0c70(a3, a2, a1) == 0) {
        return;
    }
    sub_14301bb00(a1, a2, 1); return;
}

void sub_14301bb00(uint32_t a1, struct s_14301bb00_1 *a2, uint8_t a3)
{
    uint32_t v1;
    struct s_14301bb00_32 *v2;
    uint8_t v3, v5;
    struct s_14301bb00_33 *v4;

    v1 = a2->f0x9c_32;
    v2 = (struct s_14301bb00_32 *)sub_144efb270(v1);
    if (v2 == NULL) {
        v3 = (uint8_t)sub_144fd55e0(v1);
    } else {
        v4 = (struct s_14301bb00_33 *)sub_140083360(v2->f0x178_32);
        if (v4 == NULL) {
            return;
        }
        if ((int8_t)v4->f0x216_8 < 0) {
            v5 = 1;
        } else {
            v5 = (uint8_t)sub_142dd7320(v4, a2, 0, 0);
        }
        if ((a3 & v5) == 1) {
            sub_142df0550(((void *)(v4->f0xc0_64)), v4->f0xc8_16, a2);
        }
        v3 = v5;
    }
    if (v3 == 0) {
        return;
    }
    sub_14301bbb0(a1, a2); return;
}

void sub_14301bbb0(uint32_t a1, void *a2)
{
    uint64_t v1, v4, v5, v12;
    struct s_1409c98b0_0 *v2;
    int32_t v3;
    void *v6, *v17;
    uint32_t v7, v11, v13, v14, v16;
    struct s_14301bbb0_33 *v8;
    struct class_1463b8840 *v9;
    struct s_14301bbb0_35 *v10;
    struct s_14301bbb0_37 *v15;
    uint8_t local_20b8[64];
    uint128_t local_2078;
    uint8_t local_2068[32];
    uint8_t local_2048[8200];

    __chkstk();
    *(ptr_u *)&local_20b8[56] = a2;
    *(uint32_u *)&local_20b8[52] = a1;
    v1 = ((uint64_t)(sub_144f1f810(a1)));
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    *(v256_u *)local_2068 = *(v256_u *)(v1 + 144);
    v3 = (uint32_t)sub_1409c98b0(v2, local_2068, local_2048, 1024);
    if (v3 < 1) {
        return;
    }
    v4 = 0;
    do {
        v5 = *(uint64_u *)(*(uint64_u *)(local_20b8 + (v4 << 3) + 112) - 32) & 0xfffffffffffffff0;
        if (v5 == 0) goto continue_b17;
        v6 = (void *)(v5 + 156);
        v7 = *(uint32_u *)v6;
        v8 = (struct s_14301bbb0_33 *)sub_144ef6110(v7);
        if (v8 == NULL) goto continue_b17;
        if (v8->f0x158_32 == 0) goto continue_b17;
        if ((uint8_t)sub_14506d5a0(v7) == 0) goto continue_b17;
        v9 = (struct class_1463b8840 *)sub_140871a00();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = (uint32_t)((*(uint64_u *)&local_20b8[56] - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v12 = (uint64_t)v11 << 2;
        v13 = *(uint32_u *)(v10->f0x28_64 + v12) & 0xfffe0000;
        v14 = v13 + v11;
        ((struct class_14620ae90 *)((struct class_14620ae90 *)v9))->ctor((uint64_t)(__noarg));
        v9->vt = ((struct class_1463b8840_vtbl *)((void *)&g_1463b8840));
        v9->f0xb8_32 = 0x1ffff;
        v9->f0xbc_32 = v14;
        v9->f0xd0_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v9->f0xd8_64 = 0x200000000;
        v9->f0xe0_16 = 0;
        v9->f0xe2_8 = 0;
        v9->f0x10_32 = 268;
        if (v14 != 0x1ffff) {
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v16 = *(uint32_u *)(v15->f0x28_64 + v12);
            if ((~v16 & v15->f0x30_32) == 0 && (v16 & 0x7fe0000) == v13) {
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    local_2078 = *(uint128_t *)(((char *)(v17)) + v11 * v15->f0x8_32 + 112);
                    sub_144dc3790(&local_2078, local_2068);
                    *(uint128_t *)(((char *)((void *)v9)) + 192) = *(uint128_t *)local_2068;
                }
            }
        }
        sub_1426f2f20(v9, 1, 1, 0, 0);
        v9->f0xd4_32 = *(uint32_u *)&local_20b8[52];
        sub_140871790(*(uint32_u *)v6, v9);
    continue_b17:
        v4 = v4 + 1;
    } while ((uint32_t)v3 != v4);
    return;
}

int32_t class_1463b8840__vf3(void)
{
    return 125;
}

struct class_1463b8840 *class_1463b8840::vf140()
{
    struct class_1463b8840 *v1;
    uint32_t v2, v3, v4, v6, v7;
    struct s_14301be10_35 *v5;
    uint64_t v8;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct class_1463b8840 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xd0_32;
    v3 = this->f0xb8_32;
    v4 = this->f0xbc_32;
    ((struct class_14620ae90 *)((struct class_14620ae90 *)v1))->ctor();
    v1->vt = ((struct class_1463b8840_vtbl *)((void *)&g_1463b8840));
    v1->f0xb8_32 = v3;
    v1->f0xbc_32 = v4;
    v1->f0xd0_32 = v2;
    v1->f0xd4_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0xd8_32 = 0;
    }
    v1->f0xd8_32 = this->f0xd8_32;
    v1->f0xdc_32 = 2;
    v1->f0xe0_16 = 0;
    v1->f0xe2_8 = 0;
    v1->f0x10_32 = 268;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) == 0) {
            if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                v8 = v5->f0x0_64;
                if (v8 != 0) {
                    local_48 = *(uint128_t *)(v8 + v6 * v5->f0x8_32 + 112);
                    sub_144dc3790(&local_48, &local_38);
                    *(uint128_t *)(((char *)((void *)v1)) + 192) = local_38;
                }
            }
        }
    }
    *(uint128_t *)(((char *)((void *)v1)) + 192) = *(uint128_t *)(((char *)((void *)this)) + 192);
    sub_1426f2f20(v1, this->f0xe0_8, this->f0xdc_32, this->f0xe1_8, this->f0xe2_8);
    v1->f0xd4_32 = this->f0xd4_32;
    return v1;
}
