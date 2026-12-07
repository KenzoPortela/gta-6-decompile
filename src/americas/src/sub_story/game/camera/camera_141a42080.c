#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141a42080.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1416d1820.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"

void sub_141a42080(void *a1, struct s_1416d1850_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;

    if (a3 > 4) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_14647a77c + ((uint64_t)a3 << 2));
    }
    sub_1416d1820(a1, a2, a4, v1); return;
}
