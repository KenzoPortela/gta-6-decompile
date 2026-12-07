#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144428ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1420ec9b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"

int8_t class_146602db0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144428ad0_32 *v1;
    uint64_t v2;
    struct s_144ffa120_0 *v3;
    struct s_144428ad0_33 *v4;

    v1 = (struct s_144428ad0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    if (((v2 == 0) | (v1 == NULL)) == 0) {
        v3 = (struct s_144ffa120_0 *)sub_144f20050(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_144428ad0_33 *)sub_144ffa120(v3, ((void *)(v2)));
            if (v4 != NULL) {
                return ((int32_t)v4->f0x208_32 <= (int32_t)this->f0x18_32) & (v4->f0x215_8 >> 1);
            }
        }
    }
    return 0;
}
