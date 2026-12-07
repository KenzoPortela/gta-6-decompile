#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144602880.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/network/network_141a60080.h"
#include "americas/src/sub_story/game/network/network_141a600d0.h"

uint64_t sub_144602880(uint64_t a1, struct class_1466409b0 *a2)
{
    void *v1, *v2, *v4;
    uint64_t v3;

    *(ptr_u *)((void *)a2 + 280) = (void *)&g_14671a010;
    v1 = *(ptr_u *)((void *)a2 + 288);
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a2->vt = (void *)&g_1466409b0;
    a2->f0x48_64 = (uint64_t)&g_14671a010;
    v2 = (void *)a2->f0x50_64;
    if (v2 == NULL) {
        v3 = (uint64_t)&g_1466409b0;
    } else {
        v3 = VCALL(v2, 0)(v2, 1);
    }
    a2->f0x38_64 = (uint64_t)&g_14671a010;
    v4 = (void *)a2->f0x40_64;
    if (v4 == NULL) {
        return v3;
    }
    return VCALL(v4, 0)(v4, 1);
}
