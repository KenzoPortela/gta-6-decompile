#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d82480.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1459208f0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b25910.h"
#include "americas/src/sub_story/game/weapons/weapons_145ecabd0.h"

void sub_141d82480(void)
{
    void *v1, *v7;
    struct s_141d82480_32 *v2;
    uint32_t v3, v5;
    uint64_t v4, v8;
    struct s_141d82480_33 *v6;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    if (*(uint8_t *)&g_147c32a38 != 0) {
        return;
    }
    *(uint8_t *)&g_147c32a38 = 1;
    sub_145ecabd0();
    v1 = (void *)sub_144f97130(752);
    if (v1 != NULL) {
        memset(v1, 0, 752);
        sub_1459208f0(v1);
        v2 = *(ptr_u *)&g_14abcd238;
        sub_1401bd1f0(local_68, 0, 0);
        *(uint64_u *)&local_68[29] = 0;
        *(uint64_u *)&local_68[24] = 0;
        *(uint32_u *)&local_68[37] = 1;
        *(uint8_t *)&local_68[41] = 1;
        *(uint64_u *)&local_68[44] = 0;
        *(uint64_u *)&local_68[56] = 0;
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_68[16] = 0xffffffff00000202;
        v3 = v2->f0x4_32 + 1;
        v4 = 0xffffffffffffff40;
        for (;;) {
            v5 = v3 - 1;
            if (v3 == 1) {
                v6 = (void *)v2 + 96;
                break;
            }
            v7 = (void *)v2->f0x8_64;
            v8 = v4 + 192;
            if (*(uint32_u *)(v7 + v4 + 336) == 514) {
                v6 = v7 + v8;
                break;
            }
            v3 = v5;
            v4 = v8;
        }
        sub_1403c9020(local_68);
        if (v6->f0x94_32 != -1) {
            sub_145b25910(v6, v1);
        }
    }
    *(ptr_u *)&g_147c32a30 = v1;
    *(uint8_t *)&g_147c32a38 = 0;
    return;
}
