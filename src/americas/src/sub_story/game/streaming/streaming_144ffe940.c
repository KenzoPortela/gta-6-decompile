#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe940.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/system/system_1451f1730.h"

uint64_t sub_144ffe940(struct s_144ffe940_0 *a1)
{
    uint32_t v1;

    if (a1 != NULL) {
        v1 = a1->f0x78_32;
        if (v1 != -1) {
            return sub_1451f1730(v1);
        }
    }
    return 0;
}
