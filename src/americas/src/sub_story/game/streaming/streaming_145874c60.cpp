#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145874c60.h"
#include "americas/src/sub_story/game/weapons/weapons_14224b550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_145874cc0.h"

uint64_t class_146319b90__vf6(uint64_t a1, uint64_t a2, void *a3)
{
    struct class_146319c40 *v1, *v3;
    uint64_t v2;

    v1 = (struct class_146319c40 *)sub_144f97130(16);
    if (v1 == NULL) {
        v2 = (uint64_t)v1;
    } else {
        *(uint128_t *)v1 = 0;
        ((struct class_14630eb10 *)((struct class_14630eb10 *)v1))->ctor();
        v1->vt = ((struct class_146319c40_vtbl *)((void *)&g_146319c40));
        v2 = (uint64_t)&g_146319c40;
    }
    v3 = ((struct class_146319c40 *)(*(ptr_u *)a3));
    if (v3 != NULL) {
        v2 = v3->vt->vf4(v3, 1);
    }
    *(ptr_u *)a3 = v1;
    return v2;
}
