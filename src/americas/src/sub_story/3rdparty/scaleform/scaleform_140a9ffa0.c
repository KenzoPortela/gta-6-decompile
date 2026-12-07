#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ffa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140a9ffa0(struct s_140a9ffa0_0 *a1)
{
    int32_t v1, v3, v4;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x8_32 == 0x1ffff), 0)) {
        v1 = a1->f0x3c_32;
        if (v1 == 0) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 255;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v2 = v1;
            v3 = -(uint32_t)v2 & (uint32_t)v2;
            v4 = clz32(v3) - 26;
            if (v4 > 5) {
                return ((uint64_t)v3 & 0xffffffffffffff00) | 13;
            }
            return (uint64_t)0x1050d08090c >> ((uint8_t)(v4 << 3) & 0x3f);
        }
        sub_1455db994();
        v2 = a1->f0x3c_32;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v2 = a1->f0x34_32;
    }
    if ((uint32_t)v2 == 0) {
        return (v2 & 0xffffffffffffff00) | 13;
    }
    v3 = -(uint32_t)v2 & (uint32_t)v2;
    v4 = clz32(v3) - 26;
    if (v4 > 5) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 13;
    }
    return (uint64_t)0x1050d08090c >> ((uint8_t)(v4 << 3) & 0x3f);
}
