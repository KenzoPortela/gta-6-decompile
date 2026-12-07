#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be7d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t sub_144be7d70(struct s_144be7d70_0 *a1, struct s_1402a6520_1 *a2)
{
    uint64_t rsi;
    struct s_144be7d70_33 *v1;
    uint32_t v2, v3, v6, v7;
    uint64_t v4;
    struct s_144be7d70_34 *v5;
    void *v8;

    *(uint128_u *)a2 = 0;
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144be7d70_33 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1616), 142);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x148_32;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    v4 = (uint64_t)v2 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return v3;
    }
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v5 == NULL) {
        return v3;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v2 >> 22 || (v7 = v5->f0x30_32, (v6 & v7) != v7)) {
        return v3;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return v3;
    }
    sub_1402a6520(v8 + (uint32_t)v4 * v5->f0x8_32, a2, 2);
    return v3;
}
