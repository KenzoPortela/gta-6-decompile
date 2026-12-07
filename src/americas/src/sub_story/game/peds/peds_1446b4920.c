#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446b4920.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_1446b4920(struct class_14666b350 *a1, uint64_t a2)
{
    void *v1;
    uint8_t v2;

    sub_144ecf9d0(a1);
    if (a1->f0xd4_f32 > a1->f0x124_f32) {
        v1 = (void *)a1->f0x20_64;
        v2 = (v1 == NULL) | (a1->f0x68_32 == 0);
        if (v2 == 0) {
            VCALL(v1, 11)(v1, v2);
        }
    }
    if ((a1->f0xca_8 & 1) != 0) {
        sub_140ecd880(a1, 3);
    }
    sub_144ecf9b0(); return;
}
