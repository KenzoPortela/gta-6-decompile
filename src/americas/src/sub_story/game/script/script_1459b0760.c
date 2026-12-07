#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b0760.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/script/script_1419cd040.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"
#include "americas/src/sub_story/game/script/script_1456cc490.h"

void sub_1459b0760(struct class_14631eb90 *a1)
{
    struct s_1459b0760_32 *v1;

    v1 = (struct s_1459b0760_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if (a1->f0x40_8 == 1) {
            sub_1459b0790(v1->f0xb4_16);
            a1->f0x40_8 = 0;
        }
    }
    return;
}

void sub_1459b0790(uint16_t a1)
{
    sub_145026810(a1); return;
}
