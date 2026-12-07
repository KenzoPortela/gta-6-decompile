#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce3f70.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_141e21190.h"

void sub_143ce3f70(uint64_t a1, void *a2, void *a3)
{
    v256_t v1;
    uint8_t local_38[48];

    v1 = *(v256_u *)a3;
    *(v256_u *)&local_38[16] = *(v256_u *)(a3 + 16);
    *(v256_u *)local_38 = v1;
    sub_141e21190(a1, a2, local_38, 0xcc8d1701);
    return;
}

void *sub_143ce3fb0(struct s_143ce3fb0_0 *a1)
{
    void *v1, *v8;
    uint64_t v2, v3, v4, v5;
    v256_t v6, v7;
    uint64_t local_80;
    uint8_t local_78[48];
    uint8_t local_48[48];

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = *(uint64_u *)v1;
    local_80 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_80 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_80 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (void *)a1->f0x0_64;
            v3 = local_80;
        }
    }
    v6 = *(v256_u *)(v1 + 8);
    *(v256_u *)&local_48[16] = *(v256_u *)(v1 + 24);
    *(v256_u *)local_48 = v6;
    sub_143ce3f70(v3 + 8, local_78, local_48);
    v7 = *(v256_u *)local_78;
    v8 = (void *)a1->f0x8_64;
    *(v256_u *)(v8 + 16) = *(v256_u *)&local_78[16];
    *(v256_u *)v8 = v7;
    return v8;
}
