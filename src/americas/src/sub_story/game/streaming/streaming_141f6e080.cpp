#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141f6e080.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141f6e010.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5500.h"

void *class_1461d1130::vf28(void *a2, uint32_t a3)
{
    struct s_141f6e080_32 *v1;
    void *v2;

    sub_1406da2f0(((struct class_146306520 *)(this)), a2, a3);
    v1 = (struct s_141f6e080_32 *)sub_144fb5500(((struct class_146306520 *)(this)), *(uint32_u *)a2);
    v1->f0x8_32 = a3;
    v2 = (void *)this->f0xb0_64;
    VCALL(v2, 7)(v2, v1);
    return a2;
}
