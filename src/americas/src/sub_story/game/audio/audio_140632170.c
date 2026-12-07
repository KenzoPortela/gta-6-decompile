#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/renderer/renderer_14379daa0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1464b7f40__vf50(uint64_t a1, void *a2)
{
    struct s_140632170_32 *v1;
    uint32_t v2, v5, v10;
    struct s_140632170_33 *v3;
    struct s_140632300_0 *v4;
    struct s_140632170_34 *v6;
    int32_t v7;
    void *v8;
    uint64_t v9;

    v1 = *(ptr_u *)a2;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140632170_33 *)sub_144da10f0(v2);
    if (v3 == NULL) {
        return 77;
    }
    v4 = (struct s_140632300_0 *)sub_145203960(v3->f0x650_64, v3->f0x660_64, 16, 0);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = 65;
    } else if ((uint8_t)sub_140632300(v4) == 0) {
        v5 = 318;
    } else {
        v6 = (struct s_140632170_34 *)sub_144eda700(v2);
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            return 77;
        }
        if (__builtin_expect(!!((uint8_t)sub_1406322c0(v6->f0xf880_32, v6->f0x10da8_8) != 0), 0)) {
            v5 = 404;
        } else if ((v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v6->f0x10_64 & u128(0x2000002000, 0x2000002000), u128(0x2000002000, 0x2000002000))) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
            v5 = 281;
        } else {
            if (__builtin_expect(!!((v6->f0x10da9_8 & 1) != 0), 0)) {
                v7 = v6->f0xfaa0_32;
                if ((uint8_t)sub_1409c7c50(v6, (uint32_t)v7) != 0) {
                    v8 = (void *)v6 + (int64_t)v7 * 1744;
                    if ((*(uint8_t *)(v8 + 0xfaf8) & 0x10) == 0 && *(uint32_u *)(v8 + 0xfbbc) == 0) {
                        if (__builtin_expect(!!((uint8_t)sub_1413c4ae0(*(uint8_t *)(v8 + 0xfaf9), (uint8_t)*(uint32_u *)(v8 + 0x10138), v2) == 0), 1)) {
                            return 179;
                        }
                    }
                }
            }
            v9 = sub_140632380(v1);
            v10 = (uint32_t)sub_1406322e0((uint32_t)v9);
            v5 = v10 != 0 ? v10 : 282;
        }
    }
    return v5;
}

int8_t sub_1406322c0(uint32_t a1, int8_t a2)
{
    return (*(uint32_u *)&g_14abbef40 <= a1) | (a2 < 0);
}

int32_t sub_1406322e0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 47) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1464ec87c + ((uint64_t)a1 << 2));
    }
    return v1;
}

uint64_t sub_140632300(struct s_140632300_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = sub_140632350(a1->f0x188_64, a1->f0x358_32);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 0;
    } else {
        v3 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
        if (v3 > 24) {
            v2 = (v1 & 0xffffffffffffff00) | 1;
        } else {
            v2 = (uint32_t)0xfffdbf >> ((uint8_t)v3 & 0x1f);
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_140632350(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = sub_144dc06c0(a2);
        v2 = (uint32_t)v1 < 300;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_140632380(struct s_140632380_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_140632380_33 *v3;
    uint32_t local_14;

    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 97) & 4) != 0 || (*(uint8_t *)(v2 + 237) & 4) != 0) {
            return 39;
        }
    }
    v3 = (struct s_140632380_33 *)sub_144da6540(v1);
    if (v3 != NULL) {
        if ((v3->f0x100a_8 & 0x40) != 0) {
            return 40;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_14 = 0;
    }
    v4 = sub_14379e800(a1, &local_14);
    return v4;
}
