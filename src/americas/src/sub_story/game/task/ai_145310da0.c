#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145310da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"

void sub_145310da0(struct s_145310da0_0 *a1, uint64_t a2)
{
    struct s_145310da0_32 *v1;

    if (__builtin_expect(!!(a1->f0x28_64 == a2), 1)) {
        return;
    }
    a1->f0x28_64 = a2;
    v1 = (struct s_145310da0_32 *)a1->f0x0_64;
    if (v1 != NULL && v1->f0x10_32 != 0 && (v1->f0x19_8 & 0x10) == 0) {
        v1->f0x100_64 = a2;
    }
    return;
}
