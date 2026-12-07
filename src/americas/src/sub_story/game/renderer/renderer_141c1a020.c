#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c1a020.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/animation/animation_141c1a120.h"

int32_t sub_141c1a020(struct s_141c1a020_0 *a1)
{
    float v1, v2;
    uint64_t v3, v5, v6, v7, v8, v11, v12, v13, v14, v15;
    struct class_14651c7e0 *v4;
    void *v9;
    uint16_t v10;

    v1 = a1->f0x4c_f32;
    v2 = a1->f0x78_f32;
    a1->f0x8c_8 = f32_unordered(0.0f, v2) ? 0 : (f32_lessgreater(0.0f, v2) ? 0 : (f32_unordered(0.0f, v1) ? 1 : (f32_lessgreater(0.0f, v1) ? 1 : a1->f0x48_32)));
    if (a1->f0x10_16 == 0) {
        return 0;
    }
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)&g_14a9b33c0;
        v5 = v3 << 4;
        v6 = a1->f0x8_64 + v5;
        v7 = *(uint64_u *)v6;
        v8 = v4->vt->vf6(v4, *(int8_t *)(v6 + 15) < 0 ? v6 : (v7 == 0 ? (uint64_t)&g_14678d1bb : v7), v5, v6);
        v9 = (void *)a1->f0x18_64;
        v10 = a1->f0x20_16;
        if (v10 != 0) {
            v11 = (uint64_t)v10 << 3;
            v12 = 0;
            do {
                if (*(uint64_u *)(v9 + v12) == v8) goto L_b9;
                v12 = v12 + 8;
            } while (v11 != v12);
        }
        if (v10 == a1->f0x22_16) {
            sub_141c1a120((void *)a1 + 24, (uint64_t)v10 + 16, v10);
            v13 = a1->f0x20_16;
            v9 = (void *)a1->f0x18_64;
            v14 = v13;
        } else {
            v13 = v10;
            v14 = v10;
        }
        a1->f0x20_16 = (uint32_t)v13 + 1;
        *(uint64_u *)(v9 + (v14 << 3)) = v8;
    L_b9:
        v15 = a1->f0x10_16;
        v3 = v3 + 1;
        if (v3 >= v15) break;
    }
    return v15;
}
