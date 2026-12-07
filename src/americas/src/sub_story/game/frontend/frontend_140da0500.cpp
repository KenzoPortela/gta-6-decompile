#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140da0500.h"
#include "americas/src/sub_story/game/task/ai_140458340.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6baf0.h"

void class_146324550::vf5()
{
    sub_140da0510(this); return;
}

void sub_140da0510(struct class_146324550 *a1)
{
    struct class_1461d20e0 *v1;

    if (a1->f0x20_64 != 0) {
        return;
    }
    if (a1->f0x18_64 != 0) {
        return;
    }
    if (*(uint64_u *)&g_14ab6c850 == (uint64_t)a1) {
        return;
    }
    v1 = ((struct class_1461d20e0 *)(*(ptr_u *)&g_14ab6c858));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(ptr_u *)&g_14ab6c858 = a1;
    } else {
        v1->f0x18_64 = (uint64_t)a1;
        a1->f0x20_64 = *(uint64_u *)&g_14ab6c858;
        *(ptr_u *)&g_14ab6c858 = a1;
        if (__builtin_expect(!!(*(uint64_u *)&g_14ab6c850 != 0), 1)) {
            *(uint64_u *)&g_14ab6c860 = *(uint64_u *)&g_14ab6c860 + 1;
            return;
        }
    }
    *(ptr_u *)&g_14ab6c850 = a1;
    *(uint64_u *)&g_14ab6c860 = *(uint64_u *)&g_14ab6c860 + 1;
    return;
}
