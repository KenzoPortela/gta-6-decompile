#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b8d40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ed90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1431b8d40(void)
{
    uint64_t v1;

    if (*(uint32_u *)&g_14800a2ac != 0) {
        v1 = *(uint64_u *)&g_14800a2a0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
