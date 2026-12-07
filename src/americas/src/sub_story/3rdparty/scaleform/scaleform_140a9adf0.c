#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9adf0.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"

void sub_140a9adf0(struct class_1466a5a40 *a1, struct s_140a9ae10_0 *a2, uint32_t a3)
{
    if (a2 == NULL) {
        return;
    }
    sub_140a9ae10(a2, a3, a1); return;
}

void sub_140a9ae10(struct s_140a9ae10_0 *a1, uint32_t a2, struct class_1466a5a40 *a3)
{
    if (__builtin_expect(!!(a2 == 0x12110fe4), 1)) {
        a1->f0xc0_64 = (uint64_t)a3;
        return;
    }
    if (a2 == 0xc9b4499c) {
        a1->f0xc8_64 = (uint64_t)a3;
    }
    return;
}
