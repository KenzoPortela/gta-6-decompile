#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145caaec0.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

uint64_t class_1461d8dd0::vf31()
{
    struct s_145caaec0_32 *v1;
    struct s_144dd3550_0 *v2;
    uint32_t local_14;

    v1 = (struct s_145caaec0_32 *)this->f0x1c8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144dd3550_0 *)sub_144ddb100(5);
    sub_144dd3330(((void *)(v1->f0x28_32)), &local_14);
    return ((uint64_t)(sub_144dd3550(v2, local_14, 13)));
}
