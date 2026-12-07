#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144289e50.h"
#include "americas/src/sub_story/game/frontend/frontend_14234fa70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144289e50(uint64_t a1, struct s_144289e50_1 *a2)
{
    uint64_t v1;

    a2->f0x54_32 = 0;
    v1 = a2->f0x58_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x50_32 = 0;
    a2->f0x58_64 = 0;
    return;
}
