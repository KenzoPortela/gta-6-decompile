#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141faa620.h"
#include "americas/src/sub_story/game/peds/peds_140155dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a299b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14512ab80.h"

void sub_141faa620(struct s_141faa620_0 *a1, uint32_t a2)
{
    uint32_t v1, v9, v12;
    struct s_140a299b0_0 *v2, *v11, *v13, *v15, *v16;
    uint64_t v3, v5, v10, v14, v17, v19, v23, v24, v26;
    void *v4, *v6, *v18, *v20;
    uint16_t v7, v8, v21, v22;
    struct s_141faa620_32 *v25;
    uint64_t local_48;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        if (v1 <= a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v2 = (struct s_140a299b0_0 *)a1->f0x8_64;
        v3 = (uint64_t)v1 * 88;
        v4 = (void *)v2 + 8;
        v5 = (uint64_t)a2 * 88;
        for (;;) {
            v6 = (void *)v2 + v5;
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
            if (v3 == v5) break;
        }
    } else {
        if (a1->f0x0_32 >= a2) {
            v9 = v1;
            v10 = a2;
            v11 = (struct s_140a299b0_0 *)a1->f0x8_64;
        } else {
            v10 = a2;
            v11 = (struct s_140a299b0_0 *)sub_144d9c140(8, v10 * 88);
            v12 = a1->f0x4_32;
            if (v12 != 0) {
                v13 = (struct s_140a299b0_0 *)a1->f0x8_64;
                v14 = (uint64_t)v12 * 88;
                local_48 = (uint64_t)v11;
                v15 = v11;
                v16 = v13;
                v17 = v14;
                do {
                    if (v15 != NULL) {
                        sub_140a299b0(v15, v16);
                    }
                    v15 = (void *)v15 + 88;
                    v16 = (void *)v16 + 88;
                    v17 = v17 - 88;
                } while (v17 != 0);
                v18 = (void *)v13 + 8;
                v19 = 0;
                do {
                    v20 = (void *)v13 + v19;
                    v21 = *(uint16_u *)(v20 + 82);
                    if (v21 != 0) {
                        sub_140155dd0(*(uint64_u *)(v20 + 72), v21);
                    }
                    v22 = *(uint16_u *)(v20 + 58);
                    if (v22 != 0) {
                        sub_140155dd0(*(uint64_u *)(v20 + 48), v22);
                    }
                    sub_14512ab80(v18 + v19);
                    v19 = v19 + 88;
                } while (v14 != v19);
            }
            v23 = a1->f0x8_64;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            a1->f0x8_64 = (uint64_t)v11;
            a1->f0x0_32 = a2;
            v9 = a1->f0x4_32;
        }
        if (v9 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v24 = (uint64_t)v9 * 88;
        v25 = (void *)v11 + v24;
        v26 = v10 * 88 - v24;
        do {
            if (v25 != NULL) {
                *(v256_u *)v25 = v256(0, 0, 0, 0);
                v25->f0x20_64 = 0xfffffff;
                v25->f0x30_64 = 0;
                v25->f0x38_32 = 0;
                v25->f0x28_8 = 1;
                v25->f0x48_64 = 0;
                v25->f0x50_32 = 0;
                v25->f0x40_8 = 1;
            }
            v25 = (void *)v25 + 88;
            v26 = v26 - 88;
        } while (v26 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}
