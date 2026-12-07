#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1404b3bf0.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"

void *sub_1404b3bf0(struct s_1404b3bf0_0 *a1, uint64_t a2, void *a3, float a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;

    v1 = a5;
    if (__builtin_expect(!!(a1->f0xe0_16 == 0xffff || (int8_t)a1->f0xf8_8 >= 0 || (a1->f0xfe_8 & 3) != 2), 0)) {
        v2 = (void *)VCALL(a1, 24)(a1, a2, a1->f0x7e_8, a3, a4, v1);
    } else {
        v2 = NULL;
    }
    return v2;
}
