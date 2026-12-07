#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145eefb30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14378d370.h"
#include "americas/src/sub_story/game/renderer/renderer_14378dc40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145eefb30(uint64_t a1, struct class_14650e980 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_14650a740;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x8_32 = 0;
    }
    a2->vt = (void *)&g_14650e980;
    a2->f0x10_32 = 0;
    return;
}
