#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"

void sub_1453e5ba0(struct s_1453e5ba0_0 *a1)
{
    uint32_t v1, v3;
    int64_t v2, v4, v6, v7, v8, v14, v15;
    bool v5, v9, v16;
    void *v10;
    uint8_t v11;
    uint64_t v12;
    struct s_1453e5ba0_34 *v13;
    uint64_t local_40;

    if (a1->f0x30_64 == 0) {
        return;
    }
    v1 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
    v2 = a1->f0x8_64;
    v3 = v1;
    while (v3 != 0) {
        if (v2 < 4294967296) {
            pause();
            v2 = a1->f0x8_64;
        } else {
            v4 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v2, (uint64_t)(v2 + -4294967296));
            v5 = v2 == v4;
            v6 = v5 ? v2 : v4;
            if (v2 == v6) goto L_b11;
            v2 = v6;
        }
        v3 = v3 - 1;
    }
    v7 = a1->f0x8_64;
    local_40 = v7;
    for (;;) {
        if (v7 > 4294967295) {
            v8 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v7, (uint64_t)(v7 + -4294967296));
            v9 = v7 == v8;
            v7 = v9 ? v7 : v8;
            if (local_40 == (uint64_t)v7) break;
            local_40 = v7;
        } else {
            if ((uint8_t)sub_140006180((void *)a1 + 8, 1, &local_40) != 0) break;
            v7 = local_40;
        }
    }
L_b11:
    v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v11 = *(uint8_t *)(v10 + *(uint8_t *)&g_14a952378 + 192);
    if (v11 == 255) {
        v12 = 0;
    } else {
        v12 = *(uint64_u *)(v10 + ((uint64_t)v11 << 3) + 16);
    }
    v13 = (struct s_1453e5ba0_34 *)a1->f0x30_64;
    while (v13 != NULL) {
        VCALL(v13, 1)(v13, v12);
        v13 = (struct s_1453e5ba0_34 *)v13->f0x8_64;
    }
    v14 = a1->f0x8_64;
    for (;;) {
        local_40 = v14;
        for (; v14 < 0; v14 = local_40) {
            if ((uint8_t)sub_1400062d0((void *)a1 + 8, 1, &local_40) != 0) {
                return;
            }
        }
        v15 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v14, (uint64_t)(v14 + 4294967296));
        v16 = v14 == v15;
        v14 = v16 ? v14 : v15;
        if (local_40 == (uint64_t)v14) break;
    }
    return;
}
