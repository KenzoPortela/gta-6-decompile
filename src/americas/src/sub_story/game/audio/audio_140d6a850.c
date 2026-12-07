#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d6a850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/animation/animation_1454f8030.h"

int32_t sub_140d6a850(struct s_140d6a850_0 *a1)
{
    struct s_140d6a850_32 *v1;

    v1 = (struct s_140d6a850_32 *)sub_144fe0500(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140d6a880(v1->f0x8_64, v1->f0x20_32);
}

int32_t sub_140d6a880(uint64_t a1, uint32_t a2)
{
    uint64_t rbx;
    void *v1;
    uint64_t v2, v4;
    uint32_t v3;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = sub_144e23920(*(uint32_u *)(v1 + 156));
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 == 0) {
        v4 = sub_1408e7d50(a2);
        if (v4 != 0) {
            v3 = (rbx & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1454f8030(v4, v1) == -1);
        }
    }
    return v3;
}
