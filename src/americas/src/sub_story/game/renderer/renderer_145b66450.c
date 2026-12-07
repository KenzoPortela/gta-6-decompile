#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b66450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/renderer/renderer_141900c20.h"
#include "americas/src/sub_story/game/weapons/weapons_141d825c0.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"

void sub_145b66450(struct class_146523ca0 *a1, struct s_145b66450_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v8, v10;
    struct s_145b66450_33 *v3;
    struct s_141900c20_0 *v4;
    uint8_t v7, v9;

    v1 = *(uint32_u *)(a1->f0x488_64 + 808);
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (struct s_141900c20_0 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
        }
    } else {
        v4 = NULL;
    }
    v7 = a1->f0x96e_8;
    if ((a1->f0x6b0_8 & 0x10) == 0) {
        v8 = sub_1452cbad0(a2->f0x9c_32);
        v9 = 1;
        if ((uint8_t)v8 == 0) {
            a3 = (uint32_t)a3;
        } else {
            a3 = (uint32_t)a3;
            if ((*(uint8_t *)(a1->f0x498_64 + 848) & 8) != 0) {
                v10 = sub_141900c20(v4, 1);
                v9 = (uint8_t)v10 ^ 1;
            }
        }
    } else {
        v9 = 0;
    }
    sub_141d825c0(a2, v4, a3, a4, (v7 & 0x20) >> 5, v9);
    return;
}
