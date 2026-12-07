#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a57820.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/animation/animation_1456e9e70.h"

uint64_t class_146638320::vf3(uint32_t a2)
{
    void *v1;
    struct s_1456e9e70_0 *v2;
    int64_t v3;
    struct s_14503e5b0_0 *v4;
    struct s_140a57820_32 *v5;

    if (__builtin_expect(!!(this->f0x40_32 != 0), 0)) {
        v1 = ((char *)((void *)this)) + 32;
        sub_14515adb0(((struct s_140004b40_0 *)(v1)));
        v2 = (struct s_1456e9e70_0 *)this->f0x18_64;
        v3 = sub_1456e9e70(v2, a2);
        if (v3 >= 0) {
            v4 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)((void *)v2)) + v3 * 24 + 32)));
            sub_14503e5b0(v4);
            sub_14515ada0(((struct s_140004b40_0 *)(v1)));
            return (uint64_t)v4;
        }
        sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    }
    v5 = (struct s_140a57820_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        return 0;
    }
    return VCALL(&v5->f0x10_64, 3)(((char *)((void *)v5)) + 16);
}
