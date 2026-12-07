#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142b1c4c0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"

int32_t sub_142b1c4c0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_142b1c4c0_32 *v2;

    if (a2 == 0) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        v2 = *(ptr_u *)(a1 + (v1 << 3));
        if (v2->f0xc_32 == a3) break;
        v1 = v1 + 1;
        if (a2 == v1) {
            return 0;
        }
    }
    return v2->f0x8_32;
}
