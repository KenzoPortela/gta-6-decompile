#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145743780.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14141d420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145743780(void *a1, uint32_t a2)
{
    uint64_t v1, v3, v5, v6;
    struct s_14141d420_0 *v2;
    void *v4;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = a2;
    v2 = a1 + 152;
    v3 = (v1 << 6) + (v1 << 7);
    for (;;) {
        sub_14141d420(v2);
        *(uint32_u *)((void *)v2 - 36) = 0;
        v4 = (void *)v2 - 32;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)((void *)v2 - 40) = 0;
        *(uint64_u *)v4 = 0;
        v2 = (void *)v2 + 192;
        v6 = v3 - 192;
        if (v3 == 192) break;
        v3 = v6;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
