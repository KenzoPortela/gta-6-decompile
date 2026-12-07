#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14359a540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/system/system_144ebd630.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed7e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14359a540(uint8_t a1)
{
    uint64_t v1, v3;
    uint8_t v2;
    void *v4, *v5;

    if (a1 == 0) {
        v1 = sub_140004810();
    } else {
        v1 = sub_140004810();
    }
    v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!((int32_t)v1 < 0), 0)) {
        if (v2 == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        v4 = (void *)(v3 + 4776);
        v1 = (v3 & 0xffffffffffffff00) | 2;
    } else {
        if (__builtin_expect(!!(v2 == 0), 0)) {
            sub_1455db994();
            v1 = (uint32_t)v1;
        }
        v4 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    }
    v5 = *(ptr_u *)v4;
    *(uint8_t *)(v5 + 0x12741) = 0;
    *(uint8_t *)(v5 + 0x12742) = v1;
    return;
}

void sub_14359a5d0(uint8_t a1, uint8_t a2)
{
    uint64_t v1;

    sub_14359a540(a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142494ec0(a1);
    v1 = sub_144ebe510();
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2472) = v1;
    sub_144ed7e80(4); return;
}
