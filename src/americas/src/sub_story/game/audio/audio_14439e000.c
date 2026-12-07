#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14439e000.h"
#include "americas/src/sub_story/game/audio/audio_140ee75a0.h"

uint64_t sub_14439e000(uint64_t a1)
{
    uint32_t v1;
    struct s_14439e000_32 *v2;

    v1 = *(uint32_u *)&g_149ab13d0;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_149ab13c8 + ((a1 % v1) << 3));
    if (v2 == NULL) {
        return 0;
    }
    while (v2->f0x0_64 != a1) {
        v2 = (struct s_14439e000_32 *)v2->f0x10_64;
        if (v2 == NULL) {
            return 0;
        }
    }
    return v2->f0x8_64;
}
