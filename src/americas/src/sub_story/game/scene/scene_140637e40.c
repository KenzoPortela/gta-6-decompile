#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140637e40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/scene/scene_140637e70.h"

void sub_140637e40(struct s_140637e40_0 *a1)
{
    uint32_t v1;
    int32_t v2;

    if ((int32_t)a1->f0x50_32 >= 1) {
        v1 = 0;
        do {
            sub_140637e70(a1, v1);
            v2 = v1 + 1;
            v1 = v2;
        } while ((int32_t)v1 < (int32_t)a1->f0x50_32);
    }
    return;
}
