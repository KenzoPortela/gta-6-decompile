#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450141d0.h"

uint64_t sub_145014060(struct s_145014060_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v4, *v6;
    uint32_t v2;
    uint64_t v3, v5, v8, v10, v12;
    struct s_145014060_32 *v7, *v11;
    bool v9;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = v1 + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            v8 = *(uint64_u *)v7->f0x0_64;
            v9 = v8 == (uint64_t)sub_1450141d0;
            if (__builtin_expect(!!(v9), 0)) {
                v10 = sub_1450141d0(v7);
            } else if (v9) {
                v10 = sub_1450141d0(v7);
            } else if (v9) {
                v10 = sub_1450141d0(v7);
            } else {
                v10 = ((fn_t)v8)(v7);
            }
            if ((uint32_t)v10 == a2) break;
            if (v5 == 8) {
                v1 = v6;
                break;
            }
            v1 = v1 + 8;
            v5 = v5 - 8;
        }
        v3 = a1->f0x4_32;
        v4 = v1;
        v1 = (void *)a1->f0x8_64;
    }
    if ((uint64_t)v4 == (uint64_t)v1 + (v3 << 3)) {
        return 0;
    }
    v11 = *(ptr_u *)v4;
    v12 = *(uint64_u *)(v11->f0x0_64 + 56);
    if (v12 == (uint64_t)class_1465bb960__vf7) {
        return class_1465bb960__vf7((struct class_1465bb960 *)v11, a3);
    }
    if (v12 == (uint64_t)class_1465bbed0__vf7) {
        return class_1465bbed0__vf7((struct class_1465bbed0 *)v11, a3);
    }
    if (v12 != (uint64_t)class_1465bc000__vf7) {
        return ((fn_t)v12)(v11, a3);
    }
    return class_1465bc000__vf7((struct class_1465bc000 *)v11, a3);
}
