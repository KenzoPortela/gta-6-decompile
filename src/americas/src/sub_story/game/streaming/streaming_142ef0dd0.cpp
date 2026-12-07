#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef0dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/stats/stats_141aaa5a0.h"
#include "americas/src/sub_story/game/scene/scene_141fe74e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef0d80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1463ae790::vf2(struct s_14004dc20_0 *a2)
{
    struct s_141fe74e0_0 *v1;
    uint64_t v2, v7, v12;
    struct s_142ef0dd0_32 *v3;
    uint16_t v4, v10;
    void *v5, *v11;
    uint32_t v6;
    struct s_142ef0dd0_33 *v8;
    struct s_142ef0dd0_34 *v9;

    v1 = (struct s_141fe74e0_0 *)sub_144e6ea20(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_141fe74e0(v1)));
    if (v2 == 0) {
        return 0;
    }
    v3 = ((struct s_1400682f0_33 *)(*(ptr_u *)(v2 + ((uint64_t)*(uint8_t *)&g_14a945284 << 3) + 112)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x10_16;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)v3->f0x8_64;
    v6 = this->f0x8_32;
    v7 = 0;
    do {
        v8 = ((struct s_142ef0dd0_33 *)(*(ptr_u *)(((char *)(v5)) + (v7 << 3))));
        if (v8 == NULL) goto continue_142ef0e4c;
        v9 = (struct s_142ef0dd0_34 *)v8->f0x38_64;
        if (v9 == NULL) goto continue_142ef0e4c;
        v10 = v9->f0x38_16;
        if (v10 == 0) goto continue_142ef0e4c;
        v11 = (void *)v9->f0x30_64;
        v12 = 0;
        do {
            if (*(uint32_u *)(((char *)(v11)) + (v12 << 3)) == v6) {
                return 1;
            }
            v12 = v12 + 1;
        } while (v10 != v12);
    continue_142ef0e4c:
        v7 = v7 + 1;
    } while (v7 != v4);
    return 0;
}
