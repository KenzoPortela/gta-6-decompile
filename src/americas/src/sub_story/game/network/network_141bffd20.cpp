#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141bffd20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/audio/audio_1418bc7d0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int8_t class_1463b4f30::sub_141bffd20()
{
    struct s_141bffd20_32 *v1;
    struct s_1418bcb80_0 *v2;
    struct s_141bffd20_33 *v3;
    uint64_t v4;
    uint8_t v5;

    if (__builtin_expect(!!((this->f0x10_8 & 1) == 0), 0)) {
        v1 = (struct s_141bffd20_32 *)sub_14134d000(this);
    } else {
        v1 = (struct s_141bffd20_32 *)this->f0x28_64;
    }
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1418bcb80_0 *)sub_1450da490(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = (struct s_141bffd20_33 *)sub_1418bcb80(v2);
    if (v3 != NULL) {
        v4 = v3->f0x40_64;
        v5 = 1;
        if ((v4 >> 38) & 1 || ((v4 >> 39) & 1 && this->f0x2928_32 == 1)) {
            return v5;
        }
    }
    return 0;
}
