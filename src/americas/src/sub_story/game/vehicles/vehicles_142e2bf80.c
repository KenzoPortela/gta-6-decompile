#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e2bf80.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

int8_t sub_142e2bf80(uint32_t a1)
{
    struct s_142e2bf80_32 *v1;
    uint32_t v2;

    if (a1 != 0x1ffff) {
        v1 = *(ptr_u *)&g_14abbe8c8;
        v2 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)(a1 & 0x1ffff) << 2));
        if ((~v2 & v1->f0x30_32) == 0 && (v2 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            return v1->f0x0_64 != 0;
        }
    }
    return 0;
}
