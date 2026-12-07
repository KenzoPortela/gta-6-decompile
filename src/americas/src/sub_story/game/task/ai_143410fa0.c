#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143410fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/audio/audio_1451dbce0.h"

int32_t sub_143410fa0(struct s_1451dbce0_0 *a1, uint64_t a2)
{
    struct s_143410fa0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    struct s_143410fa0_33 *v4;

    v1 = (struct s_143410fa0_32 *)sub_1408a2030(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x28_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22 || (v6 = v4->f0x30_32, (v5 & v6) != v6)) {
        return 0;
    }
    v7 = v4->f0x0_64;
    if (v7 == 0) {
        return 0;
    }
    return (uint32_t)(v7 + (uint32_t)v3 * v4->f0x8_32 == a2);
}
