#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1429ca120.h"
#include "americas/src/sub_story/game/camera/camera_1406c3940.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"

void sub_1429ca120(uint64_t a1, struct class_14630ad80 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_14630ad80;
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    v1 = (void *)a2 + 24;
    sub_1406c3bc0(v1); return;
}
