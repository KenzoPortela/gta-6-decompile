#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145893a20.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/task/ai_1438b4760.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"

int32_t sub_145893a20(struct class_146519000 *a1, uint8_t a2)
{
    uint64_t rsi;
    struct s_1438b6820_0 *v1;
    uint64_t v2;
    struct s_145893a20_33 *v3;
    uint32_t v4;

    v1 = (struct s_1438b6820_0 *)sub_145893ab0(a1->f0x20_64, a1->f0x68_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_1438b6820(v1);
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            return rsi;
        }
    }
    v3 = (struct s_145893a20_33 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        rsi = 0;
        return rsi;
    }
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v3->f0x440_8 != 0 || v3->f0x446_8 != 0), 0)) {
        return rsi;
    }
    if (__builtin_expect(!!(a2 == 0), 1)) {
        v4 = (uint32_t)sub_1409ec6c0((void *)v3 + 4672);
        if (v4 != 0 && v4 < *(uint32_u *)&g_14a951c54) {
            return rsi;
        }
    }
    if (v3->f0x1278_32 == 3) {
        return rsi;
    }
    rsi = 0;
    return rsi;
}

uint64_t sub_145893ab0(struct s_145893ac0_0 *a1, uint32_t a2)
{
    return sub_145893ac0(a1, a2);
}

uint64_t sub_145893ac0(struct s_145893ac0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 == 0 || a1 == NULL || (a1->f0xd0_32 & 0x7ff) != 124), 0)) {
        a1 = NULL;
    }
    return (uint64_t)a1;
}
