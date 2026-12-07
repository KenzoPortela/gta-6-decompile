#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444fc830.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/text/text_14451bda0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444fc830(struct s_1444fc830_0 *a1)
{
    void *v1;
    v256_t v2, v3;
    uint8_t local_88[48];
    uint8_t local_58[64];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x88dedacfb3a4908c;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    v2 = *(v256_u *)(v1 + 48);
    *(v256_u *)&local_58[32] = *(v256_u *)(v1 + 80);
    *(v256_u *)local_58 = v2;
    v3 = *(v256_u *)(v1 + 16);
    *(v256_u *)local_88 = *(v256_u *)v1;
    *(v256_u *)&local_88[16] = v3;
    sub_14451c2d0(local_88, local_58);
    return sub_144d9dab0(&g_14aad44e0);
}
