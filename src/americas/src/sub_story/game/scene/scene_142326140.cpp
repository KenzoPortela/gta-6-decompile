#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142326140.h"
#include "americas/src/sub_story/game/scene/scene_142326050.h"
#include "americas/src/sub_story/game/scene/scene_1423261f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

uint64_t sub_142326140(uint64_t a1, struct class_1461bf5e0 *a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    uint64_t local_28;

    a2->vt = ((struct class_1461bf5e0_vtbl *)((void *)&g_1461bf5e0));
    a2->f0x8_64 = (uint64_t)&g_1461bf678;
    a2->f0x10_64 = (uint64_t)&g_1461bf688;
    a2->f0x18_64 = (uint64_t)&g_1461bf698;
    a2->f0x20_64 = (uint64_t)&g_1461bf6a8;
    a2->f0x28_64 = (uint64_t)&g_1461bf6b8;
    v1 = a2->f0x62_16;
    if (v1 == 0) {
        return ((struct class_1461baa60 *)((struct class_1461baa60 *)a2))->dtor();
    }
    v2 = (void *)a2->f0x58_64;
    v3 = (uint64_t)v1 * 24;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        VCALL(v5, 0)(v5, 0);
        v4 = v4 + 24;
    } while (v3 != v4);
    sub_144fc9930(&local_28, 0);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    sub_144fd9d80(local_28);
    return ((struct class_1461baa60 *)((struct class_1461baa60 *)a2))->dtor();
}
