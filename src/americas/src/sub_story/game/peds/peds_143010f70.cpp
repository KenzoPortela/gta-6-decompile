#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143010f70.h"
#include "americas/src/sub_story/game/renderer/renderer_141122610.h"
#include "americas/src/sub_story/game/network/network_1417b3740.h"

void sub_143010f70(uint64_t a1, struct class_1463b8d30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1463b8d30_vtbl *)((void *)&g_1463b8d30));
    ((struct class_1463b7150 *)((struct class_1463b7150 *)((uint64_t)a2 + 8)))->ctor();
    ((struct class_1463b7150 *)((struct class_1463b7150 *)((uint64_t)a2 + 24)))->ctor(); return;
}
