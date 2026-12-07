#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

int32_t sub_1400637d0(uint32_t a1)
{
    struct s_1400637d0_32 *v1;
    uint32_t v2, v3, v4;

    if (__builtin_expect(!!(a1 != 0x1ffff), 0)) {
        v1 = *(ptr_u *)&g_14ab7f648;
        v2 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)(a1 & 0x1ffff) << 2));
        if ((a1 ^ v2) > 0x1ffff || (v3 = v1->f0x30_32, (v2 & v3) != v3)) {
            v4 = 0;
        } else {
            v4 = v1->f0x0_64 != 0;
        }
    } else {
        v4 = 0;
    }
    return v4;
}
