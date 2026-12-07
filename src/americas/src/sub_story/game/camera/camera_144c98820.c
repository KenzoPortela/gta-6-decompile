#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c98820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/peds/peds_1437e2760.h"

void sub_144c98820(struct s_144c98820_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144c98820_32 *v2;
    void *v5;
    struct s_144c98820_33 *v6;
    struct s_1437e2760_0 *v7;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_144c98820_33 *)a1->f0x8_64;
            v7 = (struct s_1437e2760_0 *)sub_1406663a0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
            if (v7 != NULL) {
                v6->f0x98_32 = (uint32_t)sub_1437e2760(v7, a1->f0x4_32, 2);
            }
        }
    }
    return;
}
