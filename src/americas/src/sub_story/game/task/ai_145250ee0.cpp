#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145250ee0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/audio/audio_140111480.h"
#include "americas/src/sub_story/game/network/network_140865940.h"
#include "americas/src/sub_story/game/vfx/vfx_14108dca0.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/task/ai_145250f70.h"

uint64_t class_14668bc00::vf5(struct s_14005c400_0 *a2)
{
    uint128_t xmm1;
    struct s_145250ee0_33 *v1;
    struct s_145250ee0_35 *v2;
    uint64_t v3;
    void *v4;
    uint8_t local_60[48];

    if (*(uint64_u *)(this->f0x40_64 + 24) == 0) {
        return ((uint64_t)(sub_14108dca0(a2, xmm1)));
    }
    v1 = (struct s_145250ee0_33 *)this->f0x38_64;
    v2 = (struct s_145250ee0_35 *)sub_144e29fc0(((struct s_1400076c0_35 *)(*(uint64_u *)(v1->f0x98_64 + 128))));
    v3 = v2->f0x14_32;
    v4 = ((char *)((void *)v2)) + 24;
    ((struct class_14668b450 *)((struct class_14668b450 *)local_60))->ctor(a2, v1, ((struct s_1401811e0_34 *)(((char *)((void *)this)) + 72)));
    return sub_145250f70(((struct class_14667eea0 *)(this->f0x40_64)), ((struct class_14668b450 *)(local_60)), v4, v3);
}
