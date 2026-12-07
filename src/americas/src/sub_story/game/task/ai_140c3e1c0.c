#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c3e1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"

void sub_140c3e1c0(struct s_140c3e1c0_0 *a1, uint32_t a2, struct s_140c3e1c0_2 *a3)
{
    struct s_140c3e1c0_32 *v1;

    sub_140d83a90(a1);
    if (a3 == NULL) {
        a1->f0x0_64 = 0;
        a1->f0x10_32 = a2;
        a1->f0x14_32 = 0;
    } else {
        a1->f0x0_64 = a3->f0x8_64 & 0xfffffffffffffff0;
        a1->f0x10_32 = a2;
        a1->f0x14_32 = 0;
        sub_140c3e240((void *)a3 + 0x67b0, a2, a1);
        v1 = (struct s_140c3e1c0_32 *)a1->f0x8_64;
        if (v1 != NULL && v1->f0x18_16 != 0) {
            a1->f0x14_32 = 1;
        }
    }
    return;
}

void sub_140c3e240(struct s_14004e970_0 *a1, uint32_t a2, struct s_14004d030_0 *a3)
{
    sub_14004e970(a1, a2, a3, 0); return;
}
