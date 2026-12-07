#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438cf9f0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"

int8_t sub_1438cf9f0(struct s_1438cf9f0_0 *a1)
{
    uint32_t v1, v2, v5, v6;
    uint8_t v3;
    struct s_1438cf9f0_32 *v4;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 != 13 && v1 != 2) {
        return 0;
    }
    if (a1->f0x4e4_8 != 1) {
        return 0;
    }
    v2 = a1->f0x1e8_32;
    v3 = 1;
    if (v2 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14ab7f648;
        v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((v2 ^ v5) <= 0x1ffff && (v6 = v4->f0x30_32, (v5 & v6) == v6)) {
            v3 = v4->f0x0_64 == 0;
        }
    }
    return v3;
}
