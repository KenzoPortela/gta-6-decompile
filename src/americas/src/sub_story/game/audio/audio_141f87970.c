#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f87970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1418a9d10.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void sub_141f87970(uint32_t a1)
{
    struct s_141f87970_32 *v1;
    struct s_141f87970_33 *v2;
    uint32_t v3, v5, v6;
    struct s_141f87970_34 *v4;
    void *v7;
    struct s_1418a9dd0_0 *v8;

    v1 = (struct s_141f87970_32 *)sub_1450e1520(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141f87970_33 *)v1->f0x88_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x18_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)&g_14abbe2e8;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = (struct s_1418a9dd0_0 *)sub_144eaa5a0(*(uint32_u *)(v7 + v5 * v4->f0x8_32 + 156));
            if (v8 != NULL) {
                sub_1418a9dd0(v8, 0); return;
            }
        }
    }
    return;
}
