#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14225d360.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/network/network_141bc33c0.h"
#include "americas/src/sub_story/game/control/control_14588d9b0.h"

int8_t sub_14225d360(struct s_14225d360_0 *a1)
{
    int32_t v1;
    void *v2, *v6, *v7, *v8, *v9;
    int64_t v3;
    uint64_t v4;
    struct s_14225d360_32 *v5;
    uint64_t local_20;

    v1 = a1->f0x143c_32 - 1;
    if (v1 < 0) {
        return 0;
    }
    v2 = (void *)a1->f0x1440_64;
    v3 = (uint32_t)v1;
    for (;;) {
        v4 = v3 << 3;
        v5 = *(ptr_u *)(v2 + v4);
        local_20 = (uint64_t)v5;
        if (v5 != NULL && v5->f0x53_8 == 0 && 0.0f >= v5->f0x4c_f32) break;
        if (v3 <= 0) {
            return 0;
        }
        v3 = v3 - 1;
    }
    *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v5->f0x48_32 << 2) + 592) = v5->f0x30_32 + 1;
    sub_141bc33c0(a1, v5, 4);
    sub_14588d9b0((void *)a1 + 712, &local_20);
    v6 = (void *)a1->f0x1440_64;
    v7 = v6 + v4;
    v8 = v7 + 8;
    memmove(v7, v8, v6 + ((uint64_t)a1->f0x143c_32 << 3) - (uint64_t)v8);
    a1->f0x143c_32 = a1->f0x143c_32 - 1;
    v9 = (void *)local_20;
    if (v9 != NULL) {
        VCALL(v9, 0)(v9, 1);
    }
    return 1;
}
