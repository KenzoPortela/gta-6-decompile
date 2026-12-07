#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7a5a0.h"
#include "americas/src/sub_story/game/peds/peds_140155dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a299b0.h"
#include "americas/src/sub_story/game/task/ai_141fb1d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14512ab80.h"

void sub_141b7a5a0(struct s_141b7a5a0_0 *a1, struct s_141b7a6a0_1 *a2)
{
    void *v1, *v4, *v6;
    uint32_t v2;
    uint64_t v3, v5;
    uint16_t v7, v8;

    if ((void *)&a1->f0x360_32 == a2) {
        return;
    }
    v1 = (void *)a1->f0x368_64;
    v2 = a1->f0x364_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 88;
        v4 = v1 + 8;
        v5 = 0;
        do {
            v6 = v1 + v5;
            v7 = *(uint16_u *)(v6 + 82);
            if (v7 != 0) {
                sub_140155dd0(*(uint64_u *)(v6 + 72), v7);
            }
            v8 = *(uint16_u *)(v6 + 58);
            if (v8 != 0) {
                sub_140155dd0(*(uint64_u *)(v6 + 48), v8);
            }
            sub_14512ab80(v4 + v5);
            v5 = v5 + 88;
        } while (v3 != v5);
        v1 = (void *)a1->f0x368_64;
    }
    a1->f0x364_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x368_64 = 0;
    a1->f0x360_32 = 0;
    sub_141b7a6a0((void *)a1 + 864, a2); return;
}

void sub_141b7a6a0(struct s_141b7a6a0_0 *a1, struct s_141b7a6a0_1 *a2)
{
    uint32_t v1, v2;
    struct s_140a299b0_1 *v3, *v6;
    uint64_t v4, v7, v9, v13;
    struct s_140a299b0_0 *v5;
    void *v8, *v10;
    uint16_t v11, v12;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        sub_141fb1d50(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (struct s_140a299b0_1 *)a2->f0x8_64;
            v4 = (uint64_t)v2 * 88;
            v5 = (struct s_140a299b0_0 *)a1->f0x8_64;
            v6 = v3;
            v7 = v4;
            do {
                if (v5 != NULL) {
                    sub_140a299b0(v5, v6);
                }
                v5 = (void *)v5 + 88;
                v6 = (void *)v6 + 88;
                v7 = v7 - 88;
            } while (v7 != 0);
            v8 = (void *)v3 + 8;
            v9 = 0;
            do {
                v10 = (void *)v3 + v9;
                v11 = *(uint16_u *)(v10 + 82);
                if (v11 != 0) {
                    sub_140155dd0(*(uint64_u *)(v10 + 72), v11);
                }
                v12 = *(uint16_u *)(v10 + 58);
                if (v12 != 0) {
                    sub_140155dd0(*(uint64_u *)(v10 + 48), v12);
                }
                sub_14512ab80(v8 + v9);
                v9 = v9 + 88;
            } while (v4 != v9);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v13 = a1->f0x8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
