#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14116b810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_14116b880.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14664d770__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14116b810_32 *v1;
    struct s_14116b810_33 *v2;

    v1 = (struct s_14116b810_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14116b810_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 != NULL && v2->f0x10c8_64 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_14116b860() != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_14116b860(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14ab56e38;
    if (v1 != 0) {
        return sub_14116b880(v1);
    }
    return 0;
}
