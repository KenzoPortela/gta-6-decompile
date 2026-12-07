#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5290.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_140ed14d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb51e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5240.h"

void class_146397550::vf6()
{
    struct s_142eb5290_32 *v1;
    uint32_t v2, v9, v10;
    void *v3, *v8;
    uint64_t v4, v5, v6, v7;

    v1 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_148568460));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x18_64;
    v4 = *(uint64_u *)&g_14ab83ec0;
    v5 = (uint64_t)v2 << 2;
    v6 = v5 - 4;
    v7 = 0;
    for (;;) {
        v8 = ((char *)(v3)) + v7;
        v9 = *(uint32_u *)v8;
        if (v9 != 0 && v9 + v4 == (uint64_t)this) break;
        v7 = v7 + 4;
        if (v5 == v7) {
            return;
        }
    }
    if (v6 == v7) {
        v10 = v2;
    } else {
        memmove(v8, ((char *)(v8)) + 4, v5 - v7 - 4);
        v10 = v1->f0x14_32;
    }
    v1->f0x14_32 = v10 - 1;
    v1->f0x22_8 = 1;
    v1->f0x21_8 = v1->f0x20_8;
    return;
}
