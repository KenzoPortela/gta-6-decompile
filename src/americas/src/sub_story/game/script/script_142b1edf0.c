#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b1edf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/audio/audio_140450730.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/audio/audio_1415448d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142b1edf0(void)
{
    void *v1;

    sub_142b1ee40(*(uint64_u *)&g_149dc62d0);
    v1 = *(ptr_u *)&g_149dc62d0;
    if (v1 != NULL) {
        sub_1415448d0(v1 + 4);
        sub_1415448d0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    *(uint64_u *)&g_149dc62d0 = 0;
    return;
}

void sub_142b1ee40(struct s_142b1ee50_0 *a1)
{
    sub_142b1ee50(a1); return;
}

void sub_142b1ee50(struct s_142b1ee50_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142b1ee50_32 *v2;
    void *v6;
    struct s_140509850_0 *v7;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9b3f48;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = *(ptr_u *)&g_14a9b3e18;
            sub_1412e5b40(v7, v6 + v3 * v2->f0x8_32, 0);
            a1->f0x8_32 = 0x1ffff;
        }
    }
    return;
}
