#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c20320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/stats/stats_145897a00.h"

int8_t sub_144c20320(void *a1)
{
    struct s_144c20320_32 *v1;
    uint32_t v2, v4, v5;
    struct s_144c20320_33 *v3;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_144c20320_32 *)sub_145897a00(&local_18);
    if (v1 == NULL || (v1->f0xfb_8 & 0x50) != 0) {
        return 0;
    }
    v2 = v1->f0xe4_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0) {
            v5 = v2 & 0xfffe0000;
            if ((v4 & 0x7fe0000) == v5) {
                return v3->f0x0_64 != 0;
            }
        }
    }
    return 0;
}
