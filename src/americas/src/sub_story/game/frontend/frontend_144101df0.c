#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144101df0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/frontend/frontend_144108430.h"
#include "americas/src/sub_story/game/frontend/frontend_144108600.h"

void sub_144101df0(struct class_1465a8b10 *a1)
{
    struct s_144101df0_32 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_144101df0_32 *)sub_144108430(a1);
    v2 = v1->f0x60_64;
    v3 = (void *)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
    if (v2 != 0) {
        ((fn_t)v2)(v3);
    }
    if (v3 != NULL) {
        *(ptr_u *)v3 = a1;
    }
    v1->f0x50_64 = (uint64_t)sub_144108600;
    v1->f0x58_64 = (uint64_t)sub_1401167b0;
    v1->f0x60_64 = (uint64_t)sub_140004380;
    return;
}
