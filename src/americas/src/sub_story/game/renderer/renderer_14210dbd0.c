#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14210dbd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/network/network_140d66160.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"

int32_t sub_14210dbd0(struct class_146663950 *a1)
{
    uint64_t rbp;
    uint32_t v1, v3, v5, v6, v7, v10;
    struct s_140d66160_1 *v2;
    struct s_14210dbd0_32 *v4;
    struct s_14210dbd0_33 *v8;
    uint64_t v9;
    struct s_14210dbd0_34 *v11;

    v1 = a1->f0x1c8_32;
    if ((v1 >> 30) & 1) {
        return 0;
    }
    v2 = (struct s_140d66160_1 *)a1->f0x10_64;
    v3 = a1->f0x140_32;
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    v5 = v3 & 0x1ffff;
    v6 = v4->f0x30_32;
    v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    v8 = (struct s_14210dbd0_33 *)sub_144eb3780(*(uint32_u *)(((((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5 * v4->f0x8_32 + v4->f0x0_64 : 0) + 156));
    v9 = (rbp & 0xffffffffffffff00) | 1;
    if (v8 == NULL) {
        return v9;
    }
    if ((v1 >> 26) & 1) {
        if ((uint8_t)sub_140d66160(v8, v2, 0, 1) == 0) {
            return 0;
        }
        v9 = 0;
    }
    v10 = a1->f0x318_32;
    if ((uint8_t)sub_1451edeb0(v8->f0x8_64, v10) != 0) {
        v11 = (struct s_14210dbd0_34 *)sub_14528e870((void *)v8 + 280, v10);
        if (v11 != NULL) {
            if ((uint8_t)sub_14020cf90(v11->f0x10_64, v2) == 0) {
                return (v9 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}
