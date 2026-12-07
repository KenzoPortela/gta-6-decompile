#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142038030.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"

int8_t class_1464770c0::vf5()
{
    struct s_142038030_32 *v1, *v2, *v3;

    v1 = (struct s_142038030_32 *)this->f0xd0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_142038030_32 *)this->f0x10_64;
        if (v2 == NULL) {
            return 1;
        }
        v1 = (struct s_142038030_32 *)v2->f0x10_64;
        if (v1 == NULL) {
            return 1;
        }
    }
    if (v1->f0x30_8 != 3) {
        return 1;
    }
    v3 = (struct s_142038030_32 *)sub_144f01400(v1->f0x9c_32);
    if (v3 == NULL) {
        return 1;
    }
    sub_14054b130(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 600))), v3);
    return 1;
}
