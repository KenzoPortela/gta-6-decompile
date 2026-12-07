#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a5ae10.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144a5ae10(void)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_144a5ae10_32 *v3;

    v1 = *(uint32_u *)&g_14a4b9bfc;
    if (v1 == 0) {
        *(uint64_u *)&g_14a4b9bf8 = 2;
        return;
    }
    v2 = ((uint64_t)v1 << 4) + (uint64_t)g_14a4b9c00;
    v3 = (struct s_144a5ae10_32 *)g_14a4b9c00;
    do {
        sub_14087d240(v3);
        v4 = v3->f0x8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v3->f0x8_64 = 0;
        v3 = (void *)v3 + 16;
    } while ((uint64_t)v3 != v2);
    *(uint64_u *)&g_14a4b9bf8 = 2;
    return;
}
