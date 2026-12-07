#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143819200.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143819200(struct s_143819200_0 *a1, struct s_143819200_0 *a2)
{
    uint32_t v1, v2, v3, v4, v7, v9, v12, v15, v21;
    uint64_t v5, v6, v10, v16, v17, v18, v19, v20, v22, v23;
    void *v8, *v14;
    struct s_143819200_0 *v11, *v13;

    if (a2 == a1) {
        return;
    }
    v1 = a1->f0x4_32;
    v2 = a1->f0x0_32;
    v3 = a2->f0x4_32;
    if (((v1 != 0) & (v2 == 0)) == 0) {
        v4 = a2->f0x0_32;
        if (((v3 != 0) & (v4 == 0)) == 0) {
            a1->f0x0_32 = v4;
            a2->f0x0_32 = v2;
            a1->f0x4_32 = v3;
            a2->f0x4_32 = v1;
            v5 = a1->f0x8_64;
            a1->f0x8_64 = a2->f0x8_64;
            a1->f0x8_64 = 0;
            a2->f0x8_64 = v5;
            return;
        }
    }
    if (v1 <= v3) {
        if (v1 >= v3) {
            v6 = v1;
            goto L_b17;
        }
        if (v2 >= v3) {
            v7 = v3;
        } else {
            v8 = (void *)sub_144d9c140(4, (uint64_t)v3 << 2);
            v9 = a1->f0x4_32;
            if (__builtin_expect(!!(v9 != 0), 0)) {
                memcpy(v8, a1->f0x8_64, (uint64_t)v9 << 2);
            }
            v10 = a1->f0x8_64;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                sub_144d9c130(v10);
            }
            a1->f0x8_64 = (uint64_t)v8;
            a1->f0x0_32 = v3;
            v7 = a2->f0x4_32;
        }
        v11 = a1;
        v12 = v1;
        v13 = a2;
    } else if (a2->f0x0_32 >= v1) {
        v11 = a2;
        v12 = v3;
        v7 = v1;
        v13 = a1;
    } else {
        v14 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
        v15 = a2->f0x4_32;
        if (__builtin_expect(!!(v15 != 0), 0)) {
            memcpy(v14, a2->f0x8_64, (uint64_t)v15 << 2);
        }
        v16 = a2->f0x8_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        a2->f0x8_64 = (uint64_t)v14;
        a2->f0x0_32 = v1;
        v11 = a2;
        v12 = v3;
        v7 = a1->f0x4_32;
        v13 = a1;
    }
    v6 = v12;
    v17 = v6 << 2;
    memcpy(v11->f0x8_64 + v17, v17 + v13->f0x8_64, (v7 - v6) << 2);
L_b17:
    if ((uint32_t)v6 != 0) {
        v18 = 0;
        do {
            v19 = v18 << 2;
            v20 = a1->f0x8_64 + v19;
            v21 = *(uint32_u *)v20;
            v22 = a2->f0x8_64 + v19;
            *(uint32_u *)v22 = v21;
            *(uint32_u *)v20 = *(uint32_u *)v22;
            v18 = v18 + 1;
        } while ((uint32_t)v6 != v18);
    }
    a1->f0x0_64 = a2->f0x0_64;
    v23 = a1->f0x0_64;
    a2->f0x0_64 = v23;
    return;
}
