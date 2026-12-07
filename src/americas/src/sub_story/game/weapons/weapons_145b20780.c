#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b20780.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/weapons/weapons_145b20850.h"

void *sub_145b20780(struct s_145b20780_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_145b20780_32 *v2;
    uint128_t v5;
    void *v6;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_20 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_20 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_20 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_145b20780_32 *)local_20;
        }
    }
    local_18 = *(uint128_t *)(v2->f0xa0_64 + 112);
    ((void (*)(FD_ANYARGS))sub_145b20820)(&local_18,   &v5);
    *(uint64_u *)a1->f0x8_64 = 0;
    v6 = (void *)a1->f0x8_64;
    *(uint32_u *)v6 = v5;
    return v6;
}

void sub_145b20820(void *a1)
{
    uint128_t local_28;
    uint8_t local_18[16];

    local_28 = *(uint128_t *)a1;
    sub_145b20850(&local_28, local_18);
    sub_14506f480(local_18, 1);
    return;
}
