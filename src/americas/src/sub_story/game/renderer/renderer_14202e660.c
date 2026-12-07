#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202e660.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"

int8_t sub_14202e660(void)
{
    if (*(uint8_t *)&g_14876a0c8 == 0) {
        return sub_144dacd70();
    }
    return 1;
}
