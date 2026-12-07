#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140433710.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"

void sub_140433710(struct s_140433710_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v8, v10, v12, v14, v15, v18;
    uint32_t v2;
    void *v4, *v5, *v7, *v9, *v16, *v17;
    uint8_t v6;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v13;
    uint32_t local_2c;

    if (__builtin_expect(!!(a1->f0x8_64 == 0), 1)) {
        return;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = a1->f0x0_64 + ((v1 << 7) + (v1 << 3));
        v4 = *(ptr_u *)v3;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 3))(v4, 1)   == 0) {
                a2 = (uint32_t)a2;
            } else {
                if (__builtin_expect(!!((uint8_t)a2 == 0), 1)) {
                    v2 = v2 + 1;
                    a2 = (uint32_t)a2;
                    goto L_b7;
                }
                v5 = *(ptr_u *)v3;
                if (v5 == NULL) {
                    a2 = (uint32_t)a2;
                } else {
                    v6 = ((uint8_t (*)(FD_ANYARGS))VCALL(v5, 4))(v5, 1);
                    a2 = (uint32_t)a2;
                    v2 = v2 + (v6 ^ 1);
                    if (v6 != 1) goto L_b7;
                }
            }
        }
        v7 = (void *)a1->f0x0_64;
        v8 = a1->f0x8_64;
        if (__builtin_expect(!!(v8 == 1), 0)) {
            v9 = *(ptr_u *)v7;
            if (v9 != NULL) {
                VCALL(v9, 2)(v9);
                a2 = (uint32_t)a2;
            }
            if (a1->f0x10_64 < 2) {
                a1->f0x8_64 = 0;
            } else {
                v10 = a1->f0x0_64;
                if (v10 == 0) {
                    local_2c = 67;
                    v11 = *(ptr_u *)&g_14abcc310;
                    v12 = v11->vt->vf14__purecall(v11, a1, 1088, &local_2c);
                } else {
                    v13 = *(ptr_u *)&g_14abcc310;
                    v12 = v13->vt->vf11__purecall(v13, v10, 1088);
                }
                a1->f0x0_64 = v12;
                a1->f0x10_64 = 8;
                a2 = (uint32_t)a2;
                a1->f0x8_64 = 0;
            }
        } else {
            v14 = v2;
            v15 = (v14 << 7) + (v14 << 3);
            v16 = *(ptr_u *)(v7 + v15);
            if (v16 != NULL) {
                VCALL(v16, 2)(v16, a2, v8);
                v7 = (void *)a1->f0x0_64;
                v8 = a1->f0x8_64;
            }
            v17 = v7 + v15;
            v18 = ~v14 + v8;
            memmove(v17, v17 + 136, (v18 << 7) + (v18 << 3));
            a1->f0x8_64 = a1->f0x8_64 - 1;
            a2 = (uint32_t)a2;
        }
    L_b7:
        v1 = v2;
        if (a1->f0x8_64 <= v1) break;
    }
    return;
}
