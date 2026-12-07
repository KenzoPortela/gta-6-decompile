#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14582a160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"

struct s_1400dbe70_16 *class_1465aa3d0::vf29()
{
    void *v1;
    struct s_14582a160_16 *v2;

    v1 = ((char *)((void *)this)) + 104;
    sub_14582a1a0(((struct s_140030be0_0 *)(v1)), ((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))));
    v2 = (struct s_14582a160_16 *)this->f0x48_64;
    v2->f0x1e_16 = v2->f0x1e_16 | 0x200;
    return v2;
}

void sub_14582a1a0(struct s_14582a1a0_0 *a1, struct s_1450bc1b0_1 *a2)
{
    struct s_14582a1a0_32 *v1;

    sub_1450bc1b0(a1, a2);
    v1 = (struct s_14582a1a0_32 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0x11b2e019, 84);
    a1->f0x20_64 = (uint64_t)v1;
    if (v1 == NULL) {
        return;
    }
    sub_1453c08a0(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 40)), v1->f0xc_64); return;
}
