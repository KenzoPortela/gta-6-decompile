#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143681df0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"

uint64_t sub_143681df0(struct s_143681df0_0 *a1, struct s_143681df0_1 *a2)
{
    uint32_t v1, v11, v14;
    uint16_t v2;
    struct s_143681df0_32 *v3, *v8;
    uint64_t v4, v5, v6, v7, v9, v12;
    void *v10, *v13;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a2->f0x28_16;
    if (a2->f0x18_8 == 0) {
        if (v2 == 0) {
            return 0;
        }
        v3 = (struct s_143681df0_32 *)a2->f0x20_64;
        v4 = (uint32_t)v2 << 4;
        v5 = 0;
        while (*(uint32_u *)((void *)v3 + v5) != v1) {
            v5 = v5 + 16;
            if (v4 == v5) {
                return 0;
            }
        }
        v6 = v2;
    } else {
        if (v2 == 0) {
            return 0;
        }
        v3 = (struct s_143681df0_32 *)a2->f0x20_64;
        v7 = v2;
        v8 = v3;
        do {
            v9 = v7 >> 1;
            v10 = (void *)v8 + (v9 << 4);
            v11 = *(uint32_u *)v10;
            v7 = v11 >= v1 ? v9 : ~v9 + v7;
            v8 = (struct s_143681df0_32 *)(v11 < v1 ? (uint64_t)v10 + 16 : (uint64_t)v8);
        } while ((int64_t)v7 > 0);
        if ((uint64_t)v8 == ((uint32_t)v2 << 4) + (uint64_t)v3 || v8->f0x0_32 != v1) {
            return 0;
        }
        v6 = v2;
    }
    do {
        v12 = v6 >> 1;
        v13 = (void *)v3 + (v12 << 4);
        v14 = *(uint32_u *)v13;
        v6 = v14 >= v1 ? v12 : ~v12 + v6;
        v3 = (struct s_143681df0_32 *)(v14 < v1 ? (uint64_t)v13 + 16 : (uint64_t)v3);
    } while ((int64_t)v6 > 0);
    return v3->f0x8_64;
}
