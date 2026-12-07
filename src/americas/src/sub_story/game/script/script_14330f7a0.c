#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14330f7a0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"

void sub_14330f7a0(struct s_14330f7a0_0 *a1, struct s_14330f7a0_1 *a2)
{
    struct s_14330f7a0_32 *v1;
    uint8_t v2;
    struct s_14330f7a0_34 *v3;

    v1 = (struct s_14330f7a0_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (*(uint32_u *)(v1->f0x10_64 + 44) != a1->f0x60_32) {
        return;
    }
    v2 = a2->f0x31_8;
    if (v1->f0x118_16 != 0) {
        v3 = *(ptr_u *)v1->f0x110_64;
        if (v3 != NULL) {
            if (((v2 & 0x20) == 0) ^ ((*(uint32_u *)(v3->f0x10_64 + 28) & 0xfffffffe) == 2)) {
                sub_1409620b0((void *)a1 + 16, 1);
                if ((a2->f0x4a_8 & 8) != 0) {
                    sub_1409620b0((void *)a1 + 32, 1); return;
                }
                return;
            }
            if ((a2->f0x4a_8 & 8) != 0) {
                sub_1409620b0((void *)a1 + 32, 1); return;
            }
            return;
        }
    }
    if ((v2 & 0x20) == 0) {
        sub_1409620b0((void *)a1 + 16, 1);
    }
    if ((a2->f0x4a_8 & 8) != 0) {
        sub_1409620b0((void *)a1 + 32, 1); return;
    }
    return;
}
