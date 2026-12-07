#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fcd6a0.h"
#include "americas/src/sub_story/game/audio/audio_141351b30.h"
#include "americas/src/sub_story/game/network/network_1414db9a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141fcd6a0(uint32_t a1)
{
    void *v1, *v2, *v6;
    uint32_t v3;
    uint64_t v4, v5;

    if (__builtin_expect(!!(a1 < 101), 0)) {
        v1 = (void *)&g_147c1cd08;
    } else {
        v1 = (void *)sub_144d9c140(4, (uint64_t)a1 << 2);
    }
    v2 = *(ptr_u *)&g_147c1cd00;
    if (*(uint32_u *)&g_147c1ccfc != 0) {
        v3 = *(uint32_u *)&g_147c1ccfc;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            v5 = 0;
            do {
                v6 = v1 + v5;
                if (v6 != NULL) {
                    *(uint32_u *)v6 = *(uint32_u *)(v2 + v5);
                }
                v5 = v5 + 4;
            } while (v4 != v5);
            v2 = *(ptr_u *)&g_147c1cd00;
        }
    }
    if (((v2 == NULL) | ((void *)v2 == &g_147c1cd08)) == 0) {
        sub_144d9c130(v2);
    }
    *(ptr_u *)&g_147c1cd00 = v1;
    *(uint32_u *)&g_147c1ccf8 = a1;
    return;
}
