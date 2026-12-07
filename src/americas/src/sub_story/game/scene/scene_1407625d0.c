#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1407625d0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e8f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/camera/camera_1452a0090.h"
#include "americas/src/sub_story/game/task/ai_1453b9530.h"

void *sub_1407625d0(void *a1, struct s_1407625d0_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    int32_t v1;
    void *v2, *v6, *v13;
    uint16_t v3, v5;
    uint32_t v4, v10, v12;
    uint64_t v7, v8, v9, v11;
    uint8_t local_78[40];
    uint8_t local_50[12];

    *(uint64_u *)local_78 = 0;
    *(uint32_u *)&local_78[8] = 0;
    sub_1452a0090(a2->f0x10_64, a2->f0x20_32, local_50);
    v1 = *(uint32_u *)&local_50[8];
    *(uint64_u *)&local_78[32] = a3;
    *(uint32_u *)&local_78[20] = a4;
    *(ptr_u *)&local_78[24] = a1;
    if (v1 == 0) {
        v2 = NULL;
        v3 = 0;
    } else {
        v2 = (void *)sub_144d9c140(8, (int64_t)v1 << 3);
        *(uint16_u *)&local_78[10] = v1;
        *(ptr_u *)local_78 = v2;
        v3 = v1;
    }
    sub_1452a0090(a2->f0x10_64, a2->f0x20_32, local_50);
    v4 = *(uint32_u *)&local_50[8];
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)local_50;
        v7 = (uint64_t)v4 << 2;
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(uint32_u *)(v6 + v8);
            if ((~v10 & 0x3fffff) == 0) {
                v11 = 0;
            } else {
                v11 = *(uint64_u *)sub_144da24a0(&g_14a024230, v10);
            }
            if ((uint16_t)v9 == *(uint16_u *)&local_78[10]) {
                sub_141f6e8f0(local_78, (uint64_t)(uint16_t)v9 + 16, (uint16_t)v9);
                v9 = *(uint16_u *)&local_78[8];
                v2 = *(ptr_u *)local_78;
            }
            v12 = v9 + 1;
            v8 = v8 + 4;
            *(uint16_u *)&local_78[8] = v12;
            *(uint64_u *)(v2 + ((uint64_t)(uint16_t)v9 << 3)) = v11;
            v9 = v12;
        } while (v7 != v8);
        v2 = *(ptr_u *)local_78;
        v5 = *(uint16_u *)&local_78[8];
        v3 = *(uint16_u *)&local_78[10];
    }
    v13 = (void *)sub_1453b9530(*(uint64_u *)&local_78[24], a2, *(uint64_u *)&local_78[32], v2, v5, *(uint32_u *)&local_78[20], a5);
    if (v3 != 0 && v2 != NULL) {
        sub_144d9c130(v2);
    }
    return v13;
}
