#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14576a950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/scene/scene_141551ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_14576a950(struct s_14576a950_0 *a1, struct s_14576a950_1 *a2)
{
    struct s_14576a950_32 *v1;
    struct s_14576a950_33 *v2;
    struct s_14576a950_34 *v3;
    uint32_t v4;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = (struct s_14576a950_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14576a950_33 *)sub_144ef6110(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14576a950_34 *)sub_144f81f90(v2->f0x128_32);
        if (v3 != NULL) {
            v4 = v3->f0x199a0_32;
            sub_144fa06a0((void *)a1 + 48, local_38);
            sub_141551ae0(local_38, v4, a2);
            local_58 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_58, local_48);
            sub_141551ae0(local_48, v4, a2);
            if ((uint8_t)sub_14151e2a0(a2) == 0) {
                a2->f0x9c8_32 = 4;
            }
        }
    }
    return;
}
