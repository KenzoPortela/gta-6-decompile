#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440fc350.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc2620.h"

void sub_1440fc350(struct class_1465a8b10 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    struct s_1440fc350_32 *v1;

    v1 = (struct s_1440fc350_32 *)sub_145bc2620((void *)a1 + 8);
    v1->f0x0_64 = a3;
    v1->f0x8_64 = a2;
    v1->f0x10_32 = 8;
    v1->f0x14_32 = a4;
    v1->f0x1a_8 = 255;
    return;
}
