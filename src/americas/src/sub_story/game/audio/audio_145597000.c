#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145597000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14095c7d0.h"
#include "americas/src/sub_story/game/network/network_140d61750.h"
#include "americas/src/sub_story/game/system/system_1451fb400.h"

void *sub_145597000(struct s_145597000_0 *a1, void *a2, void *a3, void *a4)
{
    int32_t v1;
    struct s_145597000_32 *v2;
    uint64_t v3, v8, v10, v11;
    void *v4, *v6;
    uint32_t v5, v7;
    uint16_t v9;

    v1 = a1->f0x340_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149dbbd78;
    v3 = (int64_t)v1 << 1;
    v4 = (void *)v2->f0x28_64;
    v6 = (void *)v2->f0x0_64;
    v7 = v2->f0x8_32;
    v5 = v2->f0x30_32;
    v8 = 0;
    do {
        v9 = *(uint16_u *)((void *)a1 + v8 + 232);
        v10 = v7 * v9 + (uint64_t)v6;
        v11 = (~*(uint32_u *)(v4 + ((uint64_t)v9 << 2)) & v5) == 0 ? v10 : 0;
        if (*(uint8_t *)(v11 + 684) != 0) goto continue_14559709d;
        if ((uint8_t)sub_1451fb400(*(uint64_u *)(v11 + 64), *(uint64_u *)(v11 + 320), a2, a3) != 0) {
            *(uint16_u *)a4 = v9;
            return (void *)v10;
        }
    continue_14559709d:
        v8 = v8 + 2;
    } while (v3 != v8);
    return NULL;
}
