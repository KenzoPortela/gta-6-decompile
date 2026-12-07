#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144117330.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1457b8920.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2c660.h"

void sub_144117330(struct s_144117330_0 *a1, void *a2)
{
    uint64_t v1, v4, v5, v9, v10, v12, v13, v14, v15, v18, v19;
    uint32_t v2, v8, v11;
    void *v3, *v6, *v7, *v16, *v17;
    uint8_t local_48[32];

    sub_1457b8920(local_48);
    v1 = sub_145a2c660(*(uint64_u *)&g_14abcd240, a2, local_48);
    v2 = *(uint32_u *)&local_48[20];
    if ((uint8_t)v1 == 0) {
        v3 = *(ptr_u *)&local_48[24];
    } else {
        if (v2 == 0) goto L_b17;
        v3 = *(ptr_u *)&local_48[24];
        v4 = 0;
        do {
            v5 = v4 << 4;
            v6 = v3 + v5;
            v7 = v6 + 4;
            v8 = *(uint32_u *)v7;
            if (v8 == 0) goto continue_b9;
            v9 = 32;
            v10 = 0;
            v11 = v8;
            do {
                v12 = *(uint64_u *)(v6 + 8) + v9;
                if ((*(uint8_t *)v12 & 1) == 0) goto continue_b8;
                v13 = *(uint64_u *)(a1->f0x18_64 + v5 + 8) + v9;
                if ((*(uint8_t *)v13 & 1) == 0) {
                    *(uint32_u *)v13 = *(uint32_u *)v12;
                    *(v256_u *)(v13 - 32) = *(v256_u *)(v12 - 32);
                    v11 = *(uint32_u *)v7;
                }
            continue_b8:
                v10 = v10 + 1;
                v9 = v9 + 36;
            } while (v10 < v11);
        continue_b9:
            v4 = v4 + 1;
        } while (v4 != v2);
    }
    if (v2 != 0) {
        v14 = (uint64_t)v2 << 4;
        v15 = 0;
        do {
            v16 = v3 + v15;
            *(uint32_u *)(v16 + 4) = 0;
            v17 = v16 + 8;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)v16 = 0;
            *(uint64_u *)v17 = 0;
            v15 = v15 + 16;
        } while (v14 != v15);
    L_b17:
        v3 = *(ptr_u *)&local_48[24];
    }
    *(uint32_u *)&local_48[20] = 0;
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&local_48[16] = 0;
    *(uint64_u *)&local_48[24] = 0;
    if (*(uint16_u *)&local_48[10] != 0) {
        v19 = *(uint64_u *)local_48;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    return;
}
