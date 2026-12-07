#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409cfa60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/audio/audio_144f20ff0.h"

void *sub_1409cfa60(uint32_t a1)
{
    struct s_1409cfa60_32 *v1;
    struct s_1409cfa60_34 *v2;
    uint32_t v3, v4, v6, v7;
    struct s_1409cfa60_33 *v5;

    v1 = (struct s_1409cfa60_32 *)sub_144dd30d0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_1409cfa60_34 *)sub_144f20ff0(a1);
        if (v2 == NULL) {
            return NULL;
        }
        v3 = v2->f0x1f0_32;
    } else {
        v3 = v1->f0x40_32;
    }
    v4 = v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return NULL;
    }
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    if (v5 == NULL) {
        return NULL;
    }
    v6 = v5->f0x30_32;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v4 << 2));
    return (void *)((((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4 * v5->f0x8_32 + v5->f0x0_64 : 0);
}
