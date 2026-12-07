#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143c18410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/peds/peds_1416553b0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c217b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c18410(struct s_143c18410_0 *a1)
{
    struct s_143c18410_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    struct s_1416553b0_0 *v6;
    uint8_t local_20[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc98db4ff5d1d01df;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c18410_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_64;
    v4 = v1->f0x0_64;
    v5 = v1->f0x8_64;
    *(uint64_u *)local_20 = v4;
    *(uint64_u *)&local_20[8] = v5;
    if (v4 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_1416553b0_0 *)sub_140350170(local_20);
    }
    sub_143c217b0(v6, v3, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v2 != 0));
    return sub_144d9dab0(&g_14aad44e0);
}
