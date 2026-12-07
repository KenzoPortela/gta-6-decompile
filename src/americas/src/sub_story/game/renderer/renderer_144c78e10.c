#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c78e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

void sub_144c78e10(struct s_144c78e10_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144c78e10_32 *v2;
    void *v5, *v6, *v7;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = v5 + v3 * v2->f0x8_32;
                sub_142696ee0(*(uint64_u *)(sub_144e258f0(v6) + 368));
                v7 = v6 + 236;
                *(uint32_u *)v7 = (*(uint32_u *)v7 & 0xfffdffff) | ((uint32_t)a1->f0x4_8 << 17);
            }
        }
    }
    return;
}
