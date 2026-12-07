#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c79da0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145c79da0(uint32_t a1)
{
    uint64_t v1;

    if (a1 != 8) {
        return;
    }
    v1 = sub_144f97130(32);
    if (v1 != 0) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    *(uint64_u *)&g_14928da10 = v1;
    sub_141ec3a30(); return;
}
