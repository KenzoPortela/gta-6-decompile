#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ad250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

void *sub_1417ad250(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_1417ad250_32 *v2;
    void *v6;

    v1 = *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 4064);
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499a9fe0;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
        v6 = NULL;
    } else {
        v6 = (void *)(v3 * v2->f0x8_32 + v2->f0x0_64);
    }
    return v6;
}
