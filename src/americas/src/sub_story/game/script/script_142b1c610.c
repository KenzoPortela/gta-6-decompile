#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b1c610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141426cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d7eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d7ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfa60.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd70a0.h"
#include "americas/src/sub_story/game/network/network_141d67570.h"
#include "americas/src/sub_story/game/weapons/weapons_141d87eb0.h"
#include "americas/src/sub_story/game/animation/animation_142226a90.h"
#include "americas/src/sub_story/game/script/script_142257300.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/stats/stats_143ddc2b0.h"
#include "americas/src/sub_story/game/peds/peds_143e957b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459d4aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb430.h"
#include "americas/src/sub_story/game/system/system_145ba9480.h"

struct s_142b1c610_0 *sub_142b1c610(struct s_142b1c610_0 *a1)
{
    struct s_145ba94b0_0 *v1, *v2;

    *(v256_u *)((void *)a1 + 88) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x78_8 = 1;
    a1->f0x7c_32 = 0xffffffff;
    v1 = (struct s_145ba94b0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        sub_145ba9480(v1);
        v2 = (struct s_145ba94b0_0 *)a1->f0x70_64;
        if (v2 == v1) {
            v2 = v1;
        } else {
            a1->f0x70_64 = (uint64_t)v1;
            if (v2 == NULL) {
                return a1;
            }
        }
    } else {
        v2 = (struct s_145ba94b0_0 *)a1->f0x70_64;
        if (v2 == NULL) {
            return a1;
        }
        a1->f0x70_64 = 0;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 120);
    return a1;
}

void sub_142b1c6a0(struct s_142b1c6a0_0 *a1, struct s_142b1c6a0_1 *a2)
{
    struct s_142b1c6a0_32 *v1;
    uint32_t v2, v3;

    if (a2->f0x4_32 != 0) {
        sub_1459eb480();
    }
    v1 = (struct s_142b1c6a0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1); return;
            }
        }
    }
    return;
}

void sub_142b1c6f0(struct s_142b1c6f0_0 *a1, struct s_142b1c6f0_1 *a2)
{
    struct s_142b1c6f0_32 *v1;
    uint32_t v2, v3;

    if (a2->f0x14_32 == 0 && a2->f0x4_32 == 0) {
        sub_1459d4af0();
    }
    v1 = (struct s_142b1c6f0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1); return;
            }
        }
    }
    return;
}

uint64_t sub_142b1c750(struct s_142b1c750_0 *a1)
{
    uint32_t v1, v2, v3;
    bool v4, v5;
    uint64_t v6, v7, v9, v10;
    uint16_t v8;
    uint16_t local_28;
    uint8_t local_26[2];
    uint8_t local_24[4];

    v1 = a1->f0x4_32;
    v2 = a1->f0x14_32;
    v3 = v1 | v2;
    if (v3 == 0) {
        return v3;
    }
    v4 = v1 == 0;
    v5 = v2 == 0;
    v6 = sub_1405e4cb0(&local_28, 0x8ffbe290);
    if ((v5 | v4) == 0) {
        v7 = (uint64_t)local_26;
        v8 = local_28;
        v9 = 1;
        v10 = 0x250a2665;
    } else if (v4) {
        if (v5) {
            return v6;
        }
        v7 = (uint64_t)local_26;
        v8 = local_28;
        v9 = 1;
        v10 = 0xf3fce851;
    } else {
        v7 = (uint64_t)local_26;
        v8 = local_28;
        v9 = 1;
        v10 = 0xa1d3a97d;
    }
    *(uint16_u *)v7 = v8;
    v6 = sub_1419cfa60(local_24, v9, v10, 0, v7);
    return v6;
}

uint64_t sub_142b1c7f0(struct s_142b1c7f0_0 *a1, struct s_142b1c7f0_1 *a2)
{
    uint32_t v1, v3, v5, v12, v16, v17;
    void *v2;
    uint64_t v4, v6, v7, v8, v9, v15;
    uint128_t v10;
    struct s_142b1c7f0_32 *v11;
    bool v13;
    struct s_142b1c7f0_33 *v14;

    v1 = a2->f0x20_32;
    v2 = (void *)a2->f0x28_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v4 >> 4) * 400 + ((uint32_t)v4 & 0xf)))) break;
            v5 = (uint32_t)v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)((uint32_t)v4 >> 4) * 400;
    v8 = v7 + ((uint32_t)v4 & 0xf) * 24;
    if (v8 != v6) {
        v6 = v6 + 16;
        v9 = v8 + 16;
        v10 = 0x3f800000;
        do {
            v11 = *(ptr_u *)(v2 + v9 + 8);
            if (v11 != NULL) {
                v10 = (uint128_t)as_u32(f32_min_x86(v11->f0x8_f32, as_f32((uint32_t)v10)));
            }
            if ((uint32_t)v4 == v3) {
                v12 = v3;
                goto continue_b19;
            }
            v12 = (uint32_t)v4 + 1;
            for (;;) {
                v13 = v12 == v3;
                if (v12 >= v3) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) goto continue_b19;
                v12 = v12 + 1;
            }
            v12 = v3;
        continue_b19:
            v9 = (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf) * 24 + 16;
            v4 = v12;
        } while (v9 != v6);
        v7 = 0;
    } else {
        v10 = 0x3f800000;
    }
    sub_143e957b0(v10);
    v14 = (struct s_142b1c7f0_33 *)a1->f0x8_64;
    if (v14 == NULL) {
        v15 = v3;
    } else {
        v16 = atomic_add32((uint64_t)&v14->f0x8_32, 0xffffffff);
        if (v16 != 1) {
            v15 = v3;
        } else {
            v15 = VCALL(v14, 1)(v14, v6, v4, v7);
            v17 = atomic_add32((uint64_t)&v14->f0xc_32, 0xffffffff);
            if (v17 == 1) {
                return VCALL(v14, 2)(v14);
            }
        }
    }
    return v15;
}

void sub_142b1c950(struct s_142b1c950_0 *a1, struct s_142b1cbb0_2 *a2)
{
    struct s_142b1c950_32 *v1, *v3;
    uint32_t v2, v4, v5;
    uint128_t local_18;

    v1 = (struct s_142b1c950_32 *)a1->f0x8_64;
    local_18 = *(uint128_u *)a1;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    }
    sub_142b1cbb0(1, &local_18, a2);
    v3 = (struct s_142b1c950_32 *)a1->f0x8_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 1)(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 2)(v3); return;
            }
        }
    }
    return;
}

void sub_142b1c9c0(struct s_142b1c9c0_0 *a1, struct s_142b1cbb0_2 *a2)
{
    struct s_142b1c9c0_32 *v1, *v3;
    uint32_t v2, v4, v5;
    uint128_t local_18;

    v1 = (struct s_142b1c9c0_32 *)a1->f0x8_64;
    local_18 = *(uint128_u *)a1;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    }
    sub_142b1cbb0(0, &local_18, a2);
    v3 = (struct s_142b1c9c0_32 *)a1->f0x8_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 1)(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 2)(v3); return;
            }
        }
    }
    return;
}

void sub_142b1ca30(struct s_142b1ca30_0 *a1, struct s_142b1ca30_1 *a2)
{
    uint64_t v1;
    float v2, v3, v4, v5, v6, v7, v8, v9;
    struct s_142b1ca30_32 *v10;
    uint32_t v11, v12;

    if (a2->f0x44_32 != 0) {
        v1 = 1;
    } else {
        v2 = *(float_u *)&g_146dd88f0;
        v3 = *(float_u *)&g_146dd88f4;
        v4 = *(float_u *)&g_146dd88f8;
        v5 = *(float_u *)&g_146dd88fc;
        v6 = *(float_u *)&g_146dd8900;
        v7 = *(float_u *)&g_146dd8904;
        v8 = *(float_u *)&g_146dd8908;
        if (*(uint32_u *)&g_14ab778b0 == 0) {
            v9 = f32_min_x86(v8, f32_min_x86(v7, f32_min_x86(v6, f32_min_x86(v5, f32_min_x86(v4, f32_min_x86(v3, v2))))));
        } else {
            v9 = f32_max_x86(v8, f32_max_x86(v7, f32_max_x86(v6, f32_max_x86(v5, f32_max_x86(v4, f32_max_x86(v3, v2))))));
        }
        if (!(v9 > 1.0f)) {
            v1 = 0;
        } else {
            *(uint32_u *)&g_146df5b80 = 0x3f800000;
            v1 = 0;
        }
    }
    sub_142226a90(v1);
    v10 = (struct s_142b1ca30_32 *)a1->f0x8_64;
    if (v10 != NULL) {
        v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
        if (v11 == 1) {
            VCALL(v10, 1)(v10);
            v12 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v10, 2)(v10); return;
            }
        }
    }
    return;
}

void sub_142b1cb20(struct s_142b1cb20_0 *a1, struct s_142b1cb20_1 *a2)
{
    struct s_142b1cb20_32 *v1;
    uint32_t v2, v3;

    sub_1428bbb70(a2->f0x54_32 != 0);
    v1 = (struct s_142b1cb20_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1); return;
            }
        }
    }
    return;
}

void sub_142b1cb70(struct s_142b1cb70_0 *a1)
{
    struct s_142b1cb70_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_142b1cb70_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1); return;
            }
        }
    }
    return;
}

void sub_142b1cbb0(uint8_t a1, struct s_142b1cbb0_1 *a2, struct s_142b1cbb0_2 *a3)
{
    struct class_146540c58 *v1, *v2;
    uint32_t v3, v4, v12, v13;
    int32_t v5, v6, v7, v8, v9, v10;
    struct s_142b1cbb0_32 *v11;
    uint32_t local_2c;

    v1 = (struct class_146540c58 *)a2->f0x0_64;
    if (v1 == NULL) {
        v1 = (struct class_146540c58 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            v1->vt = (void *)&g_146540c58;
            *(uint64_u *)&v1->f0x8_32 = 1000;
            *(uint64_u *)((void *)v1 + 16) = 0;
            v1->f0x18_8 = 1;
            v1->f0x1c_64 = 0xe4df46d5;
            v2 = v1;
        }
    } else {
        v2 = NULL;
    }
    if (a1 == 0) {
        if (a3->f0x34_32 == 0 && *(uint8_t *)&g_1498f84aa == 0) {
            if (*(uint8_t *)&g_147bd5688 == 0) {
                sub_141cd70a0();
            }
            v3 = *(uint32_u *)&g_147bd568c;
            *(uint8_t *)&g_147bd5688 = 1;
            local_2c = v3;
            sub_141d87eb0(v1->f0x8_32, &local_2c, 2, v1->f0x20_32);
        }
    } else {
        if (v1->f0x18_8 == 1) {
            if (*(uint8_t *)&g_147bd5688 == 1) {
                v4 = (uint32_t)sub_142258e00();
                sub_141d67570(v4 != 0 ? v4 : 3);
                *(uint8_t *)&g_147bd5688 = 0;
            }
        }
        if (a3->f0x34_32 == 1) {
            v5 = v1->f0x14_32;
            v6 = v1->f0x10_32;
            v7 = v1->f0xc_32;
            v8 = v5 > 254 ? 255 : v5;
            v9 = v6 > 254 ? 255 : v6;
            v10 = v7 < 255 ? v7 : 255;
            *(uint32_u *)&g_147bd568c = (uint32_t)(((~(v8 >> 31) & v8) << 16) | (((~(v9 >> 31) & v9) << 8) | (~(v10 >> 31) & v10))) | 0xff000000;
            sub_143ddc2b0(v1->f0x8_32, 1, &g_147bd568c, 2, v1->f0x20_32);
        }
    }
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
    }
    v11 = (struct s_142b1cbb0_32 *)a2->f0x8_64;
    if (v11 != NULL) {
        v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
        if (v12 == 1) {
            VCALL(v11, 1)(v11);
            v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
            if (v13 == 1) {
                VCALL(v11, 2)(v11);
            }
        }
    }
    return;
}

int8_t sub_142b1cd70(void)
{
    sub_142b1cd90(2);
    return 1;
}

void sub_142b1cd90(uint32_t a1)
{
    struct s_142b1c610_0 *v1;

    if (a1 != 2) {
        return;
    }
    if (*(uint64_u *)&g_14a9ec928 == 0) {
        v1 = (struct s_142b1c610_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
        if (v1 != NULL) {
            sub_142b1c610(v1);
        }
        *(ptr_u *)&g_14a9ec928 = v1;
    }
    return;
}
