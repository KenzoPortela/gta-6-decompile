#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142459b80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_1420cdfb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_142459b80(uint32_t a1)
{
    return sub_142459ba0(*(uint64_u *)&g_14ab5cdf8 + 2584, a1);
}

uint64_t sub_142459ba0(void *a1, int32_t a2)
{
    void *v1, *v2, *v3, *v4;
    struct s_1420cdfb0_0 *v5;

    v1 = a1 + 336;
    sub_140004b40(v1);
    v2 = a1 + ((int64_t)a2 << 4);
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        VCALL(v3, 15)(v3);
    }
    v4 = v2 + 8;
    v5 = *(ptr_u *)v4;
    if (v5 != NULL) {
        sub_1420cdfb0(v5, 0xffffffff);
        *(uint64_u *)v4 = 0;
    }
    return sub_144d9dab0(v1);
}
