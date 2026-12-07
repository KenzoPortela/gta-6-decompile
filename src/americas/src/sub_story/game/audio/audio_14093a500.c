#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14093a500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14093a530.h"

int8_t sub_14093a500(struct s_14093a500_0 *a1)
{
    struct s_14093a500_32 *v1;

    if (a1 != NULL && a1->f0x30_8 == 3) {
        v1 = (struct s_14093a500_32 *)sub_14093a530(a1->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL && (v1->f0x10_8 & 2) != 0), 0)) {
            return 1;
        }
    }
    return 0;
}
