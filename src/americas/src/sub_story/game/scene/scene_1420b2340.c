#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420b2340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_140209f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/scene/scene_1450467d0.h"
#include "americas/src/sub_story/game/audio/audio_145232b40.h"

void sub_1420b2340(struct s_1420b2340_0 *a1, struct s_1420b2340_1 *a2, uint128_t a3, uint8_t a4)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    uint32_t local_3c;

    if (a2 == NULL) {
        return;
    }
    local_3c = 0;
    v1 = sub_145232b40(a2->f0x18_32, &local_3c);
    v2 = local_3c;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        return;
    }
    if (a4 == 0) {
        v3 = 0;
        for (;;) {
            sub_1450467d0(a1->f0x40_64, *(uint32_u *)(v1 + (v3 << 2)), a3);
            v3 = v3 + 1;
            if (v2 == v3) {
                return;
            }
        }
    }
    v4 = 0;
    for (;;) {
        sub_1406f8ab0(a1->f0x40_64, *(uint32_u *)(v1 + (v4 << 2)), a3);
        v4 = v4 + 1;
        if (v2 == v4) break;
    }
    return;
}
