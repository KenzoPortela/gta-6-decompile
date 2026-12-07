#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143760a00.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143760a00(uint64_t a1, struct s_143760a10_0 *a2)
{
    sub_143760a10(a2); return;
}

void sub_143760a10(struct s_143760a10_0 *a1)
{
    void *v1, *v5, *v6, *v8, *v10, *v12;
    uint32_t v2;
    uint64_t v3, v4, v7, v9, v11, v13;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 88;
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint32_u *)(v5 + 76) = 0;
            v6 = v5 + 80;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 72) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v5 + 52) = 0;
            v8 = v5 + 56;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v5 + 48) = 0;
            *(uint64_u *)v8 = 0;
            *(uint32_u *)(v5 + 36) = 0;
            v10 = v5 + 40;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(v5 + 32) = 0;
            *(uint64_u *)v10 = 0;
            *(uint32_u *)(v5 + 20) = 0;
            v12 = v5 + 24;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(v5 + 16) = 0;
            *(uint64_u *)v12 = 0;
            v4 = v4 + 88;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
