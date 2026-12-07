#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141492320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14067f230.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"

uint64_t class_14671cbe0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb9f8;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146de62d8 + 104));
        *(uint64_u *)&g_14abbb9f8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
