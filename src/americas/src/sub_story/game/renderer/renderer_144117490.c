#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144117490.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/peds/peds_141713b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1457b8920.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2c660.h"

void sub_144117490(struct s_144117490_0 *a1, void *a2)
{
    uint64_t v1, v4, v6, v7, v8, v9, v12, v13, v16, v17;
    uint32_t v2, v3;
    void *v5, *v10, *v11, *v14, *v15;
    uint8_t local_78[32];
    uint8_t local_58[32];

    sub_1457b8920(local_78);
    v1 = sub_145a2c660(*(uint64_u *)&g_14abcd240, a2, local_78);
    v2 = *(uint32_u *)&local_78[20];
    if ((uint8_t)v1 == 0) {
        v3 = v2;
        v4 = v2;
        v5 = *(ptr_u *)&local_78[24];
    } else {
        if (v2 == 0) goto L_b17;
        v6 = 0;
        v5 = *(ptr_u *)&local_78[24];
        v3 = v2;
        do {
            v7 = v6 << 4;
            if (*(uint32_u *)(v5 + v7 + 4) == 0) goto continue_b9;
            v8 = 32;
            v9 = 0;
            do {
                if ((*(uint8_t *)(*(uint64_u *)(v5 + v7 + 8) + v8) & 1) != 0) {
                    v10 = *(ptr_u *)(a1->f0x18_64 + v7 + 8);
                    sub_141713b40(local_58);
                    v11 = v10 + v8;
                    *(v256_u *)(v11 - 32) = *(v256_u *)local_58;
                    *(uint8_t *)v11 = *(uint8_t *)v11 & 0xfe;
                    v5 = *(ptr_u *)&local_78[24];
                }
                v9 = v9 + 1;
                v8 = v8 + 36;
            } while (v9 < *(uint32_u *)(v5 + v7 + 4));
            v3 = *(uint32_u *)&local_78[20];
        continue_b9:
            v6 = v6 + 1;
            v4 = v3;
        } while (v6 < v4);
    }
    if (v3 != 0) {
        v12 = v4 << 4;
        v13 = 0;
        do {
            v14 = v5 + v13;
            *(uint32_u *)(v14 + 4) = 0;
            v15 = v14 + 8;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)v14 = 0;
            *(uint64_u *)v15 = 0;
            v13 = v13 + 16;
        } while (v12 != v13);
    L_b17:
        v5 = *(ptr_u *)&local_78[24];
    }
    *(uint32_u *)&local_78[20] = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&local_78[16] = 0;
    *(uint64_u *)&local_78[24] = 0;
    if (*(uint16_u *)&local_78[10] != 0) {
        v17 = *(uint64_u *)local_78;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    return;
}
