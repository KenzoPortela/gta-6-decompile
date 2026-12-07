#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143010800.h"
#include "americas/src/sub_story/game/streaming/streaming_141a87d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143010800(struct s_143010800_0 *a1, struct s_143010800_1 *a2)
{
    uint32_t v1;
    uint16_t v2, v3, v4, v5, v11, v12, v13, v14;
    uint64_t v6, v7, v9, v10, v15, v16, v18, v19;
    void *v8, *v17;

    v1 = a2->f0x0_32;
    if (v1 != -1000) {
        a1->f0x0_32 = v1;
    }
    v2 = a2->f0x10_16;
    if (v2 != 0 && (void *)a1 != a2) {
        v3 = a1->f0x10_16;
        if (v3 == v2 || a1->f0x12_16 == 0) {
            v4 = v3;
            v5 = v2;
        } else {
            v6 = a1->f0x8_64;
            if (v6 == 0) {
                v4 = v3;
                v5 = v2;
            } else {
                sub_144d9c130(v6);
                v4 = a1->f0x10_16;
                v5 = a2->f0x10_16;
            }
        }
        if (v4 == v5) {
            v7 = a1->f0x8_64;
        } else {
            a1->f0x10_16 = v5;
            a1->f0x12_16 = v5;
            if (v5 == 0) {
                a1->f0x8_64 = 0;
                goto L_b13;
            }
            v7 = sub_144d9c140(4, (uint32_t)v5 << 2);
            a1->f0x8_64 = v7;
            v5 = a1->f0x10_16;
        }
        if (v5 != 0) {
            v8 = (void *)a2->f0x8_64;
            v9 = (uint32_t)v5 << 2;
            v10 = 0;
            do {
                *(uint32_u *)(v7 + v10) = *(uint32_u *)(v8 + v10);
                v10 = v10 + 4;
            } while (v9 != v10);
        }
    }
L_b13:
    v11 = a2->f0x20_16;
    if (v11 == 0 || (void *)a1 == a2) {
        return;
    }
    v12 = a1->f0x20_16;
    if (v12 == v11 || a1->f0x22_16 == 0) {
        v13 = v12;
        v14 = v11;
    } else {
        v15 = a1->f0x18_64;
        if (v15 == 0) {
            v13 = v12;
            v14 = v11;
        } else {
            sub_144d9c130(v15);
            v13 = a1->f0x20_16;
            v14 = a2->f0x20_16;
        }
    }
    if (v13 == v14) {
        v16 = a1->f0x18_64;
    } else {
        a1->f0x20_16 = v14;
        a1->f0x22_16 = v14;
        if (v14 == 0) {
            a1->f0x18_64 = 0;
            return;
        }
        v16 = sub_144d9c140(4, (uint32_t)v14 << 2);
        a1->f0x18_64 = v16;
        v14 = a1->f0x20_16;
    }
    if (v14 != 0) {
        v17 = (void *)a2->f0x18_64;
        v18 = (uint32_t)v14 << 2;
        v19 = 0;
        do {
            *(uint32_u *)(v16 + v19) = *(uint32_u *)(v17 + v19);
            v19 = v19 + 4;
        } while (v18 != v19);
    }
    return;
}
