#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a5c600.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145318280.h"
#include "americas/src/sub_story/game/physics/physics_145453710.h"

void sub_140a5c600(struct s_140a5c600_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v6, v7;
    void *v2, *v8, *v11, *v12, *v17;
    uint64_t v3, v4, v5, v9, v10, v13, v14, v15, v16, v18, v19, v20;
    uint8_t local_78[36];
    uint8_t local_54[8];

    if ((uint8_t)sub_145318280(a1->f0x8_64 & 0xfffffffffffffff0, a2) == 0) {
        return;
    }
    *(uint64_u *)local_54 = 3;
    sub_140a5c7e0(a3, local_54);
    if (*(uint32_u *)&local_54[4] < 2) {
        return;
    }
    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = v1;
        do {
            if (*(uint32_u *)(v2 + 20) == a2) goto L_b24;
            v2 = v2 + 24;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    if (__builtin_expect(!!(v1 != a1->f0x18_32), 0)) {
        v4 = v1;
        v5 = a1->f0x20_64;
    } else {
        v6 = v1 + 1;
        v5 = sub_144d9c140(4, ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4));
        v7 = a1->f0x1c_32;
        if (v7 != 0) {
            v8 = (void *)a1->f0x20_64;
            v9 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
            v10 = 0;
            do {
                v11 = (void *)(v5 + v10);
                if (v11 == NULL) goto continue_b15;
                *(uint64_u *)v11 = 3;
                v12 = v8 + v10;
                v13 = *(uint64_u *)v12;
                if ((uint32_t)(v13 >> 32) == 0) {
                    v14 = v13;
                } else if ((uint32_t)v13 > 3) {
                    v14 = v13;
                } else {
                    if ((uint32_t)(v13 >> 32) > 3) {
                        *(uint32_u *)v11 = (uint32_t)(v13 >> 32);
                    }
                    memcpy(v11 + 8, v12 + 8, (uint64_t)(uint32_t)(v13 >> 32) << 2);
                    v14 = *(uint64_u *)v12;
                }
                *(uint64_u *)v11 = v14;
                *(uint64_u *)v12 = 3;
                *(uint32_u *)(v11 + 20) = *(uint32_u *)(v12 + 20);
            continue_b15:
                v10 = v10 + 24;
            } while (v9 != v10);
            v15 = 0;
            do {
                *(uint64_u *)(v8 + v15) = 3;
                v15 = v15 + 24;
            } while (v9 != v15);
        }
        v16 = a1->f0x20_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        a1->f0x20_64 = v5;
        a1->f0x18_32 = v6;
        v4 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v4 + 1;
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v17 = (void *)(v5 + (uint64_t)(uint32_t)v4 * 24);
        *(uint64_u *)v17 = 3;
        *(uint32_u *)(v17 + 20) = a2;
        v4 = a1->f0x1c_32 - 1;
    }
    v2 = (void *)(v5 + (uint64_t)(uint32_t)v4 * 24);
L_b24:
    *(uint32_u *)v2 = 3;
    v18 = 0;
    do {
        v19 = v18 + 1;
        *(uint32_u *)(v2 + 4) = v19;
        v20 = v18 << 2;
        *(uint32_u *)(v2 + v20 + 8) = *(uint32_u *)(local_78 + v20 + 44);
        v18 = v19;
    } while (v18 < *(uint32_u *)&local_54[4]);
    sub_145453710(a1->f0x8_64, v2, 1);
    return;
}

void sub_140a5c7e0(void *a1, struct s_140a5c7e0_1 *a2)
{
    void *v1;
    uint32_t v2, v4, v5, v10;
    uint64_t v3, v7, v8;
    float v6, v9;

    a2->f0x0_64 = 3;
    v1 = a1 + 4;
    v2 = *(uint32_u *)v1;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = 0;
    v5 = v2;
    do {
        v6 = *(float_u *)(a1 + (v3 << 2) + 8);
        if (0.0f > v6 || v6 > 1.0f) goto continue_b10;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v7 = 0;
        } else {
            v7 = v4;
            v8 = 0;
            do {
                v9 = *(float_u *)((void *)a2 + (v8 << 2) + 8);
                if (v6 == v9) goto continue_b10;
                v8 = v8 + 1;
            } while (v7 != v8);
        }
        v10 = v4 + 1;
        a2->f0x4_32 = v10;
        *(float_u *)((void *)a2 + (v7 << 2) + 8) = v6;
        v5 = *(uint32_u *)v1;
        v4 = v10;
    continue_b10:
        v3 = v3 + 1;
    } while (v3 < v5);
    return;
}
