#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f6f7b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"

void sub_142f6f7b0(struct s_142f6f7b0_0 *a1, void *a2)
{
    uint64_t v1, v5, v8, v9;
    uint32_t v2, v4, v6, v7, v10, v13, v14;
    void *v3;
    v256_t v11, v12;

    v1 = a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (void *)(v1 + (uint64_t)((v2 - 1) & ((uint32_t)(((uint64_t)a2 - v1 + 96) >> 5) * 0xaaaaaaab)) * 96);
    v4 = *(uint32_u *)v3;
    v5 = v2;
    v6 = v4;
    while (v6 != 0) {
        v7 = v5 - 1;
        v8 = (uint32_t)v5;
        v9 = (uint64_t)(v6 & v7) * 96 + v1;
        if ((uint32_t)((((uint64_t)a2 < v9 ? v8 : 0) * 96 + (uint64_t)a2 - v9) >> 5) * 0xaaaaaaab >= (uint32_t)((((uint64_t)v3 >= v9 ? 0 : v8) * 96 + (uint64_t)v3 - v9) >> 5) * 0xaaaaaaab) {
            v10 = v7;
        } else {
            v11 = *(v256_u *)v3;
            v12 = *(v256_u *)(v3 + 32);
            *(v256_u *)(a2 + 64) = *(v256_u *)(v3 + 64);
            *(v256_u *)(a2 + 32) = v12;
            *(v256_u *)a2 = v11;
            v13 = a1->f0x0_32;
            v1 = a1->f0x8_64;
            v10 = v13 - 1;
            v5 = v13;
            a2 = v3;
        }
        v3 = (void *)(v1 + (uint64_t)(((uint32_t)(((uint64_t)v3 - v1 + 96) >> 5) * 0xaaaaaaab) & v10) * 96);
        v14 = *(uint32_u *)v3;
        v6 = v14;
    }
    *(uint32_u *)a2 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
