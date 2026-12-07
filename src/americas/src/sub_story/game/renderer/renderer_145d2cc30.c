#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417953a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417953f0.h"

void sub_145d2cc30(uint64_t a1, struct class_1463cd7e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140c3f6a0((void *)a2 + 8);
    a2->vt = (void *)&g_1463cd7e0;
    sub_1417953f0((void *)a2 + 16); return;
}
