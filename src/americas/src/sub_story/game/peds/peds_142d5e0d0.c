#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5e0d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_140518cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521bf0.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"

int8_t sub_142d5e0d0(void *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_140518cb0() != 0) {
        if ((uint8_t)sub_1452e9060(79) != 0) {
            v1 = sub_140521bf0(*(uint64_u *)&g_14ab739c0, a1);
            return (uint8_t)v1 ^ 1;
        }
    }
    return 0;
}
