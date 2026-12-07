#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ef250.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/peds/peds_140432390.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/renderer/BULLDOZER.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2cc70.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2cd20.h"

struct s_1430ef250_16 *sub_1430ef250(void *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4, v6, v7;
    struct s_1430ef250_16 *v8;

    v1 = *(uint32_u *)&g_147f0ac58;
    if (v1 == 0) {
        sub_145d2cc70();
        v2 = *(uint32_u *)&g_147f0ac58;
    } else {
        v2 = v1;
    }
    v3 = *(uint32_u *)&g_147f0ac60 + 1;
    *(uint32_u *)&g_147f0ac60 = v3;
    if (v3 == (uint32_t)v2 && *(uint8_t *)&g_147f0ac67 != 0) {
        v4 = sub_1400f6200(v2);
        sub_145d2cd20((uint32_t)v4);
        v2 = *(uint32_u *)&g_147f0ac58;
    }
    v5 = *(uint32_u *)a1;
    v6 = *(uint64_u *)&g_147f0ac50 + ((uint64_t)(v5 % (uint32_t)v2) << 3);
    v7 = *(uint64_u *)v6;
    v8 = (struct s_1430ef250_16 *)sub_144f97130(64);
    if (v8 != NULL) {
        v8->f0x0_32 = v5;
        *(v256_u *)((void *)v8 + 16) = *(v256_u *)(a1 + 16);
        v8->f0x30_64 = v7;
    }
    *(ptr_u *)v6 = v8;
    return v8;
}
