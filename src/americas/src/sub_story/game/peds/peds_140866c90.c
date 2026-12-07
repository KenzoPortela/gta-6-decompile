#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140866c90.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/animation/animation_142bc5100.h"

void sub_140866c90(struct s_140866c90_0 *a1)
{
    uint64_t local_18;

    sub_140866cd0(a1);
    if (__builtin_expect(!!(a1->f0xdc_32 != -1), 0)) {
        sub_1427bfeb0(&local_18);
        sub_142bc5100(a1->f0xdc_32);
        sub_1402a8f50(local_18);
    }
    return;
}

void sub_140866cd0(struct s_140866cd0_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0xd8_16;
    if (v1 != 0xffff) {
        sub_140866d00(v1);
        a1->f0xd8_16 = 0xffff;
    }
    return;
}

void sub_140866d00(uint16_t a1)
{
    uint64_t v1, v8, v14, v15;
    uint16_t v2;
    void *v3, *v4;
    uint32_t v5, v6, v7, v9, v10, v11, v12, v16;
    bool v13;

    v1 = *(uint64_u *)&g_147bdf010 + ((uint32_t)a1 << 4);
    *(uint16_u *)v1 = 0;
    v2 = *(uint16_u *)v1;
    v3 = (void *)(v1 + 8);
    v4 = *(ptr_u *)v3;
    if (v4 != NULL) {
        VCALL(v4, 2)(v4);
        *(uint64_u *)v3 = 0;
    }
    if (v2 == 0) {
        return;
    }
    v5 = *(uint32_u *)&g_147bdf018;
    if (*(uint32_u *)&g_147bdf020 - *(uint32_u *)&g_147bdf01c >= v5) {
        return;
    }
    v6 = v5;
    do {
        v7 = v6 - 1;
        v8 = *(uint32_u *)&g_147bdf020;
        for (;;) {
            v9 = *(uint32_u *)(*(uint64_u *)&g_147bdf028 + ((uint64_t)((uint32_t)v8 & v7) << 2));
            if (v9 != (uint32_t)v8) {
                v10 = *(uint32_u *)&g_147bdf020;
                if (v9 < (uint32_t)v8) break;
                v8 = v10;
            } else {
                v11 = v8 + 1;
                v12 = atomic_cas32((uint64_t)&g_147bdf020, (uint32_t)v8, v11);
                v13 = (uint32_t)v8 == v12;
                v14 = v13 ? v8 : (uint64_t)v12;
                if ((uint32_t)v8 == v12) {
                    v15 = (uint32_t)v14 & v7;
                    *(uint16_u *)(*(uint64_u *)&g_147bdf030 + (v15 << 1)) = v2;
                    *(uint32_u *)(*(uint64_u *)&g_147bdf028 + (v15 << 2)) = v11;
                    return;
                }
                v8 = v14;
            }
        }
        v16 = *(uint32_u *)&g_147bdf018;
        v6 = v16;
    } while (v10 - *(uint32_u *)&g_147bdf01c < v6);
    return;
}
