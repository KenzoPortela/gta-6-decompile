#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143095390.h"
#include "americas/src/sub_story/game/stats/stats_1414eae40.h"
#include "americas/src/sub_story/game/stats/stats_1414eaee0.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"
#include "americas/src/sub_story/game/network/network_143ed0360.h"
#include "americas/src/sub_story/game/network/network_143ed03d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143095390(uint64_t a1, struct class_1465607e8 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    a2->vt = ((struct class_1465607e8_vtbl *)((void *)&g_1465607e8));
    ((struct class_14655f3f0 *)((struct class_14655f3f0 *)((uint64_t)a2 + 128)))->dtor();
    a2->vt = ((struct class_1465607e8_vtbl *)((void *)&g_14655f518));
    v1 = (void *)a2->f0x70_64;
    v2 = a2->f0x6c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (void *)a2->f0x70_64;
    }
    a2->f0x6c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x68_32 = 0;
    a2->f0x70_64 = 0;
    ((struct class_14655f3e0 *)((struct class_14655f3e0 *)((uint64_t)a2 + 80)))->dtor(); return;
}
