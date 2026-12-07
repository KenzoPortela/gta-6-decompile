#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14209e060.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

void sub_14209e060(struct s_14209e060_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v8, v11, v13, v14, v16, v17;
    uint32_t v2;
    void *v3, *v5, *v6, *v7, *v9, *v10, *v12, *v15;
    uint64_t local_50;
    uint64_t local_48;

    v1 = sub_144d9c140(8, (uint64_t)a2 * 328);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 328;
        v5 = (void *)(v1 + 239);
        local_50 = (uint64_t)v5;
        v6 = v3 + 320;
        v7 = v3 + 239;
        local_48 = (uint64_t)v7;
        v8 = 0;
        do {
            v9 = (void *)(v1 + v8);
            if (v9 == NULL) goto continue_b6;
            v10 = v6 + v8;
            memcpy(v9, v10 - 320, 200);
            v11 = *(uint64_u *)(v10 - 120);
            *(uint64_u *)(v9 + 200) = v11;
            v12 = v9 + 208;
            *(uint32_u *)v12 = 0xffffffff;
            if (v11 != 0) {
                *(uint32_u *)v12 = (uint32_t)sub_145171ec0(v11);
            }
            *(uint64_u *)(v9 + 216) = *(uint64_u *)(v10 - 104);
            v13 = *(uint64_u *)(v10 - 8);
            if (v13 != 0) {
                ((fn_t)v13)(((uint64_t)v5 + v8) & 0xfffffffffffffff0, ((uint64_t)v7 + v8) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v9 + 304) = *(uint64_u *)(v10 - 16);
            *(uint64_u *)(v9 + 312) = v13;
            *(uint64_u *)(v9 + 320) = *(uint64_u *)v10;
        continue_b6:
            v8 = v8 + 328;
        } while (v4 != v8);
        v14 = 0;
        do {
            v15 = v3 + v14;
            v16 = *(uint64_u *)(v15 + 320);
            if (v16 != 0) {
                ((fn_t)v16)(((uint64_t)v7 + v14) & 0xfffffffffffffff0);
            }
            if (*(uint64_u *)(v15 + 200) != 0) {
                sub_145171ef0(*(uint32_u *)(v15 + 208));
            }
            v14 = v14 + 328;
        } while (v4 != v14);
    }
    v17 = a1->f0x8_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
