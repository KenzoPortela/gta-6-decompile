#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eb9d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_1430eb9d0(uint64_t a1, struct s_1430eb9d0_1 *a2)
{
    void *v1;
    uint32_t v2;
    struct class_1463ff400 *v3;
    uint64_t v4;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = ((struct class_1463ff400 *)(((char *)(v1)) + 16));
        v4 = (uint64_t)v2 * 56;
        do {
            ((struct class_1463ff400 *)(v3))->dtor();
            v3 = ((struct class_1463ff400 *)(((char *)((void *)v3)) + 56));
            v4 = v4 - 56;
        } while (v4 != 0);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
