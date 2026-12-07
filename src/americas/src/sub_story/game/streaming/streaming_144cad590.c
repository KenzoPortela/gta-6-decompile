#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144cad590.h"
#include "americas/src/sub_story/game/streaming/streaming_140607730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"

uint64_t class_14671e740__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcb90;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dee638 + 104));
        *(uint64_u *)&g_14abbcb90 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
