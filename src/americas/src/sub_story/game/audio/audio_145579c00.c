#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145579c00.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"

void sub_145579c00(struct s_145579c00_0 *a1)
{
    uint16_t v1;
    struct s_145579c00_32 *v2;
    uint64_t v3, v4, v5;

    v1 = *(uint16_u *)&g_148f2353a;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_148f23540;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x28_64;
    }
    v4 = (uint32_t)v1 >> 2;
    v5 = (uint64_t)a1 + (v4 << 3) + 64;
    if (__builtin_expect(!!(*(uint64_u *)v5 != v3), 0)) {
        *(uint64_u *)v5 = v3;
        a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
        sub_144d9dcb0(a1, v1, 0);
        *(uint16_u *)((void *)a1 + (v4 << 1) + 0x6200) = 0;
    }
    return;
}
