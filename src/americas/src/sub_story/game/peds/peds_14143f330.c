#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14143f330.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_14143f3e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14575e250.h"

uint64_t sub_14143f330(struct s_14143f330_0 *a1)
{
    uint64_t v1, v4, v6, v7;
    uint16_t v2;
    void *v3, *v5;
    uint8_t local_28[16];

    v1 = sub_1451cada0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    v1 = sub_144f3a0f0(v1, 0, 1);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v1;
    }
    *(uint128_t *)local_28 = 0;
    sub_14143f3e0(a1, &local_28[8]);
    v2 = *(uint16_u *)(v1 + 312);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return v2;
    }
    v3 = *(ptr_u *)(v1 + 304);
    v4 = *(uint64_u *)&local_28[8];
    v5 = v3;
    v6 = (uint32_t)v2 << 4;
    while (*(uint64_u *)v5 != (uint64_t)a1 || *(uint64_u *)(v5 + 8) != v4) {
        v7 = v6 - 16;
        if (v6 == 16) {
            return v7;
        }
        v5 = v5 + 16;
        v6 = v7;
    }
    if (!((((uint64_t)v5 - (uint64_t)v3) >> 35) & 1)) {
        return sub_14575e250(v1, a1);
    }
    return v6;
}
