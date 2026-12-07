#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab21e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_141338700.h"

void sub_144ab21e0(void *a1, uint32_t a2)
{
    struct s_144ab21e0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint128_t v5;

    v1 = *(ptr_u *)&g_14a922ec8;
    v2 = a2 >> 8;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if (__builtin_expect(!!((~v3 & v1->f0x30_32) == 0 && ((v3 ^ (a2 << 24)) & 0x7f000000) == 0), 0)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = *(uint128_u *)(v4 + v2 * v1->f0x8_32 + 8);
            *(uint128_u *)a1 = v5;
            return;
        }
    }
    v5 = 0;
    *(uint128_u *)a1 = v5;
    return;
}
