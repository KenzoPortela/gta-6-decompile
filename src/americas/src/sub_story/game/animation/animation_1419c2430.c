#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1419c2430.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/audio/audio_145cb1190.h"

int32_t sub_1419c2430(struct s_1419c2430_0 *a1)
{
    uint16_t v1, v4;
    uint32_t v2, v6;
    struct s_1419c2430_32 *v3;
    void *v5;

    v1 = *(uint16_u *)&g_14abcd218;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)v1 << 3) - 8);
        v2 = v3->f0x10_32 + v3->f0x8_32;
    }
    a1->f0x8_32 = v2;
    a1->f0xc_32 = v1;
    if (v1 == *(uint16_u *)&g_14abcd21a) {
        sub_145cb1190((uint64_t)v1 + 16, v1);
    }
    v4 = *(uint16_u *)&g_14abcd218;
    v5 = *(ptr_u *)&g_14abcd210;
    *(uint16_u *)&g_14abcd218 = v4 + 1;
    *(ptr_u *)(v5 + ((uint64_t)v4 << 3)) = a1;
    v6 = a1->f0x30_32;
    if (v6 != 255) {
        *(ptr_u *)(g_14764aa10 + ((uint64_t)v6 << 3)) = a1;
    }
    return a1->f0xc_32;
}
