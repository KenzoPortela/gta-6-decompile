#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a60150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"

void sub_144a60150(void *a1)
{
    uint32_t v1, v3, v4, v7, v9;
    struct s_144a60150_32 *v2;
    void *v5;
    uint64_t v6, v10;
    struct s_140271460_0 *v8;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (uint64_t)v5 + v3 * v2->f0x8_32 + 156;
    v7 = *(uint32_u *)v6;
    v8 = (struct s_140271460_0 *)sub_144da0df0(v7);
    if (v8 == NULL) {
        v9 = v7;
    } else {
        sub_140271460(v8, 0);
        v9 = *(uint32_u *)v6;
    }
    v10 = sub_144e24670(v9);
    if (v10 != 0) {
        *(uint8_t *)(v10 + 0x3022) = 1;
        *(uint8_t *)(v10 + 276) = 1;
    }
    return;
}
