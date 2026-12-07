#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440afb40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82a20.h"

float sub_1440afb40(struct s_1440afb40_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL || (a1->f0x164_8 & 1) == 0) {
        v1 = 0x7f7fffff;
    } else {
        v1 = a1->f0x140_32;
    }
    return as_f32(v1);
}
