#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142073fd0.h"
#include "americas/src/sub_story/game/peds/peds_143aa1870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142073fd0(struct s_142073fd0_0 *a1, uint32_t a2)
{
    struct s_142073fd0_32 *v1, *v2, *v4, *v14;
    uint64_t v3, v6, v7, v11, v15, v16;
    struct s_143aa2bb0_1 *v5;
    void *v8, *v9, *v10, *v12;
    uint16_t v13;

    v1 = (struct s_142073fd0_32 *)a1->f0x0_64;
    v2 = (struct s_142073fd0_32 *)sub_144d9c140(8, 0x4b2d0);
    v3 = a2;
    if (a2 != 0) {
        v4 = v2;
        v5 = (void *)v1 + 16;
        v6 = v3 * 0x2818;
        do {
            if (v4 != NULL) {
                v4->f0x8_32 = *(uint32_u *)((void *)v5 - 8);
                v4->f0x0_64 = *(uint64_u *)((void *)v5 - 16);
                sub_143aa2bb0((void *)v4 + 16, v5);
            }
            v4 = (void *)v4 + 0x2818;
            v5 = (void *)v5 + 0x2818;
            v6 = v6 - 0x2818;
        } while (v6 != 0);
        if (a2 == 30) goto L_b7;
    }
    v7 = v3 * 0x2818;
    v8 = (void *)v2 + v7;
    do {
        if (v2 == NULL) goto continue_142074066;
        v9 = (void *)v2 + v7;
        *(uint32_u *)v9 = 0x1ffff;
        v10 = v9 + 4;
        *(uint8_t *)v10 = *(uint8_t *)v10 & 0xfe;
        *(uint32_u *)(v9 + 8) = 0xffffffff;
        v11 = 48;
        do {
            v12 = v8 + v11;
            *(uint32_u *)(v12 - 24) = 0;
            *(uint64_u *)(v12 - 32) = 0;
            *(uint64_u *)(v12 - 16) = 0;
            *(uint32_u *)(v12 - 8) = 0;
            *(uint8_t *)v12 = *(uint8_t *)v12 & 0xfe;
            v11 = v11 + 40;
        } while (v11 != 0x2830);
        *(uint32_u *)(v9 + 0x2810) = 256;
    continue_142074066:
        v7 = v7 + 0x2818;
        v8 = v8 + 0x2818;
    } while (v7 != 0x4b2d0);
L_b7:
    v13 = a1->f0xa_16;
    if (v13 != 0) {
        v14 = v1;
        v15 = (uint64_t)v13 * 0x2818;
        for (;;) {
            sub_143aa2a40(v14);
            v14 = (void *)v14 + 0x2818;
            v16 = v15 - 0x2818;
            if (v15 == 0x2818) break;
            v15 = v16;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = 30;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
