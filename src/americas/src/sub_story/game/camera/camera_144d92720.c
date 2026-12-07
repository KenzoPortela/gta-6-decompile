#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d92720.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"

void sub_144d92720(struct s_144d92720_0 *a1, struct s_144d92720_1 *a2, void *a3, void *a4)
{
    void *v1, *v4, *v5, *v7, *v8, *v12;
    int64_t v2;
    uint64_t v3, v11;
    uint8_t v6, v13;
    uint32_t v9, v10;

    if ((int32_t)a1->f0x17c_32 < 1) {
        return;
    }
    v1 = *(ptr_u *)a4;
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a3 + v3);
        v5 = *(ptr_u *)(v1 + v3);
        v7 = v4 + 1;
        v6 = *(uint8_t *)v4;
        *(uint8_t *)v5 = v6;
        *(uint8_t *)(v5 + 1) = (uint8_t)((*(uint8_t *)v7 + (uint64_t)v6 * 3 + 2) >> 2);
        v8 = v5 + 2;
        v9 = a2->f0x28_32;
        if (v9 == 2) goto continue_b5;
        v10 = v9 - 2;
        for (;;) {
            v11 = (uint64_t)*(uint8_t *)v7 * 3;
            *(uint8_t *)v8 = (uint8_t)((*(uint8_t *)(v7 - 1) + v11 + 1) >> 2);
            v7 = v7 + 1;
            *(uint8_t *)(v8 + 1) = (uint8_t)((*(uint8_t *)v7 + v11 + 2) >> 2);
            v12 = v8 + 2;
            if (v10 != 1) {
                v8 = v12;
                v10 = v10 - 1;
            } else {
                break;
            }
        }
        v5 = v8;
        v8 = v12;
    continue_b5:
        v13 = *(uint8_t *)v7;
        v2 = v2 + 1;
        *(uint8_t *)v8 = (uint8_t)((*(uint8_t *)(v7 - 1) + (uint64_t)v13 * 3 + 1) >> 2);
        *(uint8_t *)(v5 + 3) = v13;
    } while (v2 < (int32_t)a1->f0x17c_32);
    return;
}
