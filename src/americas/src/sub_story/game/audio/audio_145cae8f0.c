#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cae8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_141a36c70.h"
#include "americas/src/sub_story/game/network/network_141a36d50.h"
#include "americas/src/sub_story/game/network/network_141b67140.h"
#include "americas/src/sub_story/game/physics/physics_141c729d0.h"

int8_t sub_145cae8f0(struct s_141c729d0_1 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v6;
    struct s_145cae8f0_32 *v5;

    v1 = *(uint32_u *)&g_14a4b9c2c;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a4b9c30;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5->f0x10_32 == a2) break;
        v4 = v4 + 8;
        if (v3 == v4) {
            return 0;
        }
    }
    v6 = v5->f0x0_64;
    sub_141a36d50(v5);
    sub_141c729d0(v5, a1, v6);
    return 1;
}
