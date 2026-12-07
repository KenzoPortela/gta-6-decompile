#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a665e0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a664c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141a665e0(struct s_141a665e0_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v8;
    void *v3, *v5, *v9;
    uint64_t v10, v11;
    uint32_t local_14;

    VCALL(a1, 10)(a1, &local_14);
    v1 = local_14;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v1 % *(uint32_u *)&g_14abcc550) << 2));
    if (v2 == -1) {
        __trap("bp");
    }
    v3 = *(ptr_u *)&g_14abcc538;
    v4 = v2;
    for (;;) {
        v5 = v3 + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == v1) break;
        v6 = *(uint32_u *)(v5 + 8);
        if (v6 == -1) {
            __trap("bp");
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 4);
    if (v7 == -1) {
        __trap("bp");
    }
    v8 = v7 & 0x3fffff;
    if (v8 == 0x3fffff) {
        __trap("bp");
    }
    v9 = *(ptr_u *)sub_14003b530(&g_14abcc4b8, ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v8);
    if (v9 != NULL) {
        v10 = *(uint64_u *)v9;
        if (v10 != 0) {
            v11 = sub_144f97130(8);
            a1->f0x38_64 = v11;
            *(uint64_u *)v11 = v10;
        }
    }
    VCALL(a1, 4)(a1);
    return;
}
