#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a06df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/system/system_14048ddf0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c67fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424e64b0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/physics/physics_144f60150.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

void sub_145a06df0(struct s_145a06df0_0 *a1)
{
    uint32_t v1;
    struct s_140766a30_0 *v2;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_14048de00(v1) == 2) {
        sub_140c67fe0(v1); return;
    }
    sub_145a06e70(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1);
    v2 = (struct s_140766a30_0 *)sub_1450572a0(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_145a06e50(v2); return;
}

void sub_145a06e50(struct s_140766a30_0 *a1)
{
    sub_140766a30(a1);
    sub_145a06eb0(a1); return;
}

void sub_145a06e70(struct class_1465a8b10 *a1, struct s_145a06e70_1 *a2)
{
    sub_14052a0c0(a1, a2, a2->f0xc2_16, 0x30012, 1, 0, 0, 1, 5);
    return;
}

void sub_145a06eb0(struct s_145a06eb0_0 *a1)
{
    void *v1;
    uint64_t v2, v3;
    uint8_t local_58[40];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_58))->ctor_7();
    if ((uint8_t)sub_144f60150(((struct class_1462e6510 *)(v1))) == 0) {
        return;
    }
    sub_144e681a0(*(uint32_u *)(((char *)(v1)) + 156), ((struct s_144e68240_1 *)(local_58)));
    if (*(uint64_u *)&local_58[32] == 0) {
        return;
    }
    if (a1->f0xec_32 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            sub_1424e64b0(((struct s_140049ac0_35 *)(a1->f0xf0_64 + v2)), ((struct class_1463e2020 *)(local_58)));
            v3 = v3 + 1;
            v2 = v2 + 288;
        } while (v3 < a1->f0xec_32);
    }
    return;
}
