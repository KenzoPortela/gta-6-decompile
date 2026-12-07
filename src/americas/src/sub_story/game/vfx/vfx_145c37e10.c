#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c37e10.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_141e21190.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"

void *sub_145c37e10(struct s_145c37e10_0 *a1)
{
    struct s_145c37e10_32 *v1;
    uint64_t v2, v3, v4, v5, v7;
    v256_t v6, v8;
    void *v9;
    uint64_t local_80;
    uint8_t local_78[48];
    uint8_t local_48[48];

    v1 = (struct s_145c37e10_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_80 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_80 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_80 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_145c37e10_32 *)a1->f0x0_64;
            v3 = local_80;
        }
    }
    v6 = *(v256_u *)((void *)v1 + 8);
    v7 = v1->f0x38_32;
    *(v256_u *)&local_48[16] = *(v256_u *)((void *)v1 + 24);
    *(v256_u *)local_48 = v6;
    sub_141e21190(v3 + 8, local_78, local_48, v7);
    v8 = *(v256_u *)local_78;
    v9 = (void *)a1->f0x8_64;
    *(v256_u *)(v9 + 16) = *(v256_u *)&local_78[16];
    *(v256_u *)v9 = v8;
    return v9;
}
