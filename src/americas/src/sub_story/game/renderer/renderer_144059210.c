#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144059210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/streaming/streaming_1406d9590.h"
#include "americas/src/sub_story/game/audio/audio_142075f20.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void *sub_144059210(struct s_144059210_0 *a1)
{
    void *v1, *v3, *v12;
    struct s_144059210_32 *v2, *v4;
    uint32_t v5, v7, v13;
    uint16_t v6;
    struct s_144059210_33 *v8, *v10;
    uint64_t v9, v11;
    struct s_144059210_34 *v14;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (void *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_144059210_32 *)sub_144e8f430(v1 + 16, *(uint32_u *)&g_1499a6a74);
    }
    v3 = (void *)sub_144e3bfa0(a1);
    v4 = (struct s_144059210_32 *)sub_144e8f430(v3, *(uint32_u *)&g_1499a6aac);
    if (v4 == NULL) {
        if (v2 == NULL) {
            return NULL;
        }
        v4 = v2;
    }
    v5 = v4->f0xa0_32;
    v6 = *(uint16_u *)&g_1499a41c8;
    v7 = v5 != 0 ? v5 : 0xcfeb88c2;
    if (v6 == 0) {
        return NULL;
    }
    v8 = *(ptr_u *)&g_1499a41c0;
    v9 = v6;
    v10 = v8;
    do {
        v11 = v9 >> 1;
        v12 = (void *)v10 + (v11 << 4);
        v13 = *(uint32_u *)v12;
        v9 = v13 >= v7 ? v11 : ~v11 + v9;
        v10 = (struct s_144059210_33 *)(v13 < v7 ? (uint64_t)v12 + 16 : (uint64_t)v10);
    } while ((int64_t)v9 > 0);
    if ((uint64_t)v10 != (uint64_t)v8 + ((uint32_t)v6 << 4) && v10->f0x0_32 == v7) {
        v14 = (struct s_144059210_34 *)v10->f0x8_64;
        if (v14 != NULL) {
            v14->f0x5c_8 = v7 == 0xa6801251;
            return (void *)v14;
        }
    }
    return NULL;
}
