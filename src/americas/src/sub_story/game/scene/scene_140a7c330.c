#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a7c330.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"

int32_t sub_140a7c330(struct s_140a7c340_0 *a1, uint32_t a2, uint64_t a3)
{
    return sub_140a7c340(a1, a2, a3);
}

int32_t sub_140a7c340(struct s_140a7c340_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t rbx;
    uint64_t v1, v13, v14, v16;
    bool v2, v8, v12, v15;
    uint32_t v3, v4, v6;
    int64_t v5, v7, v9, v10, v11;
    uint64_t local_40;

    v1 = atomic_cas64((uint64_t)a1, a3, a3 + 1);
    v2 = a3 == v1;
    v3 = (rbx & 0xffffffffffffff00) | (uint8_t)v2;
    if (a3 != v1) {
        return v3;
    }
    v4 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
    if (v4 != 0) {
        v5 = a1->f0x8_64;
        v6 = v4;
        for (;;) {
            if (v5 < 4294967296) {
                pause();
                v5 = a1->f0x8_64;
            } else {
                v7 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v5, (uint64_t)(v5 + -4294967296));
                v8 = v5 == v7;
                v9 = v8 ? v5 : v7;
                if (v5 == v9) goto L_b13;
                v5 = v9;
            }
            if (v6 == 1) break;
            v6 = v6 - 1;
        }
    }
    v10 = a1->f0x8_64;
    local_40 = v10;
    for (;;) {
        if (v10 < 4294967296) {
            if ((uint8_t)sub_140006180((void *)a1 + 8, 1, &local_40)   != 0) break;
            v10 = local_40;
        } else {
            v11 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
            v12 = v10 == v11;
            v10 = v12 ? v10 : v11;
            if (local_40 == (uint64_t)v10) break;
            local_40 = v10;
        }
    }
L_b13:
    v13 = a1->f0x0_64;
    for (;;) {
        v14 = atomic_cas64((uint64_t)a1, v13, ((uint64_t)a2 << 32) | (uint32_t)v13);
        v15 = v13 == v14;
        v16 = v15 ? v13 : v14;
        if (v13 != v16) {
            v13 = v16;
        } else {
            break;
        }
    }
    a1->f0x10_32 = 1;
    return v3;
}
