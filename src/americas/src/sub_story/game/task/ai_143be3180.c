#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143be3180.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"

void sub_143be3180(uint64_t a1, uint8_t a2)
{
    uint64_t v1;
    struct s_143be3180_32 *v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = *(ptr_u *)(v1 + 56);
        if (v2 != NULL) {
            v2->f0x1f_8 = (v2->f0x1f_8 & 0x7f) | (a2 << 7);
        }
    }
    return;
}
