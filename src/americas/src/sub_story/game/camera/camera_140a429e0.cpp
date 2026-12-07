#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a429e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_140f2a1f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"

void sub_140a429e0(struct s_140a42a10_0 *a1, struct s_1454d6430_1 *a2)
{
    sub_140a42a10(a1);
    ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)((uint64_t)a1 + 1640)))->vf1(a2); return;
}

void sub_140a42a10(struct s_140a42a10_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x680_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)((uint64_t)a1 + 1640)))->vf1(0); return;
}
