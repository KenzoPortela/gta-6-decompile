#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1410316c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de20.h"
#include "americas/src/sub_story/game/peds/peds_1407f3590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1410316c0(struct s_1410316c0_0 *a1, void *a2)
{
    struct s_1410316c0_32 *v1, *v2, *v3, *v4;
    uint16_t v5, v8, v11, v14;
    struct s_1410316c0_34 *v6;
    uint64_t v7, v10, v13;
    struct s_1410316c0_35 *v9;
    struct s_1410316c0_36 *v12;
    struct s_1410316c0_33 *v15;
    void *v16;

    for (;;) {
        v1 = (struct s_1410316c0_32 *)a1->f0x10_64;
        v2 = v1;
        while (v2 != NULL) {
            if (v2->f0x0_64 != (uint64_t)a2) goto continue_1410316e8;
            if (v1->f0x0_64 != (uint64_t)a2) {
                v3 = v1;
                for (;;) {
                    v4 = (struct s_1410316c0_32 *)v3->f0x8_64;
                    if (v4 == NULL) goto break_b5;
                    if (v4->f0x0_64 != (uint64_t)a2) {
                        v3 = v4;
                    } else {
                        break;
                    }
                }
            } else {
                v4 = v1;
                v3 = NULL;
            }
            *(uint64_u *)(v1 == v4 ? (uint64_t)&a1->f0x10_64 : (uint64_t)&v3->f0x8_64) = v4->f0x8_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
            break;
        continue_1410316e8:
            v2 = (struct s_1410316c0_32 *)v2->f0x8_64;
        }
    break_b5:
        v5 = a1->f0x18_16;
        if (v5 != 0xffff) {
            v6 = *(ptr_u *)&g_149f148f0;
            if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v5 << 2)) & v6->f0x30_32) == 0) {
                v7 = v6->f0x0_64;
                if (v7 != 0) {
                    sub_1410316c0(v7 + v5 * v6->f0x8_32, a2);
                }
            }
        }
        v8 = a1->f0x1a_16;
        if (v8 != 0xffff) {
            v9 = *(ptr_u *)&g_149f148f0;
            if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v8 << 2)) & v9->f0x30_32) == 0) {
                v10 = v9->f0x0_64;
                if (v10 != 0) {
                    sub_1410316c0(v10 + v8 * v9->f0x8_32, a2);
                }
            }
        }
        v11 = a1->f0x1c_16;
        if (v11 != 0xffff) {
            v12 = *(ptr_u *)&g_149f148f0;
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v11 << 2)) & v12->f0x30_32) == 0) {
                v13 = v12->f0x0_64;
                if (v13 != 0) {
                    sub_1410316c0(v13 + v11 * v12->f0x8_32, a2);
                }
            }
        }
        v14 = a1->f0x1e_16;
        if (v14 == 0xffff) break;
        v15 = *(ptr_u *)&g_149f148f0;
        if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v14 << 2)) & v15->f0x30_32) != 0) break;
        v16 = (void *)v15->f0x0_64;
        if (v16 == NULL) break;
        a1 = v16 + v14 * v15->f0x8_32;
    }
    return;
}
