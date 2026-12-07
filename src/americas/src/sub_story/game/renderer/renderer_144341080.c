#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144341080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410929b0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_144341080(void *a1, struct s_144341080_1 *a2)
{
    uint64_t v1, v4;
    struct s_144341080_32 *v2;
    uint32_t v3, v6;
    uint8_t v5;

    v1 = sub_144f3a1d0(a2->f0x9c_32);
    if (v1 != 0) {
        v2 = (struct s_144341080_32 *)sub_1401eb910(v1 + 1600, 1);
        if (v2 != NULL) {
            v3 = v2->f0x24_32;
            v4 = sub_141092ef0(a2, v2->f0x20_32);
            v5 = (uint8_t)sub_141092ef0(a2, v3);
            if ((((uint8_t)v4 ^ 1) | v5) != 1) {
                v6 = 0x216993ea;
                *(uint32_u *)a1 = v6;
                return;
            }
            if (((uint8_t)v4 | (v5 ^ 1)) != 1) {
                v6 = 0x3e5adf3c;
                *(uint32_u *)a1 = v6;
                return;
            }
        }
    }
    v6 = 0;
    *(uint32_u *)a1 = v6;
    return;
}
