#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141cfc430.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_141cfc430(struct s_141cfc430_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        do {
            sub_144fefc30(v1);
            v1 = v1 + 4;
            v3 = v3 - 4;
        } while (v3 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 4;
    a1->f0x8_64 = 0;
    return;
}
