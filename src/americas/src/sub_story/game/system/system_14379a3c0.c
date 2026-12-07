#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14379a3c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14378d370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14650b990 *sub_14379a3c0(void)
{
    struct class_14650b990 *v1;
    uint32_t v2;

    v1 = (struct class_14650b990 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = (void *)&g_14650a740;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v2 = 1;
    } else {
        v2 = v1->f0x8_32 | 1;
    }
    v1->f0x8_32 = v2;
    v1->f0x10_8 = 0;
    v1->vt = (void *)&g_14650b990;
    return v1;
}

void sub_14379a450(uint64_t a1, struct class_14650b990 *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_14650a740;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1 = 1;
    } else {
        v1 = a2->f0x8_32 | 1;
    }
    a2->f0x8_32 = v1;
    a2->f0x10_8 = 0;
    a2->vt = (void *)&g_14650b990;
    return;
}
