#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef2b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_141968450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14378d370.h"
#include "americas/src/sub_story/game/script/script_14379aea0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145ef2b30(uint64_t a1, struct class_14650b720 *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_14650a740;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0), 0)) {
        v1 = a2->f0x8_32 | 1;
    } else {
        v1 = 1;
    }
    a2->f0x8_32 = v1;
    a2->f0x10_8 = 0;
    a2->vt = (void *)&g_14650b720;
    return;
}
