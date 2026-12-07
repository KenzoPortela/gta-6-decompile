#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399f470.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t sub_14399f470(struct s_14399f470_0 *a1, void *a2, float a3, uint64_t a4)
{
    uint32_t v1, v2, v12, v13;
    void *v3, *v4, *v11, *v15, *v16;
    uint64_t v5, v6, v7, v8, v9, v10, v14;
    struct s_14017c310_0 *v17;
    uint16_t local_37;
    uint8_t local_35;
    uint32_t local_34;

    local_34 = as_u32(a3);
    v1 = *(uint32_u *)a2;
    v2 = a1->f0x4214_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x4218_64;
        v4 = v3;
        v5 = 0;
        do {
            if (*(uint32_u *)v4 == v1) {
                v6 = (uint32_t)v5;
                v7 = (v6 << 2) + (v6 << 3);
                *(uint32_u *)(v3 + v7) = v1;
                v8 = a1->f0x4218_64 + v7 + 4;
                *(uint32_u *)v8 = (*(uint32_u *)v8 & 0x80000000) + 1;
                v9 = a1->f0x4218_64 + v7 + 8;
                *(uint8_t *)v9 = (*(uint8_t *)v9 & 0xfe) | (uint8_t)a4;
                goto L_b16;
            }
            v5 = v5 + 1;
            v4 = v4 + 12;
        } while (v2 != v5);
    }
    if (v2 != a1->f0x4210_32) {
        v10 = v2;
        v11 = (void *)a1->f0x4218_64;
    } else {
        v12 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        if (v12 < 9) {
            v13 = v2;
            v11 = (void *)a1 + 0x4220;
        } else {
            v11 = (void *)sub_144d9c140(4, ((uint64_t)v12 << 2) + ((uint64_t)v12 << 3));
            v13 = a1->f0x4214_32;
        }
        if (v13 != 0) {
            v14 = v13;
            memcpy(v11, a1->f0x4218_64, (v14 << 2) + (v14 << 3));
        }
        v15 = (void *)a1->f0x4218_64;
        if (((v15 == NULL) | ((uint64_t)a1 + 0x4220 == (uint64_t)v15)) == 0) {
            sub_144d9c130(v15);
        }
        a1->f0x4218_64 = (uint64_t)v11;
        a1->f0x4210_32 = v12;
        v10 = a1->f0x4214_32;
        a4 = (uint32_t)a4;
    }
    a1->f0x4214_32 = v10 + 1;
    v16 = v11 + (uint64_t)(uint32_t)v10 * 12;
    *(uint32_u *)v16 = v1;
    *(uint32_u *)(v16 + 4) = 1;
    *(uint8_t *)(v16 + 8) = a4;
    *(uint16_u *)(v16 + 9) = local_37;
    *(uint8_t *)(v16 + 11) = local_35;
L_b16:
    v17 = (struct s_14017c310_0 *)sub_144e6e9f0(a1);
    return sub_14017c310(v17, (uint64_t)*(uint32_u *)a2 | 0x100000000, &local_34, 0x8000);
}
