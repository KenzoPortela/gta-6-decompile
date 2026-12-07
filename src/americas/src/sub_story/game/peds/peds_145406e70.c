#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145406e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400967e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/camera/camera_141b8dc70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266a820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145406f90.h"

void sub_145406e70(struct s_145406e70_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v10, *v11;
    uint32_t v2;
    uint64_t v4, v13;
    struct s_145406e70_34 *v5;
    struct s_145406e70_35 *v6;
    uint8_t v7, v8, v9, v12, v16;
    struct s_145406e70_32 *v14;
    struct s_145406e70_33 *v15;
    uint8_t local_28[16];

    if (a2 != 0) {
        v1 = (void *)&g_1476d5590;
    } else {
        v1 = (void *)&g_1476d558c;
    }
    if (a1->f0xc4_32 == 2) {
        *(uint128_t *)local_28 = 0;
        sub_14266ab80(a1, local_28);
        v2 = *(uint32_u *)&local_28[4];
        v3 = *(ptr_u *)&local_28[8];
        if (v2 == 0) {
            a1->f0xf4_8 = 1;
            if (v3 == NULL) {
                return;
            }
        } else {
            v4 = 0;
            for (;;) {
                v5 = *(ptr_u *)(v3 + (v4 << 3));
                if (v5 == NULL) goto continue_b21;
                v6 = (struct s_145406e70_35 *)v5->f0x20_64;
                if (v6 == NULL) goto continue_b21;
                v7 = v6->f0x84_8;
                if ((v7 & 0x48) == 0 && (v7 & 3) != 0) {
                    v8 = 0;
                    break;
                }
            continue_b21:
                v4 = v4 + 1;
                if (v2 == v4) {
                    v8 = 1;
                    break;
                }
            }
            a1->f0xf4_8 = v8;
        }
        sub_144d9c130(v3);
    } else {
        v9 = *(uint8_t *)v1;
        sub_145406f90(local_28);
        v10 = *(ptr_u *)local_28;
        v11 = *(ptr_u *)&local_28[8];
        v12 = 1;
        if (v10 == v11) {
            a1->f0xf4_8 = v12;
            return;
        }
        v13 = (uint64_t)1 << (v9 & 0x3f);
        do {
            v14 = *(ptr_u *)v10;
            if (v14 == NULL || ((*(uint64_u *)(v10 + 16) >> 8) & v13) == 0) goto continue_145406ec0;
            v15 = (struct s_145406e70_33 *)v14->f0x20_64;
            if (v15 == NULL) goto continue_145406ec0;
            v16 = v15->f0x84_8;
            if ((v16 & 0x48) == 0 && (v16 & 3) != 0) {
                v12 = 0;
                break;
            }
        continue_145406ec0:
            v10 = v10 + 32;
        } while (v10 != v11);
        a1->f0xf4_8 = v12;
    }
    return;
}
