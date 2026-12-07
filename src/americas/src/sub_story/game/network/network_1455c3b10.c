#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c3b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401f6130.h"
#include "americas/src/sub_story/game/system/system_140a1c290.h"
#include "americas/src/sub_story/game/peds/peds_145049390.h"
#include "americas/src/sub_story/game/renderer/renderer_1455acc60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1455c3b10(uint64_t a1, void *a2)
{
    int32_t v1;
    struct s_1455c3b10_35 *v2;
    uint64_t v3, v5;
    uint32_t v4;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v1 = *(uint32_u *)(g_14a943a10 + ((uint64_t)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776) == 0) << 2));
    if (v1 < 0) {
        return 0;
    }
    v2 = *(ptr_u *)(g_14a943a38 + ((uint64_t)(uint32_t)v1 << 3));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint64_u *)(v2->f0x0_64 + 16);
    if (v3 != (uint64_t)class_1461ece20__vf2) {
        return ((fn_t)v3)(v2, (uint32_t)a1, a2, 8);
    }
    if (*(uint8_t *)(v2->f0x48_64 + (uint32_t)a1) != 0) {
        v4 = (uint32_t)v2->f0xc_16 & 0xfff;
        if (__builtin_expect(!!((uint16_t)v4 >= 8), 0)) {
            v5 = *(uint64_u *)(v2->f0x50_64 + v4 * (uint32_t)a1);
            *(uint64_u *)a2 = v5;
            return (v5 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
