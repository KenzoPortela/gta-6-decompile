#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a44cc0.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/network/network_141a44d10.h"

uint64_t sub_141a44cc0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t v4, v5;

    v1 = (uint64_t)a1 << 5;
    v2 = *(uint64_u *)&g_1475289a0 + v1;
    *(uint32_u *)(v2 + 20) = a2;
    *(uint8_t *)(v2 + 28) = 0;
    v3 = (void *)(v2 + 4);
    if (*(uint32_u *)v3 != 0) {
        v4 = 0;
        do {
            v1 = sub_141a44d10(a1, v4, a2);
            v5 = v4 + 1;
            v4 = v5;
        } while (v4 < *(uint32_u *)v3);
    }
    return v1;
}
