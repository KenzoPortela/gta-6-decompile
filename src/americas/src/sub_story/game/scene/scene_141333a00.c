#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141333a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a868e0.h"
#include "americas/src/sub_story/game/scene/scene_141333930.h"

struct s_141333a00_0 *sub_141333a00(struct s_141333a00_0 *a1, struct s_141333a00_1 *a2, struct s_141333a00_2 *a3, uint64_t a4)
{
    uint64_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v20, v22;
    uint32_t v2, v3, v4;
    struct class_14663bde0 *v17;
    void *v19, *v21;
    uint8_t local_54[20];

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    a1->f0x10_32 = 0;
    a1->f0x18_32 = a4;
    v1 = a2->f0x48_64;
    *(uint128_u *)&a1->f0x20_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = v1;
    if (__builtin_expect(!!((uint32_t)a4 == 0), 1)) {
        return a1;
    }
    v2 = a3->f0x10_32;
    if (__builtin_expect(!!((uint32_t)a4 > 8), 1)) {
        if (v2 < (uint32_t)a4) {
            v3 = v2;
            v4 = 0;
        } else {
            v5 = (uint32_t)a4;
            *(ptr_u *)&local_54[12] = (void *)a1 + 32;
            v6 = v2 - v5;
            v7 = ((uint64_t)v2 << 3) - (v5 << 3);
            *(uint64_u *)&local_54[4] = v7;
            v8 = 0;
            v9 = 1;
            do {
                v10 = a1->f0x30_64;
                v11 = v8 << 3;
                v12 = *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 64) + v7 + v11);
                if (v10 > v8) goto continue_b14;
                v13 = v9 >> 2;
                if (v13 + 1 + v8 == v10) goto continue_b14;
                v14 = (v13 + 4 + v8) & 0xfffffffffffffffc;
                v15 = v14 << 3;
                v16 = *(uint64_u *)*(uint64_u *)&local_54[12];
                if (v16 != 0) {
                    v17 = *(ptr_u *)&g_14abcc310;
                    v18 = v17->vt->vf11__purecall(v17, v16, v15);
                } else {
                    v19 = (void *)a1->f0x38_64;
                    *(uint32_u *)local_54 = 2;
                    v18 = VCALL(v19, 10)(v19, v15, local_54);
                }
                a1->f0x20_64 = v18;
                v7 = *(uint64_u *)&local_54[4];
                a1->f0x30_64 = v14;
                a4 = (uint32_t)a4;
            continue_b14:
                v8 = v8 + 1;
                a1->f0x28_64 = v8;
                *(uint64_u *)(a1->f0x20_64 + v11) = v12;
                v9 = v9 + 1;
            } while (v8 + v6 < v2);
            a3 = (struct s_141333a00_2 *)a1->f0x8_64;
            v3 = a3->f0x10_32;
            v4 = a1->f0x10_32;
        }
    } else if (v2 < (uint32_t)a4) {
        v3 = v2;
        v4 = 0;
    } else {
        v20 = v2 - (uint64_t)(uint32_t)a4;
        v21 = (void *)a1 + 64;
        do {
            v22 = v20 + 1;
            *(uint64_u *)v21 = *(uint64_u *)(a3->f0x40_64 + (v20 << 3));
            v20 = v22;
            v21 = v21 + 8;
        } while (v20 < v2);
        v3 = v2;
        v4 = 0;
    }
    a3->f0x10_32 = v3 - (uint32_t)a4;
    a1->f0x10_32 = v4 + (uint32_t)a4;
    return a1;
}
