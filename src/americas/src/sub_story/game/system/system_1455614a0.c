#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1455614a0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1455614a0(struct s_1455614a0_0 *a1, struct s_1455614a0_1 *a2, struct s_1455614a0_2 *a3)
{
    uint16_t v1, v4, v5, v13;
    uint64_t v2, v7, v9, v15, v16, v19, v20;
    struct s_1455614a0_32 *v3, *v6;
    void *v8, *v10, *v11, *v12, *v14, *v17, *v18, *v21;

    v1 = a1->f0x62_16;
    if (v1 != a1->f0x60_16) {
        v2 = v1;
        v3 = (struct s_1455614a0_32 *)a1->f0x68_64;
    } else {
        v4 = (v1 > 1 ? (uint32_t)v1 >> 1 : 1) + v1;
        v3 = (struct s_1455614a0_32 *)sub_144d9c140(8, (uint32_t)v4 << 4);
        v5 = a1->f0x62_16;
        if (v5 != 0) {
            v6 = (struct s_1455614a0_32 *)a1->f0x68_64;
            v7 = (uint32_t)v5 << 4;
            v8 = (void *)v6 + v7;
            v9 = 0;
            do {
                v10 = (void *)v3 + v9;
                if (v10 != NULL) {
                    v11 = (void *)v6 + v9;
                    *(uint64_u *)v10 = *(uint64_u *)v11;
                    v12 = v11 + 8;
                    *(uint32_u *)(v10 + 8) = *(uint32_u *)v12;
                    *(uint64_u *)v11 = 0;
                    *(uint32_u *)v12 = 0;
                }
                v9 = v9 + 16;
            } while (v7 != v9);
            do {
                v13 = v6->f0xa_16;
                if (v13 == 0) goto continue_b13;
                v14 = (void *)v6->f0x0_64;
                v15 = (uint64_t)((uint32_t)v13 << 3) * 3;
                v16 = 0;
                do {
                    v17 = v14 + v16;
                    *(uint32_u *)(v17 + 12) = 0;
                    v18 = v17 + 16;
                    v19 = *(uint64_u *)v18;
                    if (v19 != 0) {
                        sub_144d9c130(v19);
                    }
                    *(uint32_u *)(v17 + 8) = 0;
                    *(uint64_u *)v18 = 0;
                    v16 = v16 + 24;
                } while (v15 != v16);
                if (v14 != NULL) {
                    sub_144d9c130(v14);
                }
            continue_b13:
                v6 = (void *)v6 + 16;
            } while (v6 != v8);
        }
        v20 = a1->f0x68_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        a1->f0x68_64 = (uint64_t)v3;
        a1->f0x60_16 = v4;
        v2 = a1->f0x62_16;
    }
    a1->f0x62_16 = v2 + 1;
    if (v3 != NULL) {
        v21 = (void *)v3 + ((uint32_t)(uint16_t)v2 << 4);
        *(uint64_u *)v21 = a3->f0x28_64;
        *(uint32_u *)(v21 + 8) = a3->f0x30_32;
        a3->f0x28_64 = 0;
        a3->f0x30_32 = 0;
    }
    a2->f0x26_16 = v1;
    return;
}
