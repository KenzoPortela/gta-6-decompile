#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140058e00.h"
#include "americas/src/sub_story/game/frontend/frontend_1435ddc40.h"

void sub_140058e00(struct s_140058e00_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    if ((uint32_t)a4 == 0) {
        a4 = a1->f0x4_32;
    }
    sub_1435df9c0(a2, a1->f0x3c_32, a1->f0x40_64, a4, a3, v1);
    return;
}
