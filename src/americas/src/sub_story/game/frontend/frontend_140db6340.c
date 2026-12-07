#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140db6340.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/frontend/frontend_140db62b0.h"

int8_t sub_140db6340(struct s_140db6340_0 *a1)
{
    struct s_140db6340_32 *v1;

    if (__builtin_expect(!!(a1->f0x635_8 == 0 && a1->f0x5e4_32 != 28), 0)) {
        v1 = (struct s_140db6340_32 *)a1->f0x5c0_64;
        if (__builtin_expect(!!((v1->f0x1_32 & 0x30000) == 0x10000), 0)) {
            return 1;
        }
    }
    return 0;
}
