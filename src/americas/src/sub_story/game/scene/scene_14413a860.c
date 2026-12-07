#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14413a860.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14413a860(struct s_14413a860_0 *a1, struct s_14413a860_1 *a2)
{
    uint32_t v1, v2, v8;
    void *v3, *v4, *v6, *v7, *v9, *v10, *v11, *v12;
    struct s_14413a860_1 *v5;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        v2 = v1;
    } else if (a2->f0x0_32 > 48) {
        v2 = v1;
    } else {
        if (a1->f0x0_32 >= v1) {
            v3 = (void *)a2->f0x8_64;
            v4 = (void *)a1->f0x8_64;
            v5 = v3 + ((uint64_t)v1 << 2);
        } else {
            v6 = (void *)a1->f0x8_64;
            v7 = (void *)a1 + 16;
            if (((v6 == NULL) | (v7 == v6)) == 0) {
                sub_144d9c130(v6);
            }
            a1->f0x8_64 = (uint64_t)v7;
            a1->f0x0_32 = 48;
            if (v1 < 49) {
                v4 = v7;
            } else {
                v4 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
                a1->f0x8_64 = (uint64_t)v4;
                if (v4 == NULL) {
                    a1->f0x8_64 = (uint64_t)v7;
                    v4 = v7;
                }
            }
            a1->f0x0_32 = v1;
            v8 = a2->f0x4_32;
            if (v8 == 0) {
                v2 = 0;
                goto L_b16;
            }
            v3 = (void *)a2->f0x8_64;
            v5 = v3 + ((uint64_t)v8 << 2);
        }
        do {
            if (v4 != NULL) {
                *(uint32_u *)v4 = *(uint32_u *)v3;
            }
            v3 = v3 + 4;
            v4 = v4 + 4;
        } while (v3 != v5);
        v2 = a2->f0x4_32;
    }
L_b16:
    a1->f0x0_32 = a2->f0x0_32;
    a2->f0x0_32 = 0;
    a1->f0x4_32 = v2;
    a2->f0x4_32 = 0;
    v9 = (void *)a1 + 16;
    v10 = (void *)a1->f0x8_64;
    if (((v10 == NULL) | (v9 == v10)) == 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = (uint64_t)v9;
    v11 = (void *)a2 + 16;
    v12 = (void *)a2->f0x8_64;
    if (v11 != v12) {
        a1->f0x8_64 = (uint64_t)v12;
        a2->f0x8_64 = (uint64_t)v11;
    }
    a2->f0x0_32 = 48;
    return;
}
