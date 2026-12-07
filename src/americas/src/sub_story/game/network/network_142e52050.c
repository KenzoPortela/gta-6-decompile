#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142e52050.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"

void sub_142e52050(struct s_142e52050_0 *a1)
{
    uint32_t v1, v4, v5, v7, v9, v10;
    void *v2, *v3, *v11, *v14;
    uint64_t v6;
    bool v8;
    v256_t v12, v13;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 32;
    v3 = (void *)a1 + 100;
    v4 = 0xffffffff;
    v5 = 0xffffffff;
    v6 = 0;
    do {
        v7 = *(uint32_u *)v3;
        v8 = v7 < v4;
        v9 = v8 ? (uint32_t)v6 : v5;
        v6 = v6 + 1;
        v3 = v3 + 80;
        v4 = v8 ? v7 : v4;
        v5 = v9;
    } while (v1 != v6);
    if (v9 != -1) {
        v10 = v1 - 1;
        if (v10 != v9) {
            v11 = v2 + (uint64_t)v10 * 80;
            v12 = *(v256_u *)v11;
            v13 = *(v256_u *)(v11 + 32);
            v14 = v2 + (uint64_t)v9 * 80;
            *(v256_u *)(v14 + 48) = *(v256_u *)(v11 + 48);
            *(v256_u *)(v14 + 32) = v13;
            *(v256_u *)v14 = v12;
        }
        a1->f0x14_32 = v10;
    }
    return;
}
