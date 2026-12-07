#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dade0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/scene/scene_1418fa200.h"

void sub_1457dade0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1457dadf0(a2); return;
}

void *sub_1457dadf0(void *a1)
{
    *(uint8_t *)a1 = 0;
    sub_1418fa200(a1 + 8);
    sub_1418fa200(a1 + 24);
    sub_1418fa200(a1 + 40);
    sub_140438820(a1 + 56);
    sub_140438820(a1 + 72);
    return a1;
}
