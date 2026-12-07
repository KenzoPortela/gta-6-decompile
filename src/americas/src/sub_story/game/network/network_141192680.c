#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141192680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"

int32_t sub_141192680(struct s_141192680_0 *a1, struct s_141192680_1 *a2)
{
    uint32_t v1, v5, v6, v7, v11, v12, v13, v14;
    uint64_t v2, v4, v8, v10, v15;
    struct s_141192680_33 *v3;
    struct s_141192680_32 *v9;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a1->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    } else {
        v4 = 0;
    }
    v7 = a2->f0x17fc_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v11 = v9->f0x30_32;
            v12 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            v10 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
        }
    } else {
        v10 = 0;
    }
    if (v4 != v10) {
        v13 = 0;
    } else {
        sub_140019da0(a1->f0x1c_32, &local_24);
        sub_140540a90(a2, &local_28);
        if (local_24 != local_28) {
            return 0;
        }
        v14 = a1->f0x18_32;
        if ((uint8_t)sub_1452c83d0(a2->f0x15f0_8) == 0 || (a2->f0x15ea_8 & 1) == 0) {
            v15 = 0;
        } else {
            v15 = a2->f0x132c_32;
        }
        v13 = (v15 & 0xffffffffffffff00) | (uint8_t)(v14 == (uint32_t)v15);
    }
    return v13;
}
