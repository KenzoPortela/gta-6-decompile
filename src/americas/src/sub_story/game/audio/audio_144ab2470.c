#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab2470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/audio/audio_144ab2530.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"

void sub_144ab2470(struct s_1402a6520_1 *a1, void *a2)
{
    struct s_144ab2470_32 *v1;
    struct s_144ab2470_33 *v2;
    struct s_144ab2470_34 *v3;
    uint32_t v4, v6, v7;
    struct s_144ab2470_35 *v5;
    void *v8;
    uint128_t local_18;

    *(uint128_u *)a1 = 0;
    local_18 = *(uint128_u *)a2;
    v1 = (struct s_144ab2470_32 *)sub_144ab2530(&local_18);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144ab2470_33 *)sub_144eaa5a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144ab2470_34 *)sub_145050850(v2->f0x754_32, v2->f0x758_64, 0xf8c4fcf4);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x48_32;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = *(ptr_u *)&g_14abbe2e8;
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
        v8 = (void *)v5->f0x0_64;
        if (v8 != NULL) {
            sub_1402a6520(v8 + v6 * v5->f0x8_32, a1, 2); return;
        }
    }
    return;
}
