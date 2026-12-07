#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cf0d60.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/system/system_142219bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"

struct s_141cf0d60_0 *sub_141cf0d60(struct s_141cf0d60_0 *a1, struct s_141cf0d60_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5;
    uint32_t v6;
    bool v7;
    void *v8;
    struct s_14221a1f0_0 *v9;

    *(uint128_u *)&a1->f0x18_64 = 0;
    v1 = VCALL(a2, 31)(a2);
    v2 = VCALL(a2, 28)(a2)   + 0x3fff;
    a1->f0x10_64 = v1 & 0xffffffffffffc000;
    v3 = (((v2 + (v1 & 0x3fff)) >> 14) + 31) & 0xffffffffffffffe0;
    v4 = v3 >> 3;
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1136;
    v6 = *(uint32_u *)v5;
    v7 = v6 == 0;
    if (!v7) {
        *(uint32_u *)v5 = 0;
    }
    v8 = (void *)sub_144fac3c0(a2, v4, 16);
    v9 = (struct s_14221a1f0_0 *)sub_144fac3c0(a2, a3 * 184, 8);
    if (!v7) {
        *(uint32_u *)v5 = *(uint32_u *)v5 + v6;
    }
    memset(v8, 0, v4);
    a1->f0x18_64 = (uint64_t)v8;
    a1->f0x24_32 = v3;
    a1->f0x20_32 = (uint32_t)v3 >> 5;
    a1->f0x0_64 = (uint64_t)v9;
    a1->f0x8_64 = a3;
    if (v9 != NULL) {
        do {
            sub_14221a1f0(v9);
            v9 = (void *)v9 + 184;
            a3 = a3 - 1;
        } while (a3 != 0);
    }
    return a1;
}
