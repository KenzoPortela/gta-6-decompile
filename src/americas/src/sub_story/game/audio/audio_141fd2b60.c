#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fd2b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

int8_t class_146362260__vf21(uint64_t a1, struct s_141fd2b60_1 *a2, struct s_145338810_0 *a3)
{
    uint32_t v1, v3, v4;
    struct s_141fd2b60_32 *v2;
    void *v5;
    uint64_t v6;
    uint128_t local_18;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = sub_144f013e0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
            if (v6 != 0) {
                local_18 = *(uint128_t *)(v6 + 1360);
                sub_145338810(a3, &local_18);
                return 1;
            }
        }
    }
    return 0;
}
