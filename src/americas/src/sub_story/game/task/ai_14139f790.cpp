#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14139f790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"

void sub_14139f790(struct class_146414ec0 *a1)
{
    void *v1, *v4;
    struct s_14139f790_32 *v2, *v3;

    v1 = (void *)a1->f0x148_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x148_64 = 0;
    }
    v2 = (struct s_14139f790_32 *)a1->f0x1e8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        sub_1454d6430(((char *)((void *)a1)) + 488, 0);
        v3 = (struct s_14139f790_32 *)a1->f0x1e8_64;
        if (v3 != NULL) {
            sub_1450cb0e0(v3, ((char *)((void *)a1)) + 488);
        }
    }
    a1->f0x1e8_64 = 0;
    a1->f0x130_64 = (uint64_t)&g_1463545f8;
    v4 = (void *)a1->f0x148_64;
    if (v4 != NULL && a1->f0x150_8 == 1) {
        VCALL(v4, 0)(v4, 1);
        a1->f0x148_64 = 0;
    }
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
