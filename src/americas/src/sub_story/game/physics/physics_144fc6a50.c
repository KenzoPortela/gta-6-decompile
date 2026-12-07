#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/network/network_140119df0.h"

void sub_144fc6a50(struct s_144fc6a50_0 *a1, uint32_t a2, void *a3, uint8_t a4)
{
    int64_t v1, v4, v5, v6, v7, v9, v10;
    bool v2, v8;
    uint8_t v3, v12;
    struct s_144fc6a50_34 *v11;
    struct s_144fc6a50_32 *v13;

    v1 = (uint64_t)a2 + 0x12410;
    for (;;) {
        v2 = v1 == 0x12410;
        if (!v2) goto continue_144fc6a6a;
        if (a1->f0x1268c_32 == 0) {
            v3 = 0;
            break;
        }
        a1->f0x12522_8 = a1->f0x12522_8 | 0x40;
        a1->f0x1268c_32 = 0;
        for (;;) {
        L_b15:
            *(uint64_u *)((uint64_t)a1 + (v1 << 3) + 0xfffffffffff805c0) = 0;
            *(uint8_t *)((void *)a1 + v1) = 0;
            if ((uint32_t)v1 != 0x12417) {
                v1 = v1 + 1;
            } else {
                break;
            }
        }
        sub_140119df0(a1, a4);
        if (__builtin_expect(!!(v2), 1)) {
            v3 = 0;
            break;
        }
        goto L_b8;
    continue_144fc6a6a:
        if (*(uint64_u *)((uint64_t)a3 + (v1 << 3) + 0xfffffffffff6df78) != 0) {
            v4 = v1 + 0xfffffffffffedbf0;
            if (a1->f0x1268c_32 != (uint32_t)v4) {
                v5 = (uint32_t)v4;
            } else {
                v5 = (uint32_t)v4;
                v6 = 0;
                do {
                    v7 = v6 << 3;
                    v8 = *(uint64_u *)(a3 + v7) != *(uint64_u *)((void *)a1 + v7 + 0x12640);
                    if (v8) break;
                    v6 = v6 + 1;
                } while (v6 < v5);
                if (!v8) goto L_b8;
            }
            a1->f0x12522_8 = a1->f0x12522_8 | 0x40;
            a1->f0x1268c_32 = v4;
            v9 = 0;
            do {
                v10 = v9 << 3;
                v11 = *(ptr_u *)(a3 + v10);
                *(ptr_u *)((void *)a1 + v10 + 0x12640) = v11;
                if (v11 == NULL) {
                    v12 = 0;
                } else {
                    v12 = v11->f0x13_8;
                }
                *(uint8_t *)((void *)a1 + v9 + 0x12410) = v12;
                v9 = v9 + 1;
            } while (v5 != v9);
            if (v4 < 8) goto L_b15;
            sub_140119df0(a1, a4);
            goto L_b8;
        }
        v1 = v1 - 1;
    }
L_b12:
    if (a1->f0x1237a_8 != v3) {
        a1->f0x1237a_8 = v3;
        a1->f0x12523_8 = a1->f0x12523_8 | 0x80;
    }
    return;
L_b8:
    v13 = *(ptr_u *)a3;
    if (v13 == NULL) {
        v3 = 0;
        goto L_b12;
    }
    v3 = *(uint8_t *)(v13->f0x8_64 + 65);
    goto L_b12;
}
