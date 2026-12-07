#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f690d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f690d0(struct s_141f690d0_0 *a1, struct s_141f690d0_1 *a2, struct s_141f690d0_2 *a3)
{
    uint32_t v1, v5, v8, v9, v11, v14, v19, v22, v30, v35, v37, v39;
    struct s_141f690d0_32 *v2, *v20;
    uint64_t v3, v4, v6, v12, v13, v16, v17, v21, v26, v27, v28, v29, v32, v33, v34;
    uint16_t v7, v31;
    void *v10, *v15, *v18, *v24, *v25, *v36, *v38, *v40;
    int16_t v23;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_141f690d0_32 *)a1->f0x20_64;
    v3 = (uint64_t)v1 << 4;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(uint16_u *)((void *)v2 + v4 + 8);
        v4 = v4 + 16;
        v8 = v5 + v7;
        v9 = v6 + (uint64_t)v7 * 3 - 6;
        v5 = v8;
        v6 = v9;
    } while (v3 != v4);
    if (a2->f0x0_32 < v9) {
        v10 = (void *)sub_144d9c140(2, (uint64_t)v9 << 1);
        v11 = a2->f0x4_32;
        if (v11 != 0) {
            memcpy(v10, a2->f0x8_64, (uint64_t)v11 << 1);
        }
        v12 = a2->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a2->f0x8_64 = (uint64_t)v10;
        a2->f0x0_32 = v9;
    }
    if (a3->f0x0_32 < v8) {
        v13 = sub_144d9c140(4, (uint64_t)v8 << 3);
        v14 = a3->f0x4_32;
        v15 = (void *)a3->f0x8_64;
        if (v14 != 0) {
            v16 = (uint64_t)v14 << 3;
            v17 = 0;
            do {
                v18 = (void *)(v13 + v17);
                if (v18 != NULL) {
                    *(uint64_u *)v18 = *(uint64_u *)(v15 + v17);
                }
                v17 = v17 + 8;
            } while (v16 != v17);
        }
        if (v15 != NULL) {
            sub_144d9c130(v15);
        }
        a3->f0x8_64 = v13;
        a3->f0x0_32 = v8;
    }
    v19 = a1->f0x1c_32;
    if (v19 == 0) {
        return;
    }
    v20 = (struct s_141f690d0_32 *)a1->f0x20_64;
    v21 = ((uint64_t)v19 << 4) + (uint64_t)v20;
    do {
        v22 = a3->f0x4_32;
        v23 = v20->f0x8_16;
        if (v23 >= 1) {
            v24 = (void *)a3->f0x8_64;
            if (v24 == NULL) {
                a3->f0x4_32 = v22 + (uint64_t)(uint16_t)(v23 - 1) + 1;
            } else {
                v25 = (void *)v20->f0x0_64;
                v26 = (int64_t)v23 << 4;
                v27 = 0;
                v28 = v22;
                do {
                    v29 = *(uint64_u *)(v25 + v27);
                    v30 = v28 + 1;
                    v27 = v27 + 16;
                    a3->f0x4_32 = v30;
                    *(uint64_u *)(v24 + ((uint64_t)(uint32_t)v28 << 3)) = v29;
                    v28 = v30;
                } while (v26 != v27);
            }
        }
        if ((int16_t)(v23 - 2) < 1) goto continue_141f69250;
        v31 = v22 + (uint64_t)v23 - 1;
        v32 = v22 - 2;
        v33 = v22 - 3;
        v34 = v23;
        for (;;) {
            v35 = a2->f0x4_32;
            v36 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v35 + 1;
            *(uint16_u *)(v36 + ((uint64_t)v35 << 1)) = v33 + v34;
            v37 = a2->f0x4_32;
            v38 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v37 + 1;
            *(uint16_u *)(v38 + ((uint64_t)v37 << 1)) = v32 + v34;
            v39 = a2->f0x4_32;
            v40 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v39 + 1;
            *(uint16_u *)(v40 + ((uint64_t)v39 << 1)) = v31;
            if ((uint16_t)((uint32_t)v34 - 2) > 1) {
                v34 = (uint32_t)(v34 - 1);
            } else {
                break;
            }
        }
    continue_141f69250:
        v20 = (void *)v20 + 16;
    } while ((uint64_t)v20 != v21);
    return;
}
