#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a61530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_140158c60.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/camera/camera_144a61330.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

__regs_t class_1466cccc0::vf12()
{
    uint128_t xmm0;
    struct s_144a61530_32 *v1;
    uint32_t v2;
    struct s_144a61530_33 *v3;
    struct s_144a61530_34 *v4;
    uint64_t v5;

    v1 = (struct s_144a61530_32 *)this->f0x8_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144a61530_33 *)sub_144da0df0(v2);
    if (v3 == NULL) {
        return __regs(  (uint64_t)v3,   xmm0);
    }
    if ((v3->f0x28_8 & 0x10) == 0) {
        return __regs(  (uint64_t)v3,   xmm0);
    }
    v4 = (struct s_144a61530_34 *)sub_144eb35a0(v1->f0x30_8, v2);
    if (v4 == NULL || v4->f0x150_64 == 0) {
        v3 = (struct s_144a61530_33 *)v4;
    } else {
        v5 = ((int8_t (*)(FD_ANYARGS))sub_1402f9920)(v1, 0,   &xmm0);
        if ((uint8_t)v5 == 0) {
            return __tailcall(sub_140271460(((struct class_1465435f0 *)(v3)), 0));
        }
        v3 = (struct s_144a61530_33 *)v5;
    }
    return __regs(  (uint64_t)v3,   xmm0);
}
