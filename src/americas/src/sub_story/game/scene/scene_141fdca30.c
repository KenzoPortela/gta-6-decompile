#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fdca30.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"

int32_t sub_141fdca30(struct s_141fdca30_0 *a1)
{
    uint64_t rsi;
    void *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_141fdca30_32 *v4;
    struct s_141fdca30_33 *v5;
    uint128_t local_28;

    v1 = (void *)a1->f0x18_64;
    if (v1 == NULL) {
        local_28 = 0;
    } else {
        VCALL(v1, 4)(v1, &local_28);
    }
    v2 = sub_145289370(&local_28, 13);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = (struct s_141fdca30_32 *)sub_144f93d60(a1->f0x24_32, a1->f0x28_64, 149);
    if (v4 != NULL) {
        v5 = (struct s_141fdca30_33 *)sub_140698620(v4->f0xa4_32);
        if (v5 != NULL && v5->f0x124_8 != 0) {
            return v3;
        }
    }
    return 0;
}
