#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140874720.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/network/network_14006a9c0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"

void sub_140874720(void *a1, uint8_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v14, v15;
    uint64_t v3, v7, v10, v12;
    struct s_140874720_32 *v4;
    int32_t v5;
    struct s_140874720_33 *v6;
    uint16_t v8;
    struct s_140874720_34 *v9, *v11;
    void *v13;

    v1 = a5;
    if ((uint32_t)sub_14006a9c0(v1) == 2) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = a3;
    for (;;) {
        v4 = (struct s_140874720_32 *)sub_140065fb0(a2, v3);
        if (v4 == NULL) {
            v2 = 0;
            break;
        }
        v5 = v4->f0xc_32;
        if (v5 >= 1) {
            v6 = (struct s_140874720_33 *)v4->f0x10_64;
            v7 = v5;
            while (v6->f0x0_32 != a4) {
                if (v7 == 1) goto L_b14;
                v6 = (void *)v6 + 184;
                v7 = v7 - 1;
            }
            v8 = v6->f0xb0_16;
            if (v8 != 0) {
                v9 = (struct s_140874720_34 *)v6->f0xa8_64;
                v10 = v8;
                v11 = v9;
                do {
                    v12 = v10 >> 1;
                    v13 = (void *)v11 + ((v12 + (v10 & 0xfffffffffffffffe)) << 3);
                    v14 = *(uint32_u *)v13;
                    v10 = v14 >= v1 ? v12 : ~v12 + v10;
                    v11 = (struct s_140874720_34 *)(v14 < v1 ? (uint64_t)v13 + 24 : (uint64_t)v11);
                } while ((int64_t)v10 > 0);
                if ((uint64_t)v11 != (uint64_t)v9 + (uint64_t)v8 * 24 && v11->f0x0_32 == v1 && v11->f0xc_32 != 0) {
                    v2 = *(uint32_u *)v11->f0x10_64;
                    break;
                }
            }
        }
    L_b14:
        v15 = v4->f0x4_32;
        if (v15 == 0) {
            v2 = 0;
            break;
        }
        v3 = v15;
    }
    *(uint32_u *)a1 = v2;
    return;
}
