#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf70c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_143532c00.h"

void *sub_142cf70c0(void)
{
    struct s_142cf70c0_32 *v1;
    struct s_142cf70c0_33 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    struct s_142cf70c0_34 *v5;
    void *v8, *v9, *v10;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_142cf70c0_33 *)sub_143532c00(v1->f0x9c_32, 1);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x60_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return NULL;
    }
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    if (v5 == NULL) {
        return NULL;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return NULL;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return NULL;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v10 = v8 + (uint32_t)v4 * v5->f0x8_32;
        v9 = *(uint8_t *)(v10 + 48) == 3 ? v10 : NULL;
    }
    return v9;
}
