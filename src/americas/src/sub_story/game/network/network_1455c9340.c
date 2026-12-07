#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c9340.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14405b890.h"

void sub_1455c9340(struct s_1455c9340_0 *a1, void *a2, uint32_t a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    *(uint32_u *)a2 = 0;
    if ((void *)a1 == &g_1499a6ba8) {
        return;
    }
    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v1;
    while (*(uint32_u *)v2 != a3) {
        if (v3 == 1) {
            return;
        }
        v2 = v2 + 16;
        v3 = v3 - 1;
    }
    *(uint32_u *)a2 = *(uint32_u *)(v2 + 8);
    return;
}
