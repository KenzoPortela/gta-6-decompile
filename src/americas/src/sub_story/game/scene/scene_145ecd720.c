#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecd720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145ad0110.h"

void sub_145ecd720(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint16_t v5;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = a2;
    v2 = (v1 << 4) + (v1 << 5);
    v3 = 0;
    for (;;) {
        v4 = a1 + v3;
        v5 = *(uint16_u *)(v4 + 18);
        if (v5 != 0) {
            sub_145ad0110(*(uint64_u *)(v4 + 8), v5);
        }
        v3 = v3 + 48;
        if (v2 == v3) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
