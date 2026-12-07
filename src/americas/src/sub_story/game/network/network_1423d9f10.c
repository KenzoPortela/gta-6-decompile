#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1423d9f10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb80e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9ede0.h"
#include "americas/src/sub_story/game/peds/peds_144e701f0.h"

void sub_1423d9f10(void *a1, uint64_t a2, void *a3, uint32_t a4)
{
    int32_t v1;
    void *v2, *v7, *v13;
    uint64_t v3, v6, v12;
    uint32_t v4, v5, v8, v9, v10, v11, v14;
    struct s_1423d9f10_32 *v15;
    uint32_t local_58;
    uint8_t local_54[20];

    v1 = a4 & 0x3fffff;
    *(ptr_u *)&local_54[12] = a3;
    *(uint128_u *)a3 = 0;
    v2 = *(ptr_u *)(a1 + (v1 != 4194303 ? v1 : -1) * a2 + 8);
    v3 = VCALL(v2, 5)(v2, a2, a3, (uint32_t)v1);
    v4 = *(uint32_u *)&g_14abcc5c0;
    if (v4 == 0) {
        v5 = 0;
        v6 = 0;
        v7 = NULL;
    } else {
        v8 = 0;
        v5 = 0;
        v6 = 0;
        v7 = NULL;
        v9 = v4;
        do {
            sub_144d9ede0(local_54, v8);
            v10 = *(uint32_u *)local_54;
            sub_144e701f0(&local_58, v10);
            v11 = local_58;
            if ((uint16_t)v11 == 0xffff || (uint16_t)v3 != (uint16_t)(v11 >> 16)) goto continue_b10;
            v12 = v5;
            if (__builtin_expect(!!(v5 != (uint32_t)v6), 0)) {
                *(uint32_u *)(v7 + (v12 << 2)) = v10;
                v9 = *(uint32_u *)&g_14abcc5c0;
                v5 = v5 + 1;
            } else {
                v6 = (v5 < 2 ? 1 : v5 >> 1) + v5;
                v13 = (void *)sub_144d9c140(4, v6 << 2);
                if (__builtin_expect(!!(v5 != 0), 0)) {
                    *(ptr_u *)&local_54[4] = v13;
                    memcpy(v13, v7, v12 << 2);
                    v13 = *(ptr_u *)&local_54[4];
                }
                if (__builtin_expect(!!(v7 != NULL), 0)) {
                    sub_144d9c130(v7);
                }
                *(uint32_u *)(v13 + (v12 << 2)) = v10;
                v9 = *(uint32_u *)&g_14abcc5c0;
                v5 = v5 + 1;
                v7 = v13;
            }
        continue_b10:
            v14 = v8 + 1;
            v8 = v14;
        } while (v8 < v9);
    }
    v15 = *(ptr_u *)&local_54[12];
    v15->f0x4_32 = v5;
    v15->f0x0_32 = v6;
    v15->f0x8_64 = (uint64_t)v7;
    return;
}
