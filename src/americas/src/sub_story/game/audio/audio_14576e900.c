#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14576e900.h"
#include "americas/src/sub_story/game/audio/audio_1400fb430.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/network/network_1411ca9e0.h"
#include "americas/src/sub_story/game/audio/audio_14157eda0.h"
#include "americas/src/sub_story/game/audio/audio_14157edc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1455216b0.h"

void sub_14576e900(void)
{
    struct s_14576e900_32 *v1, *v2;
    uint64_t v3;
    uint8_t local_b8[80];
    uint8_t local_68[80];

    v1 = *(ptr_u *)&g_14ab76268;
    if ((void *)v1 != &g_14ab76270) {
        for (;;) {
            sub_1411cace0(v1);
            v2 = (struct s_14576e900_32 *)v1->f0x108_64;
            sub_1405ddd70(v1);
            if ((void *)v2 == &g_14ab76270) break;
            v1 = v2;
        }
    }
    *(uint8_t *)&g_14ab765b0 = 0;
    v3 = *(uint64_u *)&g_14ab76148;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_14ab76148 = 0;
    *(uint32_u *)&g_14ab76150 = 0;
    *(uint8_t *)&g_14ab76778 = 0;
    sub_1455216b0(local_68);
    sub_14576e9d0(local_68, 20);
    sub_14157edc0(local_68, __noarg, __noarg);
    sub_1455216b0(local_b8);
    sub_14576e9d0(local_b8, 0);
    sub_14157edc0(local_b8, __noarg, __noarg);
    return;
}

void sub_14576e9d0(struct s_14157eda0_0 *a1, uint32_t a2)
{
    sub_14157eda0(a1, 6, a2); return;
}
