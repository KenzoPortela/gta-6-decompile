#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14043ac70.h"
#include "americas/src/sub_story/game/audio/audio_14043ad70.h"
#include "americas/src/sub_story/game/renderer/renderer_14111ba00.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145270a40.h"

struct s_14043ac70_0 *sub_14043ac70(struct s_14043ac70_0 *a1, struct s_14043ac70_1 *a2)
{
    uint32_t v1, v5;
    struct s_1416a9910_0 *v2, *v7;
    uint64_t v3, v4, v8;
    struct s_145270a40_1 *v6;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_1416a9910_0 *)a1->f0x8_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        for (;;) {
            sub_1416a9910(v2);
            v2 = (void *)v2 + 80;
            v4 = v3 - 80;
            if (v3 == 80) break;
            v3 = v4;
        }
    }
    a1->f0x4_32 = 0;
    v5 = a2->f0x4_32;
    if (v5 == 0) {
        return a1;
    }
    v6 = (struct s_145270a40_1 *)a2->f0x8_64;
    v7 = (struct s_1416a9910_0 *)a1->f0x8_64;
    if (a1->f0x0_32 < v5) {
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v7 = (struct s_1416a9910_0 *)sub_144d9c140(16, ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6));
        a1->f0x8_64 = (uint64_t)v7;
        if (v7 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v5;
    }
    v8 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
    do {
        if (v7 != NULL) {
            sub_14043ad70(v7, v6);
        }
        v7 = (void *)v7 + 80;
        v6 = (void *)v6 + 80;
        v8 = v8 - 80;
    } while (v8 != 0);
    a1->f0x4_32 = v5;
    return a1;
}
