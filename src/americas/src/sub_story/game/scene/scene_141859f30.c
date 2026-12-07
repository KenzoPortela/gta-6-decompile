#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141859f30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd3b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"

uint64_t sub_141859f30(struct s_141859f30_0 *a1, void *a2)
{
    void *v1, *v3, *v8, *v10, *v15, *v17;
    uint32_t v2, v4, v5, v9;
    struct s_141859f30_32 *v6;
    uint64_t v7, v11, v12, v13, v14, v16;

    v1 = (void *)a1 + 5152;
    sub_140004b40(v1);
    v2 = a1->f0x8_32;
    v3 = (void *)a1->f0x10_64;
    v4 = *(uint32_u *)a2;
    v5 = (uint32_t)sub_1457cd320(v2, v3, v4);
    if (v5 == -1) {
        return sub_144d9dab0(v1);
    }
    v6 = *(ptr_u *)(v3 + (uint64_t)(v5 >> 4) * 272 + ((v5 & 0xf) << 4) + 24);
    if (v6 == NULL) {
        return sub_144d9dab0(v1);
    }
    v7 = sub_1457cd320(v2, v3, v4);
    if ((uint32_t)v7 != -1) {
        sub_1457cd3b0((void *)a1 + 8, (uint32_t)v7);
    }
    if (v6->f0x1320_8 == 1) {
        a1->f0x1414_32 = a1->f0x1414_32 - 1;
    }
    v8 = (void *)a1->f0x20_64;
    v9 = a1->f0x1c_32;
    if (v9 == 0) {
        v10 = v8;
    } else {
        v11 = (uint64_t)v9 << 3;
        v12 = v11 - 8;
        v13 = 0;
        for (;;) {
            v10 = v8 + v13;
            if (*(uint64_u *)v10 == (uint64_t)v6) break;
            v13 = v13 + 8;
            if (v11 == v13) goto L_b16;
        }
        if (v12 != v13) {
            v14 = v13 + 8;
            do {
                v15 = *(ptr_u *)(v8 + v14);
                if (v15 != v6) {
                    *(ptr_u *)v10 = v15;
                    v10 = v10 + 8;
                }
                v14 = v14 + 8;
            } while (v11 != v14);
        }
    }
    v16 = (uint64_t)v9 << 3;
    v17 = v8 + v16;
    if (v10 != v17) {
        memmove(v10, v17, v16 + a1->f0x20_64 - (uint64_t)v17);
        a1->f0x1c_32 = a1->f0x1c_32 - (uint32_t)(((uint64_t)v17 - (uint64_t)v10) >> 3);
    }
L_b16:
    sub_1457cd550(v6);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 80);
    return sub_144d9dab0(v1);
}
