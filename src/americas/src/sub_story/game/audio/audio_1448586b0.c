#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448586b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/physics/physics_140c02730.h"
#include "americas/src/sub_story/game/renderer/renderer_141dca0c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1448586b0(void)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    *(ptr_u *)&g_149e70000 = (void *)&g_146187b70;
    v1 = *(uint16_u *)&g_149e70012;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_149e70008;
    v3 = (uint32_t)v1 << 6;
    v4 = 0;
    do {
        v5 = v2 + v4;
        if (*(uint16_u *)(v5 + 10) == 0) goto continue_b3;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b3:
        v4 = v4 + 64;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
