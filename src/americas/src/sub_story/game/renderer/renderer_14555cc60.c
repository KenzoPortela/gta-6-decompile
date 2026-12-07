#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14555cc60.h"
#include "americas/src/sub_story/game/system/system_14006b080.h"
#include "americas/src/sub_story/game/scene/scene_1407625d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/physics/physics_144feae90.h"

void sub_14555cc60(struct s_14555cc60_0 *a1)
{
    struct s_14555cc60_32 *v1;
    uint32_t v2, v3, v4;

    v1 = (struct s_14555cc60_32 *)sub_144feb2b0(a1->f0x10_64, (uint8_t)a1->f0x20_32);
    if (v1 != NULL) {
        v2 = 0;
        do {
            v3 = v2 + 1;
            v1 = (struct s_14555cc60_32 *)sub_144feb2b0(v1->f0x10_64, (uint8_t)v1->f0x20_32);
            v2 = v3;
        } while (v1 != NULL);
        v4 = (v3 & 3) << 17;
    } else {
        v4 = 0;
    }
    a1->f0x24_32 = (a1->f0x24_32 & 0xfff9ffff) | v4;
    return;
}
