#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143135280.h"
#include "americas/src/sub_story/game/audio/audio_140632ff0.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"

uint64_t class_14671ca00__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb908;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146de5988 + 104));
        *(uint64_u *)&g_14abbb908 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
