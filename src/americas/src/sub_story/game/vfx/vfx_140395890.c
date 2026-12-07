#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140395890.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_1440591b0.h"

void *sub_140395890(uint64_t a1, uint32_t a2)
{
    uint16_t v1, v11;
    uint32_t v2, v17;
    struct s_140395890_32 *v3, *v5;
    uint64_t v4, v6, v8, v10, v13, v15;
    void *v7, *v16;
    struct s_140395890_33 *v9;
    struct s_140395890_34 *v12, *v14;

    v1 = *(uint16_u *)&g_1499a4198;
    if (v1 == 0) {
        v2 = 0x824ea138;
    } else {
        v3 = *(ptr_u *)&g_1499a4190;
        v4 = v1;
        v5 = v3;
        do {
            v6 = v4 >> 1;
            v7 = (void *)v5 + (v6 << 4);
            v8 = *(uint64_u *)v7;
            v4 = v8 >= a1 ? v6 : ~v6 + v4;
            v5 = (struct s_140395890_32 *)(v8 < a1 ? (uint64_t)v7 + 16 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 == (uint64_t)v3 + ((uint32_t)v1 << 4) || v5->f0x0_64 != a1) {
            v2 = 0x824ea138;
        } else {
            v9 = (struct s_140395890_33 *)v5->f0x8_64;
            v2 = v9->f0x0_32;
            v10 = sub_1440591b0(v9->f0x10_64, v9->f0x18_16, a2);
            if (v10 != 0) {
                v2 = *(uint32_u *)v10;
            }
        }
    }
    v11 = *(uint16_u *)&g_1499a41b0;
    if (v11 == 0) {
        return NULL;
    }
    v12 = *(ptr_u *)&g_1499a41a8;
    v13 = v11;
    v14 = v12;
    do {
        v15 = v13 >> 1;
        v16 = (void *)v14 + (v15 << 4);
        v17 = *(uint32_u *)v16;
        v13 = v17 >= v2 ? v15 : ~v15 + v13;
        v14 = (struct s_140395890_34 *)(v17 < v2 ? (uint64_t)v16 + 16 : (uint64_t)v14);
    } while ((int64_t)v13 > 0);
    if ((uint64_t)v14 != (uint64_t)v12 + ((uint32_t)v11 << 4) && v14->f0x0_32 == v2) {
        return (void *)v14->f0x8_64;
    }
    return NULL;
}
