#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453cf6b0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8000.h"
#include "americas/src/sub_story/game/audio/audio_1407af4e0.h"

void *sub_1453cf6b0(struct s_1453cf6b0_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2;
    struct s_1453cf6b0_32 *v3;

    if (a2 == NULL) {
        return NULL;
    }
    v1 = a1->f0x840_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 64);
        if (v3 != NULL && v3->f0x360_64 == (uint64_t)a2) {
            return (void *)v3;
        }
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return NULL;
}
