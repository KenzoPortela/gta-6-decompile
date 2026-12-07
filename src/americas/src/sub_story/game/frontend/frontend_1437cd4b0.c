#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1437cd4b0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"

int8_t class_14650a270__vf7(uint64_t a1, struct s_1437cd4b0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint8_t v2;
    struct s_1437cd4b0_32 *v3;

    v1 = a2->f0xa8_32;
    v2 = 1;
    if (v1 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14ab7f648;
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v4) <= 0x1ffff && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
            v2 = v3->f0x0_64 == 0;
        }
    }
    return v2;
}
