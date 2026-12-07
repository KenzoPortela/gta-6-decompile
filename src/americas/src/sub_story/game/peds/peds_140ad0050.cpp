#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ad0050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1439ab990.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

int32_t class_146476060::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140ad0050_32 *v1;
    struct s_140ad0050_33 *v2;

    v1 = (struct s_140ad0050_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140ad0050_33 *)sub_1450bd950(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        if (__builtin_expect(!!(this->f0x10_8 != 1), 0)) {
            return sub_1439ab9a0(((void *)(v2->f0x2148_64)), this->f0x14_32);
        }
        return sub_140ad00b0(((struct s_1400ca9a0_35 *)(v2->f0x2148_64)));
    }
    return 0;
}

int8_t sub_140ad00b0(struct s_140ad00b0_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        return *(uint32_u *)&g_14abbef40 <= a1->f0x28_32;
    }
    return 0;
}
