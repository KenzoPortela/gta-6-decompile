#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d98510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"

int32_t sub_145d98510(uint32_t a1, uint8_t a2, struct s_144ef66b0_0 *a3, uint32_t a4)
{
    uint32_t v1, v3, v4;
    struct s_145d98510_32 *v2;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) == a1 >> 22 && (v4 = v2->f0x30_32, (v3 & v4) == v4) && v2->f0x0_64 != 0 && (a2 & 8) == 0) {
        return sub_1417dfe80(a3, a4);
    }
    return 0;
}
