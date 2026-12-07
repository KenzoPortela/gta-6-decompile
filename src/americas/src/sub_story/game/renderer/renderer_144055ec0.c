#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144055ec0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"

void sub_144055ec0(uint64_t a1, struct s_144055ec0_1 *a2)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v6;
    struct s_1439ce180_0 *v5;

    v1 = a2->f0x50_16;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(a2->f0x48_64 + v2);
            if (v5 != NULL) {
                sub_1439ce180(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 144);
                v4 = a2->f0x50_16;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    sub_14501e9e0((void *)a2 + 88);
    if (a2->f0x52_16 != 0) {
        v6 = a2->f0x48_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}
