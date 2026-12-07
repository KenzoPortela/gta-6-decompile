#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a52920.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/peds/peds_14130d6d0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/network/network_145a529a0.h"

uint64_t class_1466a9750::vf138()
{
    struct s_145a52920_32 *v1;
    uint32_t v2, v4, v5;
    struct s_145a52920_33 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_14130d980(((struct s_140dff7a0_0 *)(((char *)((void *)this)) + 624)));
    v1 = (struct s_145a52920_32 *)sub_145a529a0(this->f0x268_32);
    if (v1 == NULL) {
        return ((uint64_t)(sub_144ecf9b0()));
    }
    v2 = this->f0x26c_32;
    if (v2 == 0x1ffff) {
        return ((uint64_t)(sub_144ecf9b0()));
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a9ec8f0));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((v2 ^ v4) <= 0x1ffff) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
            v1->f0x61_8 = 1;
        }
    }
    return ((uint64_t)(sub_144ecf9b0()));
}
