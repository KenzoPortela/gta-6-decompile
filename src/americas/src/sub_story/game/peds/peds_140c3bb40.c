#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c3bb40.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

uint64_t sub_140c3bb40(void *a1, uint8_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = a1 + 256;
    v2 = sub_145227d70(v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    if (a2 == 0) {
        sub_140993770(v1);
    }
    return sub_140993800(v1);
}
