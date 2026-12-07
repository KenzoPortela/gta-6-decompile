#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141f6df30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da2f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141f6dd00.h"

void *class_1461d1380::vf28(void *a2, uint32_t a3)
{
    struct s_141f6df30_32 *v1;
    void *v2;

    sub_1406da2f0(((struct class_146306520 *)(this)), a2, a3);
    v1 = (struct s_141f6df30_32 *)sub_14003b530(((struct class_146306520 *)(this)), *(uint32_u *)a2);
    v1->f0x8_32 = a3;
    v2 = (void *)this->f0xb0_64;
    VCALL(v2, 7)(v2, v1);
    return a2;
}
