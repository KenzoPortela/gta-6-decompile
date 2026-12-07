#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145335730.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"

int32_t sub_145335730(struct s_145335730_0 *a1, int32_t a2)
{
    uint16_t v1;
    void *v2, *v5, *v9;
    uint64_t v3, v6, v7, v8;
    uint32_t v4;
    int32_t v10;

    v1 = a1->f0x48_16;
    if (__builtin_expect(!!(a1->f0x38_8 == 0), 0)) {
        if (v1 == 0) {
            return 0xffffffff;
        }
        v2 = (void *)a1->f0x40_64;
        v3 = 0;
        while (*(uint32_u *)(v2 + (v3 << 3)) != (uint32_t)a2) {
            v3 = v3 + 1;
            if (__builtin_expect(!!(v1 == v3), 1)) {
                return 0xffffffff;
            }
        }
        v4 = v3;
    } else {
        if (v1 == 0) {
            return 0xffffffff;
        }
        v5 = (void *)a1->f0x40_64;
        v6 = v1;
        v7 = (uint64_t)v5;
        do {
            v8 = v6 >> 1;
            v9 = (void *)(v7 + (v8 << 3));
            v10 = *(uint32_u *)v9;
            v6 = v10 >= a2 ? v8 : ~v8 + v6;
            v7 = v10 < a2 ? (uint64_t)v9 + 8 : v7;
        } while ((int64_t)v6 > 0);
        if (v7 == (uint64_t)v5 + ((uint64_t)v1 << 3) || *(uint32_u *)v7 != (uint32_t)a2) {
            v4 = 0xffffffff;
        } else {
            v4 = (uint32_t)((v7 - (uint64_t)v5) >> 3);
        }
    }
    return v4;
}
