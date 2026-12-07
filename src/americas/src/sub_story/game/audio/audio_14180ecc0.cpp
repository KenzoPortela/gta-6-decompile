#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14180ecc0.h"
#include "americas/src/sub_story/game/task/ai_140458340.h"
#include "americas/src/sub_story/game/peds/peds_1410a30f0.h"

void class_1463245b0::vf5()
{
    sub_14180ecd0(this); return;
}

void sub_14180ecd0(struct class_1463245b0 *a1)
{
    struct class_1463245b0 *v1;

    if (a1->f0x20_64 != 0) {
        return;
    }
    if (a1->f0x18_64 != 0) {
        return;
    }
    if (*(uint64_u *)&g_14ab6c820 == (uint64_t)a1) {
        return;
    }
    v1 = ((struct class_1463245b0 *)(*(ptr_u *)&g_14ab6c828));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(ptr_u *)&g_14ab6c828 = a1;
    } else {
        v1->f0x18_64 = (uint64_t)a1;
        a1->f0x20_64 = *(uint64_u *)&g_14ab6c828;
        *(ptr_u *)&g_14ab6c828 = a1;
        if (__builtin_expect(!!(*(uint64_u *)&g_14ab6c820 != 0), 1)) {
            *(uint64_u *)&g_14ab6c830 = *(uint64_u *)&g_14ab6c830 + 1;
            return;
        }
    }
    *(ptr_u *)&g_14ab6c820 = a1;
    *(uint64_u *)&g_14ab6c830 = *(uint64_u *)&g_14ab6c830 + 1;
    return;
}
