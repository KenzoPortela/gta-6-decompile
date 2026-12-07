#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450ea4e0.h"
#include "americas/src/sub_story/game/audio/audio_144e65300.h"
#include "americas/src/sub_story/game/audio/audio_144e65310.h"

uint64_t sub_1450ea4e0(void *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != (uint64_t)sub_1450ea500) {
        return ((fn_t)v1)(a2, a2);
    }
    return sub_1450ea500(a2);
}

uint64_t sub_1450ea500(void *a1)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v6;
    bool v5;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 64);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1466236a0__vf8), 0)) {
        v2 = ((fn_t)v1)(a1, 0);
    } else {
        v2 = sub_144e65310(a1 + 32, 0);
    }
    v3 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2424);
    if (v3 == 0) {
        v4 = ((uint32_t)v2 & 2) >> 1;
    } else {
        if (v3 > 2) {
            if ((v3 & 0xfffffffe) != 6) {
                v4 = (v2 & 0xffffffffffffff00) | 1;
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
            v5 = v3 == 7;
            v6 = ((uint32_t)v2 & 8) >> 3;
        } else {
            v5 = v3 == 2;
            v6 = ((uint32_t)v2 & 8) >> 3;
        }
        v4 = v5 ? v6 : (uint32_t)v2;
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
