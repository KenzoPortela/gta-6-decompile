#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142652300.h"
#include "americas/src/sub_story/game/weapons/weapons_14230acf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142652300(uint64_t a1, struct s_142652300_1 *a2)
{
    uint16_t v1, v7, v11;
    void *v2, *v5, *v12, *v15;
    uint64_t v3, v4, v6, v9, v13, v14, v16;
    struct s_142652300_32 *v8, *v10;

    v1 = a2->f0x1a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x10_64;
        v3 = (uint64_t)v1 * 56;
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (*(uint16_u *)(v5 + 18) == 0) goto continue_b5;
            v6 = *(uint64_u *)(v5 + 8);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 56;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v7 = a2->f0xa_16;
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_142652300_32 *)a2->f0x0_64;
    v9 = (uint64_t)v7 * 56 + (uint64_t)v8;
    v10 = v8;
    do {
        v11 = v10->f0x32_16;
        if (v11 == 0) goto continue_b18;
        v12 = (void *)v10->f0x28_64;
        v13 = (uint64_t)v11 * 56;
        v14 = 0;
        do {
            v15 = v12 + v14;
            if (*(uint16_u *)(v15 + 18) == 0) goto continue_b15;
            v16 = *(uint64_u *)(v15 + 8);
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
        continue_b15:
            v14 = v14 + 56;
        } while (v13 != v14);
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
    continue_b18:
        v10 = (void *)v10 + 56;
    } while ((uint64_t)v10 != v9);
    if (v8 != NULL) {
        sub_144d9c130(v8); return;
    }
    return;
}
