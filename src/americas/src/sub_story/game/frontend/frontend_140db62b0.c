#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140db62b0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"

int8_t sub_140db62b0(struct s_140db62b0_0 *a1)
{
    struct s_140db62b0_32 *v1;

    if (__builtin_expect(!!(a1->f0x634_8 == 0 && a1->f0x5e4_32 != 28), 0)) {
        v1 = (struct s_140db62b0_32 *)a1->f0x5c0_64;
        if (__builtin_expect(!!((v1->f0x1_32 & 0xc000) == 0x4000), 0)) {
            return 1;
        }
    }
    return 0;
}
