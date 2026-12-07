#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14594c880.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14594c880(struct s_14594c880_0 *a1, struct s_14594c880_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3, *v5;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_14594c900(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = a2->f0x58_64;
        v5 = v3 + (uint64_t)(uint32_t)v2 * 104;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v5 + 15) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v5 + 80) = a2->f0x50_64;
        *(uint64_u *)(v5 + 88) = v4;
        *(uint64_u *)(v5 + 96) = a2->f0x60_64;
    }
    return;
}

void sub_14594c900(struct s_14594c900_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v7, v10, v11, v12, v13;
    uint32_t v2;
    void *v3, *v5, *v6, *v8, *v9;
    uint64_t local_48;

    v1 = sub_144d9c140(8, (uint64_t)a2 * 104);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 104;
        v5 = (void *)(v1 + 15);
        local_48 = (uint64_t)v5;
        v6 = v3 + 15;
        v7 = 0;
        do {
            v8 = (void *)(v1 + v7);
            if (v8 == NULL) goto continue_b6;
            v9 = v3 + v7;
            v10 = *(uint64_u *)(v9 + 88);
            if (v10 != 0) {
                ((fn_t)v10)(((uint64_t)v5 + v7) & 0xfffffffffffffff0, ((uint64_t)v6 + v7) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v8 + 80) = *(uint64_u *)(v9 + 80);
            *(uint64_u *)(v8 + 88) = v10;
            *(uint64_u *)(v8 + 96) = *(uint64_u *)(v9 + 96);
        continue_b6:
            v7 = v7 + 104;
        } while (v4 != v7);
        v11 = 0;
        do {
            v12 = *(uint64_u *)(v3 + v11 + 96);
            if (v12 != 0) {
                ((fn_t)v12)(((uint64_t)v6 + v11) & 0xfffffffffffffff0);
            }
            v11 = v11 + 104;
        } while (v4 != v11);
    }
    v13 = a1->f0x8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
