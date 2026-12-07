#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140071d10.h"

int32_t sub_140071d10(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v4;
    uint32_t v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = v2 + 8;
            v3 = v3 + *(uint32_u *)(*(uint64_u *)(a2 + v2) + 44);
            if (v1 == v4) {
                return v3;
            }
            v2 = v4;
        }
    }
    return 0;
}
