#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f8790.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c758a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456f8790(struct s_1456f8790_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint32_t v7;

    if (a2 != 0) {
        v1 = mulhi_u64((uint64_t)a2 * 100 + 74, 0x369d0369d0369d1) - 1;
        v2 = (v1 >> 1) | v1;
        v3 = (v2 >> 2) | v2;
        v4 = (v3 >> 4) | v3;
        v5 = (v4 >> 8) | v4;
        v6 = (v5 >> 16) | v5;
        v7 = ((uint32_t)(v6 >> 32) | (uint32_t)v6) + 1;
        if (v7 > a1->f0x0_32) {
            sub_1456f8800(a1, v7); return;
        }
    }
    return;
}

void sub_1456f8800(struct s_1456f8800_0 *a1, uint32_t a2)
{
    void *v1, *v5, *v6, *v7, *v14;
    uint32_t v2, v3, v12;
    uint64_t v4, v8, v9, v10, v11, v13;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (uint64_t)v3 << 3;
    v5 = (void *)sub_144d9c140(8, v4);
    a1->f0x8_64 = (uint64_t)v5;
    a1->f0x0_32 = v3;
    memset(v5, 0, v4);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v6 = v1 + ((uint64_t)v2 << 3);
    v7 = v1;
    for (;;) {
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            v9 = a1->f0x8_64;
            v10 = ((v8 >> 33) ^ v8) * 0xff51afd7ed558ccd;
            v11 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
            v12 = a1->f0x0_32 - 1;
            v13 = ((uint32_t)(v11 >> 33) ^ (uint32_t)v11) & v12;
            v14 = (void *)(v9 + 8);
            while (*(uint64_u *)(v9 + (v13 << 3)) != 0) {
                v13 = (uint32_t)(((uint64_t)v14 + (v13 << 3) - v9) >> 3) & v12;
            }
            *(uint64_u *)(v9 + (v13 << 3)) = v8;
            *(uint64_u *)v7 = 0;
        }
        v7 = v7 + 8;
        if (v7 == v6) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
