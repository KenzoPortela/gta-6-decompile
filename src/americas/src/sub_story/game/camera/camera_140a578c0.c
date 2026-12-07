#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a578c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/animation/animation_1456e9e70.h"

uint64_t sub_140a578c0(struct s_140a578c0_0 *a1, uint32_t a2)
{
    struct s_1456e9e70_0 *v1;
    int64_t v2;
    struct s_14503e5b0_0 *v3;
    struct s_140a578c0_32 *v4;

    if (a1->f0x24_32 != 0) {
        v1 = (struct s_1456e9e70_0 *)a1->f0x18_64;
        v2 = sub_1456e9e70(v1, a2);
        if (__builtin_expect(!!(v2 > -1), 0)) {
            v3 = *(ptr_u *)((void *)v1 + v2 * 24 + 32);
            sub_14503e5b0(v3);
            return (uint64_t)v3;
        }
    }
    v4 = (struct s_140a578c0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return 0;
    }
    return VCALL(&v4->f0x10_64, 3)((void *)v4 + 16, a2);
}
