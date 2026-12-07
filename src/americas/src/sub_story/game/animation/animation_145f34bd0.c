#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145f34bd0.h"
#include "americas/src/sub_story/game/peds/peds_141038990.h"
#include "americas/src/sub_story/game/physics/physics_1416bb370.h"
#include "americas/src/sub_story/game/vfx/vfx_141af3c50.h"
#include "americas/src/sub_story/game/audio/audio_144acf8d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145f34bd0(void)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    *(ptr_u *)&g_14a924d70 = (void *)&g_1466d0d18;
    v1 = *(uint16_u *)&g_14a924d82;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a924d78;
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    do {
        v5 = v2 + v4;
        VCALL(v5, 0)(v5, 0);
        v4 = v4 + 16;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
