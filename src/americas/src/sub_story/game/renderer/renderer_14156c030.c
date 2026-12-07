#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c030.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14156c030(struct s_14156c030_0 *a1, uint32_t a2)
{
    void *v1, *v6, *v8, *v9, *v10, *v12;
    uint64_t v2, v4;
    struct s_140993d40_0 *v3;
    uint32_t v5, v7, v11, v13;

    v1 = (void *)a1->f0x18_64;
    v2 = (uint64_t)a2 << 3;
    v3 = *(ptr_u *)(v1 + v2);
    if (v3 != NULL) {
        sub_140993d40(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 224);
        *(uint64_u *)(a1->f0x18_64 + v2) = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v4 = a2 & 0xffff;
    v5 = a1->f0x20_32 - 1;
    a1->f0x20_16 = v5;
    *(uint64_u *)(v1 + (v4 << 3)) = *(uint64_u *)(v1 + ((uint64_t)(v5 & 0xffff) << 3));
    v6 = (void *)a1->f0x8_64;
    v7 = a1->f0x10_32 - 1;
    a1->f0x10_16 = v7;
    v8 = v6 + (uint64_t)(v7 & 0xffff) * 40;
    v9 = v6 + v4 * 40;
    *(uint64_u *)(v9 + 32) = *(uint64_u *)(v8 + 32);
    *(v256_u *)v9 = *(v256_u *)v8;
    v10 = (void *)a1->f0x28_64;
    v11 = a1->f0x30_32 - 1;
    a1->f0x30_16 = v11;
    *(uint8_t *)(v10 + v4) = *(uint8_t *)(v10 + (v11 & 0xffff));
    v12 = (void *)a1->f0x38_64;
    v13 = a1->f0x40_32 - 1;
    a1->f0x40_16 = v13;
    *(uint32_u *)(v12 + (v4 << 2)) = *(uint32_u *)(v12 + ((uint64_t)(v13 & 0xffff) << 2));
    return;
}
