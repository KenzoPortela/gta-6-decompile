#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd3fb0.h"
#include "americas/src/sub_story/game/frontend/frontend_141cfb380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145cd3fb0(void *a1)
{
    struct class_1462fe5b0 *v1;

    v1 = (struct class_1462fe5b0 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1462fe5b0;
    }
    *(ptr_u *)a1 = v1;
    return;
}
