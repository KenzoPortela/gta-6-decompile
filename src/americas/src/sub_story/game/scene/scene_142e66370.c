#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e66370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142e66370(struct s_142e66370_0 *a1)
{
    uint16_t v1;
    void *v2, *v4, *v8, *v9, *v13, *v14, *v16, *v17;
    uint64_t v3, v6, v7, v12, v20;
    uint32_t v5, v19;
    v256_t v10, v11, v15, v18, v21, v22;

    v1 = *(uint16_u *)&g_14a4dc038;
    v2 = *(ptr_u *)&g_14a4dc030;
    if (v1 != *(uint16_u *)&g_14a4dc03a) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint32_t)v1 + 16;
        v4 = (void *)sub_144d9c140(16, v5 << 7);
        if (v1 != 0) {
            v6 = (uint32_t)v1 << 7;
            v7 = 0;
            do {
                v8 = v4 + v7;
                if (__builtin_expect(!!(v8 != NULL), 0)) {
                    v9 = v2 + v7;
                    *(uint32_u *)v8 = *(uint32_u *)v9;
                    *(uint64_u *)(v8 + 4) = *(uint64_u *)(v9 + 4);
                    *(uint64_u *)(v8 + 12) = *(uint64_u *)(v9 + 12);
                    *(uint64_u *)(v8 + 20) = *(uint64_u *)(v9 + 20);
                    v10 = *(v256_u *)(v9 + 28);
                    v11 = *(v256_u *)(v9 + 88);
                    *(v256_u *)(v8 + 60) = *(v256_u *)(v9 + 60);
                    *(v256_u *)(v8 + 28) = v10;
                    *(v256_u *)(v8 + 88) = v11;
                }
                v7 = v7 + 128;
            } while (v6 != v7);
        }
        v12 = ((uint32_t)v1 << 7) + (uint64_t)v4;
        if (v4 != NULL) {
            *(uint32_u *)(v12 + 116) = 0;
        }
        *(uint32_u *)(v12 + 244) = 0;
        *(uint32_u *)(v12 + 372) = 0;
        *(uint32_u *)(v12 + 500) = 0;
        *(uint32_u *)(v12 + 628) = 0;
        *(uint32_u *)(v12 + 756) = 0;
        *(uint32_u *)(v12 + 884) = 0;
        *(uint32_u *)(v12 + 1012) = 0;
        *(uint32_u *)(v12 + 1140) = 0;
        *(uint32_u *)(v12 + 1268) = 0;
        *(uint32_u *)(v12 + 1396) = 0;
        *(uint32_u *)(v12 + 1524) = 0;
        *(uint32_u *)(v12 + 1652) = 0;
        *(uint32_u *)(v12 + 1780) = 0;
        *(uint32_u *)(v12 + 1908) = 0;
        *(uint32_u *)(v12 + 2036) = 0;
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        *(uint16_u *)&g_14a4dc03a = v5;
        *(ptr_u *)&g_14a4dc030 = v4;
        v3 = *(uint16_u *)&g_14a4dc038;
    }
    *(uint16_u *)&g_14a4dc038 = v3 + 1;
    v13 = v4 + ((uint32_t)(uint16_t)v3 << 7);
    *(uint32_u *)v13 = a1->f0x0_32;
    *(uint64_u *)(v13 + 4) = a1->f0x4_64;
    *(uint64_u *)(v13 + 12) = a1->f0xc_64;
    *(uint64_u *)(v13 + 20) = a1->f0x14_64;
    v14 = (void *)a1 + 28;
    v15 = *(v256_u *)v14;
    v16 = (void *)a1 + 60;
    v17 = (void *)a1 + 88;
    v18 = *(v256_u *)v17;
    *(v256_u *)(v13 + 60) = *(v256_u *)v16;
    *(v256_u *)(v13 + 28) = v15;
    *(v256_u *)(v13 + 88) = v18;
    v19 = *(uint32_u *)&g_14a4bc024;
    v20 = (uint64_t)v19 << 7;
    *(uint32_u *)&g_14a4bc024 = v19 + 1;
    *(uint32_u *)(g_14a4bc0a4 + v20) = 0;
    *(uint32_u *)(g_14a4bc030 + v20) = a1->f0x0_32;
    *(uint64_u *)(g_14a4bc034 + v20) = a1->f0x4_64;
    *(uint64_u *)(g_14a4bc03c + v20) = a1->f0xc_64;
    *(uint64_u *)(g_14a4bc044 + v20) = a1->f0x14_64;
    v21 = *(v256_u *)v14;
    v22 = *(v256_u *)v17;
    *(v256_u *)(g_14a4bc06c + v20) = *(v256_u *)v16;
    *(v256_u *)(g_14a4bc04c + v20) = v21;
    *(v256_u *)(g_14a4bc088 + v20) = v22;
    return;
}

void sub_142e665b0(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v7;
    uint32_t v5;
    int32_t v6;

    v1 = *(uint16_u *)&g_14a4dc038;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a4dc030;
    v3 = 156;
    v4 = 0;
    while ((v5 = *(uint32_u *)(v2 + v3 - 40), ((v5 != 0) & (v5 == a1)) == 0)) {
        v4 = v4 + 1;
        if (v1 == v4) {
            return;
        }
        v3 = v3 + 128;
    }
    v6 = (uint32_t)v1 - 1;
    for (;;) {
        if (v6 <= (int32_t)v4) break;
        v7 = *(uint64_u *)&g_14a4dc030 + v3;
        *(uint32_u *)(v7 - 156) = *(uint32_u *)(v7 - 28);
        *(uint128_u *)(v7 - 152) = *(uint128_u *)(v7 - 24);
        *(uint64_u *)(v7 - 136) = *(uint64_u *)(v7 - 8);
        *(v256_u *)(v7 - 68) = *(v256_u *)(v7 + 60);
        *(v256_u *)(v7 - 96) = *(v256_u *)(v7 + 32);
        *(v256_u *)(v7 - 128) = *(v256_u *)v7;
        v4 = (uint32_t)v4 + 1;
        v6 = (uint32_t)*(uint16_u *)&g_14a4dc038 - 1;
        v3 = v3 + 128;
    }
    *(uint16_u *)&g_14a4dc038 = v6;
    return;
}

void sub_142e66680(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14a4dc030;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14a4dc030 = 0;
    *(uint32_u *)&g_14a4dc038 = 0;
    return;
}
