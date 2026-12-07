#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143135320.h"
#include "americas/src/sub_story/game/audio/audio_140633160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"

uint64_t class_14671ce10__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbba50;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146de8ae8 + 104));
        *(uint64_u *)&g_14abbba50 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
