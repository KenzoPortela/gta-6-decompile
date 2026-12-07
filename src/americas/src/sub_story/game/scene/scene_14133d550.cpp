#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14133d550.h"
#include "americas/src/sub_story/game/task/ai_140458340.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6baf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a30b0.h"

void class_146324580::vf5()
{
    sub_14133d560(this); return;
}

void sub_14133d560(struct class_146324580 *a1)
{
    struct class_1461d20e0 *v1;

    if (a1->f0x20_64 != 0) {
        return;
    }
    if (a1->f0x18_64 != 0) {
        return;
    }
    if (*(uint64_u *)&g_14ab6c838 == (uint64_t)a1) {
        return;
    }
    v1 = ((struct class_1461d20e0 *)(*(ptr_u *)&g_14ab6c840));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(ptr_u *)&g_14ab6c840 = a1;
    } else {
        v1->f0x18_64 = (uint64_t)a1;
        a1->f0x20_64 = *(uint64_u *)&g_14ab6c840;
        *(ptr_u *)&g_14ab6c840 = a1;
        if (__builtin_expect(!!(*(uint64_u *)&g_14ab6c838 != 0), 1)) {
            *(uint64_u *)&g_14ab6c848 = *(uint64_u *)&g_14ab6c848 + 1;
            return;
        }
    }
    *(ptr_u *)&g_14ab6c838 = a1;
    *(uint64_u *)&g_14ab6c848 = *(uint64_u *)&g_14ab6c848 + 1;
    return;
}
