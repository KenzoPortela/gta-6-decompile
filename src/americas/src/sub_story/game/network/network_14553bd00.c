#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14553bd00.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140155dd0.h"
#include "americas/src/sub_story/game/network/network_141bc5a80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14553bd00(struct s_14553bd00_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v7, v18, v20, v23, v26;
    uint32_t v3, v16, v17;
    void *v4, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v19, *v21, *v22;
    struct s_14553bd00_32 *v6;
    uint16_t v24, v25;
    uint32_t local_64;
    uint64_t local_60;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 4) + (v1 << 6));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        local_64 = a2;
        local_60 = v2;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6);
        v6 = (struct s_14553bd00_32 *)(v2 + 56);
        v7 = 56;
        for (;;) {
            if ((uint64_t)v6 == 56) goto continue_b6;
            v8 = v4 + v7;
            *(uint64_u *)((void *)v6 - 56) = *(uint64_u *)(v8 - 56);
            v9 = v8 - 48;
            *(uint8_t *)((void *)v6 - 48) = *(uint8_t *)v9;
            v10 = v8 - 40;
            *(uint64_u *)((void *)v6 - 40) = *(uint64_u *)v10;
            v11 = v8 - 32;
            *(uint32_u *)((void *)v6 - 32) = *(uint32_u *)v11;
            *(uint64_u *)v10 = 0;
            *(uint32_u *)v11 = 0;
            *(uint8_t *)v9 = 1;
            v12 = v8 - 24;
            *(uint8_t *)((void *)v6 - 24) = *(uint8_t *)v12;
            v13 = v8 - 16;
            *(uint64_u *)((void *)v6 - 16) = *(uint64_u *)v13;
            v14 = v8 - 8;
            *(uint32_u *)((void *)v6 - 8) = *(uint32_u *)v14;
            *(uint64_u *)v13 = 0;
            *(uint32_u *)v14 = 0;
            *(uint8_t *)v12 = 1;
            *(uint128_u *)v6 = 0;
            v15 = v8 + 4;
            v16 = *(uint32_u *)v15;
            v17 = *(uint32_u *)v8;
            if (((v17 != 0) | (v16 == 0)) != 1) {
                sub_141bc5a80(v6, v16);
                memcpy(v6->f0x8_64, *(uint64_u *)(v8 + 8), (uint64_t)*(uint32_u *)v15 << 3);
                v18 = v6->f0x8_64;
                v6->f0x0_64 = *(uint64_u *)v8;
                *(uint64_u *)v8 = 0;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
            } else {
                v6->f0x0_32 = v17;
                v6->f0x4_32 = v16;
                *(uint32_u *)v15 = 0;
            }
            v6->f0x8_64 = 0;
            v19 = v8 + 8;
            v6->f0x8_64 = *(uint64_u *)v19;
            *(uint64_u *)v19 = 0;
            *(uint32_u *)v8 = 0;
            v6->f0x10_64 = *(uint64_u *)(v8 + 16);
        continue_b6:
            if (v7 - v5 != -24) {
                v6 = (void *)v6 + 80;
                v7 = v7 + 80;
            } else {
                break;
            }
        }
        v20 = 0;
        do {
            v21 = v4 + v20;
            *(uint32_u *)(v21 + 60) = 0;
            v22 = v21 + 64;
            v23 = *(uint64_u *)v22;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            *(uint32_u *)(v21 + 56) = 0;
            *(uint64_u *)v22 = 0;
            v24 = *(uint16_u *)(v21 + 50);
            if (v24 != 0) {
                sub_140155dd0(*(uint64_u *)(v21 + 40), v24);
            }
            v25 = *(uint16_u *)(v21 + 26);
            if (v25 != 0) {
                sub_140155dd0(*(uint64_u *)(v21 + 16), v25);
            }
            v20 = v20 + 80;
        } while (v5 != v20);
    }
    v26 = a1->f0x8_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
