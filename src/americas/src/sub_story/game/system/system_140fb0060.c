#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140fb0060.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"

int8_t sub_140fb0060(struct s_140fb0060_0 *a1)
{
    uint8_t v1;
    struct s_140fb0060_32 *v2;

    if ((a1->f0x1c_8 & 8) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x156_8 != 1 || a1->f0x20_64 == 0), 1)) {
        v1 = 0;
    } else if (VCALL(a1, 53)(a1)   != 0) {
        v2 = (struct s_140fb0060_32 *)VCALL(a1, 53)(a1);
        v1 = v2->f0xec_8 ^ 1;
    } else {
        v1 = 0;
    }
    return v1;
}
