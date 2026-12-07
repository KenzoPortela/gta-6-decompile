#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455cb640.h"

void sub_1455cb640(struct s_1455cb640_0 *a1, struct s_1455cb640_1 *a2)
{
    struct s_1455cb640_1 *v1;

    v1 = (struct s_1455cb640_1 *)a1->f0xe8_64;
    if (__builtin_expect(!!(v1 != a2), 0)) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v1->f0xf0_64 = 0;
        }
        a2->f0xf0_64 = (uint64_t)a1;
        a1->f0xe8_64 = (uint64_t)a2;
        a1->f0x204_8 = a1->f0x204_8 | 0x40;
    }
    return;
}
