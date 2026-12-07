#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14376c1e0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_14043a9c0.h"
#include "americas/src/sub_story/game/scene/scene_141081200.h"

void *sub_14376c1e0(struct s_14376c1e0_0 *a1)
{
    struct s_14376c1e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = (struct s_14376c1e0_32 *)a1->f0x8_64;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            *(v256_u *)v10 = v256(0, 0, 0, 0);
            *(v256_u *)(v10 + 144) = v256(0, 0, 0, 0);
            *(v256_u *)(v10 + 128) = v256(0, 0, 0, 0);
            *(v256_u *)(v10 + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(v10 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v10 + 32) = v256(0, 0, 0, 0);
            *(ptr_u *)v10 = (void *)&g_146504820;
            sub_141081200(v10 + 16);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
