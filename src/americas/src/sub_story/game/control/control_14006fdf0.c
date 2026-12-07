#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14006fdf0.h"
#include "americas/src/sub_story/game/system/system_144ecd1f0.h"
#include "americas/src/sub_story/game/audio/audio_145589db0.h"

void sub_14006fdf0(struct s_14006fdf0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    if ((a1->f0x204_8 & 4) != 0) {
        return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = sub_145589db0(v1);
    v3 = 1;
    if ((uint8_t)v2 != 0 && (*(uint8_t *)(v1 + 55) & 1) == 0) {
        v3 = *(uint8_t *)(v1 + 232) & 1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1)   == 0 || v3 != 0) {
        sub_144ecd1f0(a1); return;
    }
    return;
}
