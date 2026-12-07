#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141893c80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_141893ce0.h"

void sub_141893c80(struct class_146368ac0 *a1, struct s_141893c80_1 *a2)
{
    struct s_141893ce0_1 *v1;
    struct s_141893c80_32 *v2;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))a1->vt->vf21)(a1)   == 0), 0)) {
        return;
    }
    if (a1->f0x50_8 == 0) {
        v1 = (void *)a1 + 8;
        v2 = (struct s_141893c80_32 *)a2->f0x108_64;
    } else {
        v2 = (struct s_141893c80_32 *)a2->f0x108_64;
        v1 = (struct s_141893ce0_1 *)v2->f0xf78_64;
    }
    sub_141893ce0(v2, v1, 0); return;
}
