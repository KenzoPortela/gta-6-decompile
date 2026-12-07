#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142096b70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/task/ai_140fda4b0.h"
#include "americas/src/sub_story/game/scene/scene_1415a2c20.h"

int8_t sub_142096b70(struct s_142096b70_0 *a1, struct s_142096b70_1 *a2, struct s_1402c5990_1 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v2, v3;
    void *v4, *v5;
    uint64_t v6;
    uint32_t local_3c;
    uint64_t local_38;

    local_3c = 0xffffffff;
    sub_14006feb0(a2->f0x0_64, 0x2b1c9101, &local_3c);
    v1 = local_3c;
    if (v1 == -1) {
        sub_14006feb0(a2->f0x0_64, *(uint32_u *)(a1->f0x38_64 + 148), &local_3c);
        v2 = local_3c;
        if (v2 == -1) {
            return 0;
        }
        v3 = v2;
    } else {
        v3 = v1;
    }
    v4 = (void *)a6;
    v5 = (void *)a5;
    sub_140fda4b0(a2, v3, a4);
    *(uint32_u *)v5 = v3;
    sub_1415a2c20(&local_38, a3, v3);
    v6 = local_38;
    *(uint64_u *)v4 = v6;
    return 1;
}
