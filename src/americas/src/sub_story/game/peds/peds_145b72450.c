#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b72450.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/script/script_142ac2610.h"
#include "americas/src/sub_story/game/streaming/streaming_142b41ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b41fa0.h"

void sub_145b72450(struct s_145b72450_0 *a1)
{
    v256_t v1;
    uint8_t local_48[72];

    *(uint64_u *)&local_48[64] = a1->f0x40_64;
    v1 = *(v256_u *)a1;
    *(v256_u *)&local_48[32] = *(v256_u *)((void *)a1 + 32);
    *(v256_u *)local_48 = v1;
    sub_145b72490(local_48);
    return;
}

void sub_145b72490(struct s_145b72490_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    v256_t v5;
    uint8_t local_80[8];
    uint8_t local_78[32];
    uint8_t local_58[80];

    if (*(uint32_u *)&g_147bdbbb4 == 0) {
        return;
    }
    if ((uint32_t)sub_142b41ee0(1) == -1) {
        return;
    }
    sub_140644b10(local_80, 2);
    v1 = (uint32_t)sub_142b41ee0(1);
    if (v1 == -1) {
        sub_140644920(local_80);
        return;
    }
    v2 = (uint64_t)(v1 >> 4) * 400 + *(uint64_u *)&g_147bdbbb8 + (uint64_t)(v1 & 0xf) * 24;
    v3 = (uint64_t)*(uint32_u *)(v2 + 28) - 1;
    do {
        if ((int32_t)v3 < 0) {
            sub_140644920(local_80);
            return;
        }
        v4 = *(uint64_u *)(*(uint64_u *)(v2 + 32) + ((uint64_t)((uint32_t)v3 & 0x7fffffff) << 3));
        v3 = v3 - 1;
    } while (v4 == 0);
    *(uint64_u *)&local_58[64] = a1->f0x40_64;
    v5 = *(v256_u *)a1;
    *(v256_u *)&local_58[32] = *(v256_u *)((void *)a1 + 32);
    *(v256_u *)local_58 = v5;
    *(uint64_u *)&local_58[72] = v4;
    *(ptr_u *)local_78 = local_58;
    *(ptr_u *)&local_78[8] = (void *)sub_142b41fa0;
    *(ptr_u *)&local_78[16] = (void *)sub_1424eb140;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    sub_1402425d0(&g_147bdbb98, local_78);
    sub_140644920(local_80);
    return;
}
