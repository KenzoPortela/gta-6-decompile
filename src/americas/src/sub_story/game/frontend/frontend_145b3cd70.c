#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3cd70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/audio/audio_141e754c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfdb0.h"
#include "americas/src/sub_story/game/frontend/frontend_143b62af0.h"
#include "americas/src/sub_story/game/audio/audio_143b6fc10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b3cd70(void)
{
    sub_145b3cdb0(*(uint64_u *)&g_149276cf0);
    sub_145b3ce20(*(uint64_u *)&g_149276cf0 + 16);
    *(uint64_u *)&g_149276cf8 = 0;
    *(uint32_u *)&g_149276d00 = 0;
    return;
}

void sub_145b3cdb0(struct s_145b3cdb0_0 *a1)
{
    uint16_t v1;
    struct s_143b62af0_0 *v2, *v3;
    uint64_t v4, v5;

    v1 = a1->f0xa_16;
    v2 = (struct s_143b62af0_0 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = v2;
        v4 = (uint32_t)v1 << 5;
        for (;;) {
            sub_143b62af0(v3);
            v3 = (void *)v3 + 32;
            v5 = v4 - 32;
            if (v4 == 32) break;
            v4 = v5;
        }
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_145b3ce20(struct s_145b3ce20_0 *a1)
{
    uint16_t v1;
    struct s_140bac2b0_0 *v2, *v3;
    uint64_t v4, v5;

    v1 = a1->f0xa_16;
    v2 = (struct s_140bac2b0_0 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = v2;
        v4 = (uint64_t)((uint32_t)v1 << 4) * 3;
        for (;;) {
            sub_140bac2b0(v3);
            v3 = (void *)v3 + 48;
            v5 = v4 - 48;
            if (v4 == 48) break;
            v4 = v5;
        }
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
