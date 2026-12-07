#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145306a70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/scene/scene_140573ea0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/physics/physics_14517ba70.h"
#include "americas/src/sub_story/game/peds/peds_145f35ac0.h"
#include "americas/src/sub_story/game/peds/peds_145f35ae0.h"
#include "americas/src/sub_story/game/peds/peds_145f35b20.h"
#include "americas/src/sub_story/game/peds/peds_145f35b30.h"

uint64_t sub_145306a70(struct s_145306a70_0 *a1, struct s_145306a70_1 *a2)
{
    uint64_t v1, v3, v5, v9, v10;
    uint128_t v2, v4;
    struct s_145306a70_32 *v6;
    uint16_t v7;
    void *v8, *v14;
    struct s_145306a70_33 *v11;
    uint32_t v12, v13;
    uint64_t local_d0;
    uint8_t local_c8[32];
    uint8_t local_a8[24];
    uint8_t local_90[17];
    uint8_t local_78[64];

    *(uint16_u *)local_90 = 256;
    *(uint64_u *)&local_90[8] = 0;
    *(uint8_t *)&local_90[16] = 0;
    v1 = a1->f0x100_64;
    *(ptr_u *)local_a8 = a1;
    *(ptr_u *)&local_a8[8] = local_90;
    local_d0 = (uint64_t)sub_145f35ac0;
    *(uint64_u *)&local_a8[16] = v1;
    sub_144dd57c0(local_c8, local_a8, 0, &local_d0, 8);
    *(ptr_u *)&local_c8[24] = (void *)sub_145f35ae0;
    v2 = *(uint128_u *)local_c8;
    v3 = *(uint64_u *)&local_c8[24];
    *(uint64_u *)&local_78[24] = v3;
    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_c8[16];
    local_d0 = (uint64_t)sub_145f35b20;
    *(uint128_u *)local_78 = v2;
    sub_144dd57c0(local_c8, local_a8, 0, &local_d0, 8);
    *(ptr_u *)&local_c8[24] = (void *)sub_145f35b30;
    v4 = *(uint128_u *)local_c8;
    *(uint64_u *)&local_78[48] = *(uint64_u *)&local_c8[16];
    v5 = *(uint64_u *)&local_c8[24];
    *(uint128_u *)&local_78[32] = v4;
    *(uint64_u *)&local_78[56] = v5;
    sub_145306bf0(a2, local_78);
    v6 = *(ptr_u *)&g_14abbf348;
    v7 = v6->f0x78_16;
    if (v7 == 0) {
        return (uint64_t)v6;
    }
    v8 = (void *)v6->f0x70_64;
    v9 = (uint32_t)v7 << 3;
    v10 = 0;
    do {
        v11 = *(ptr_u *)(v8 + v10);
        v6 = (struct s_145306a70_32 *)(uint64_t)v11->f0x10_16;
        if (*(uint16_u *)(a2->f0x30_64 + ((uint64_t)v6 << 1)) != 0xffff) goto continue_b3;
        v6 = (struct s_145306a70_32 *)sub_145306e20(v11->f0x20_64);
        if ((uint8_t)(uint64_t)v6 != 0) {
            v6 = (struct s_145306a70_32 *)a1->f0x100_64;
            v12 = v11->f0x10_32;
            v13 = *(uint32_u *)((void *)v6 + 4);
            v14 = *(ptr_u *)((void *)v6 + 8);
            *(uint32_u *)((void *)v6 + 4) = v13 + 1;
            *(uint32_u *)(v14 + ((uint64_t)v13 << 2)) = v12;
        }
    continue_b3:
        v10 = v10 + 8;
    } while (v9 != v10);
    return (uint64_t)v6;
}

void sub_145306bf0(struct s_145306bf0_0 *a1, struct s_145306bf0_1 *a2)
{
    uint32_t v1, v2, v4, v17;
    uint16_t v3, v7;
    int64_t v5, v6, v8, v9, v11, v12, v14, v16;
    struct s_145306bf0_1 *v10, *v13;
    struct s_145306bf0_32 *v15;
    uint32_t local_4c;

    if (a1->f0x20_32 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(uint16_u *)(a1->f0x40_64 + ((uint64_t)v1 << 1));
        v4 = v3 - v2;
        local_4c = v4;
        if (v3 > v2) {
            v5 = -(uint32_t)v3;
            v6 = v2;
            do {
                v7 = *(uint16_u *)(a1->f0x60_64 + (v6 << 1));
                v8 = a2->f0x18_64;
                v9 = v5 + v6;
                if (v8 != (uint64_t)sub_145f35ae0) {
                    v10 = a2;
                    v11 = ((fn_t)v8)(v10, v7, v9);
                } else {
                    v12 = a2->f0x0_64;
                    v13 = (struct s_145306bf0_1 *)a2->f0x10_64;
                    if (__builtin_expect(!!(v12 != (uint64_t)sub_145f35ac0), 1)) {
                        v11 = ((fn_t)v12)(v13, v7, v9);
                    } else {
                        ((void (*)(FD_ANYARGS))sub_145306d30)(v13->f0x8_64, v7, v13->f0x10_64, sub_145f35ac0);
                        v11 = 0;
                    }
                }
                if ((uint8_t)v11 != 0) break;
                v6 = v6 + 1;
            } while (v6 < v3);
        }
        v14 = a2->f0x38_64;
        if (v14 != (uint64_t)sub_145f35b30) {
            v15 = (void *)a2 + 32;
        } else {
            v14 = a2->f0x20_64;
            v15 = (struct s_145306bf0_32 *)a2->f0x30_64;
            if (v14 == (uint64_t)sub_145f35b20) {
                v16 = ((int8_t (*)(FD_ANYARGS))sub_145306d00)(v15->f0x8_64, 32);
                goto continue_b12;
            }
        }
        v16 = ((fn_t)v14)(v15, v4);
    continue_b12:
        v17 = v1 + ((uint8_t)v16 ^ 1);
        v1 = v17;
        v2 = (uint8_t)v16 == 0 ? (uint32_t)v3 : v2;
    } while (v1 < a1->f0x20_32);
    return;
}

int8_t sub_145306d00(struct s_145306d00_0 *a1)
{
    if (a1->f0x0_8 == 0) {
        if (a1->f0x1_8 == 1) {
            a1->f0x0_8 = 1;
            return 1;
        }
    }
    a1->f0x0_16 = 256;
    a1->f0x8_64 = 0;
    a1->f0x10_8 = 0;
    return 0;
}

void sub_145306d30(struct s_145306d30_0 *a1, uint16_t a2, struct s_145306d30_2 *a3)
{
    struct s_145306d30_33 *v1;
    struct s_145306d30_34 *v2, *v5;
    uint64_t v3, v6, v7;
    struct s_145306d30_35 *v4;
    uint32_t v8, v9;
    void *v10;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)a2 << 4));
    if (__builtin_expect(!!((v1->f0x1c_8 & 8) != 0), 1)) {
        return;
    }
    v2 = (struct s_145306d30_34 *)v1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    v3 = sub_145306e20(v2);
    if (__builtin_expect(!!(a1->f0x0_8 != 0), 0)) {
        if ((uint8_t)v3 == 0 || (v1->f0x19_8 & 8) != 0) {
            return;
        }
    } else {
        for (;;) {
            v4 = (struct s_145306d30_35 *)sub_14517be70(v2);
            if (v4 == NULL) break;
            v5 = (struct s_145306d30_34 *)v4->f0x20_64;
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                v2 = v5;
            } else {
                break;
            }
        }
        v6 = v2->f0x8_64;
        v7 = a1->f0x8_64;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            if (v7 != v6) {
                a1->f0x1_8 = a1->f0x1_8 & a1->f0x10_8;
            }
        } else {
            a1->f0x8_64 = v6;
            a1->f0x10_8 = (uint8_t)sub_145306e20(v2);
        }
        if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
            if ((uint64_t)v1 == a1->f0x8_64) {
                return;
            }
            a1->f0x1_8 = 0;
            return;
        }
        if (__builtin_expect(!!((v1->f0x19_8 & 8) == 0), 1)) {
            return;
        }
    }
    v8 = a3->f0x4_32;
    v9 = v1->f0x10_32;
    v10 = (void *)a3->f0x8_64;
    a3->f0x4_32 = v8 + 1;
    *(uint32_u *)(v10 + ((uint64_t)v8 << 2)) = v9;
    return;
}

int32_t sub_145306e20(struct s_145306e20_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x10_16 == a1->f0x24_16), 0)) {
        return sub_140573ea0(a1->f0x8_64);
    }
    return 0;
}
