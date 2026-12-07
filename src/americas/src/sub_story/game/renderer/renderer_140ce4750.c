#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4750.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140ce4750(struct s_140ce4750_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v7, v10;
    void *v2, *v4, *v6, *v9;
    uint64_t v3, v8, v11;

    if (__builtin_expect(!!((int32_t)a2 < 0 || (int32_t)a1->f0x50_32 <= (int32_t)a2), 1)) {
        return;
    }
    v1 = a1->f0x2c_32;
    if (v1 <= (uint32_t)a2) {
        v2 = (void *)a1 + 56;
        v3 = v1;
        for (;;) {
            if ((uint32_t)v3 != a1->f0x28_32) {
                v4 = (void *)a1->f0x30_64;
            } else {
                v5 = ((uint32_t)v3 < 2 ? 1 : (uint32_t)v3 >> 1) + (uint32_t)v3;
                if (v5 < 2) {
                    v4 = v2;
                } else {
                    v4 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
                    v3 = a1->f0x2c_32;
                }
                v6 = (void *)a1->f0x30_64;
                if ((uint32_t)v3 != 0) {
                    memcpy(v4, v6, (uint64_t)(uint32_t)v3 << 2);
                    v6 = (void *)a1->f0x30_64;
                }
                if (((v6 == NULL) | (v2 == v6)) == 0) {
                    sub_144d9c130(v6);
                }
                a1->f0x30_64 = (uint64_t)v4;
                a1->f0x28_32 = v5;
                v3 = a1->f0x2c_32;
                a2 = (uint32_t)a2;
            }
            a1->f0x2c_32 = v3 + 1;
            *(uint32_u *)(v4 + ((uint64_t)(uint32_t)v3 << 2)) = 0;
            v7 = a1->f0x2c_32;
            if (v7 > (uint32_t)a2) break;
            v3 = v7;
        }
    } else {
        v4 = (void *)a1->f0x30_64;
    }
    v8 = (uint32_t)a2;
    v9 = v4 + (v8 << 2);
    *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
    v10 = a1->f0x2c_32;
    if ((((uint32_t)a2 + 1 < v10) & (v10 > (uint32_t)a2)) == 1) {
        v11 = v8 + 1;
        for (;;) {
            *(uint32_u *)(v4 + (v11 << 2)) = 0;
            v11 = v11 + 1;
            if (v11 >= a1->f0x2c_32) break;
        }
    }
    return;
}
