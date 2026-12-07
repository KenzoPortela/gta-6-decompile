#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142109640.h"
#include "americas/src/sub_story/game/control/control_140c3b8f0.h"

void sub_142109640(void *a1)
{
    uint16_t v1;

    v1 = *(uint16_u *)a1;
    if (v1 <= 2047) {
        sub_140c3b8f0(v1);
        *(uint16_u *)a1 = 0xffff;
    }
    return;
}
