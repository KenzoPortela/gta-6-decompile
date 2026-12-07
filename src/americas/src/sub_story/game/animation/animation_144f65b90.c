#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144f65b90.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/task/ai_143188890.h"
#include "americas/src/sub_story/game/camera/camera_1434047e0.h"
#include "americas/src/sub_story/game/task/ai_1450e4750.h"

int32_t sub_144f65b90(uint64_t a1, struct s_144f65bb0_0 *a2)
{
    sub_144f65bb0(a2);
    return 0;
}

void sub_144f65bb0(struct s_144f65bb0_0 *a1)
{
    int64_t v1, v4, v6, v7, v8, v14, v15;
    uint32_t v2, v3;
    bool v5, v9, v16;
    void *v10;
    uint8_t v11;
    uint64_t v12, v13;
    uint64_t local_40;

    if (a1->f0x20_64 == 0) {
        return;
    }
    if (a1->f0x60_8 == 255) {
        return;
    }
    v1 = a1->f0x8_64;
    v2 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
    v3 = v2;
    while (v3 != 0) {
        if (v1 < 4294967296) {
            pause();
            v1 = a1->f0x8_64;
        } else {
            v4 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v1, (uint64_t)(v1 + -4294967296));
            v5 = v1 == v4;
            v6 = v5 ? v1 : v4;
            if (v1 == v6) goto L_b12;
            v1 = v6;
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
L_b12:
    sub_1450e4df0(&local_40, 5, 0, 0);
    v10 = (void *)a1->f0x0_64;
    v11 = a1->f0x60_8;
    v12 = *(uint64_u *)(v10 + 136);
    if (v12 != (uint64_t)class_1463d2470__vf17) {
        if (v12 != (uint64_t)sub_1434047e0) {
            ((fn_t)v12)(a1, (uint32_t)(int8_t)v11, &local_40);
        } else if (v11 <= 2) {
            ((fn_t)*(uint64_u *)(v10 + ((uint64_t)v11 << 3) + 208))(a1, &local_40, v11, v12);
        }
    } else {
        if (v11 == 0) {
            v13 = 144;
        } else {
            if (v11 != 1) goto L_b18;
            v13 = 152;
        }
        ((fn_t)*(uint64_u *)(v10 + v13))(a1, &local_40, v13, v12);
    }
L_b18:
    v14 = a1->f0x8_64;
    do {
        local_40 = v14;
        for (; v14 < 0; v14 = local_40) {
            if ((uint8_t)sub_1400062d0((void *)a1 + 8, 1, &local_40) != 0) {
                return;
            }
        }
        v15 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v14, (uint64_t)(v14 + 4294967296));
        v16 = v14 == v15;
        v14 = v16 ? v14 : v15;
    } while (local_40 != (uint64_t)v14);
    return;
}
