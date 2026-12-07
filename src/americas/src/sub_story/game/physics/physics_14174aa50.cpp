#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14174aa50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

uint64_t class_1461d9dc0::vf30()
{
    uint64_t v1;
    struct s_14174aa50_32 *v2;
    struct s_14174aa50_33 *v3;
    struct s_144dd3550_0 *v4;
    uint32_t local_14;

    v1 = ((struct class_1461d8dd0 *)((struct class_1461d8dd0 *)this))->vf30();
    if (v1 != 0) {
        return v1;
    }
    v2 = (struct s_14174aa50_32 *)this->f0x3e8_64;
    if (v2 != NULL) {
        v3 = (struct s_14174aa50_33 *)v2->f0xf0_64;
        if (v3 != NULL) {
            v4 = (struct s_144dd3550_0 *)sub_144ddb100(5);
            sub_144dd3330(((void *)(v3->f0x94_32)), &local_14);
            return ((uint64_t)(sub_144dd3550(v4, local_14, 13)));
        }
    }
    return 0;
}

uint64_t class_1461d8dd0::vf30()
{
    struct s_14174aac0_32 *v1;
    struct s_144dd3550_0 *v2;
    uint32_t local_14;

    v1 = (struct s_14174aac0_32 *)this->f0x1c8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144dd3550_0 *)sub_144ddb100(5);
    sub_144dd3330(((void *)(v1->f0x14_32)), &local_14);
    return ((uint64_t)(sub_144dd3550(v2, local_14, 13)));
}
