#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140299310.h"
#include "americas/src/sub_story/game/network/network_140115100.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/physics/physics_14517c090.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"
#include "americas/src/sub_story/game/script/script_1453d5660.h"

uint64_t sub_140299310(struct s_140299310_0 *a1, struct s_140299310_1 *a2, struct s_140299310_2 *a3)
{
    void *v1, *v7, *v13;
    struct s_140299310_32 *v2;
    struct s_140299310_33 *v3;
    uint8_t v4, v10, v14;
    uint64_t v5, v11;
    struct s_140299310_34 *v6;
    uint16_t v8, v9;
    struct s_1453d5660_0 *v12;
    struct s_14517c090_3 *v15;
    uint8_t local_24[5];
    uint8_t local_1e[5];

    v1 = (void *)a1->f0x40_64;
    if (v1 == NULL) {
        v2 = (struct s_140299310_32 *)a2->f0x0_64;
        v3 = (struct s_140299310_33 *)a2->f0x10_64;
        v4 = v3->f0x2c_32;
        if ((v2->f0x2c_8 & 2) != 0) {
            if ((v4 & 2) != 0) {
                return 0;
            }
            v5 = 0;
        } else {
            if ((v4 & 2) == 0) {
                v6 = (struct s_140299310_34 *)a1->f0x38_64;
                v7 = (void *)v3->f0x40_64;
                v8 = 0xffff;
                if (v7 == NULL) {
                    v9 = 0xffff;
                    v10 = 0;
                } else if (*(uint8_t *)(v7 + 16) != 4) {
                    v9 = 0xffff;
                    v10 = 0;
                } else if ((*(uint8_t *)(v7 + 256) & 1) != 0) {
                    v9 = v3->f0x1c_16;
                    v10 = 1;
                } else {
                    v9 = 0xffff;
                    v10 = 0;
                }
                v11 = a1->f0x18_64;
                v12 = (struct s_1453d5660_0 *)v6->f0x20_64;
                *(uint16_u *)local_24 = v3->f0xc_16;
                *(uint16_u *)&local_24[2] = v9;
                *(uint8_t *)&local_24[4] = v10;
                v13 = (void *)v2->f0x40_64;
                if (v13 == NULL) {
                    v14 = 0;
                } else if (*(uint8_t *)(v13 + 16) != 4) {
                    v14 = 0;
                } else if ((*(uint8_t *)(v13 + 256) & 1) != 0) {
                    v8 = v2->f0x1c_16;
                    v14 = 1;
                } else {
                    v14 = 0;
                }
                *(uint16_u *)local_1e = v2->f0xc_16;
                *(uint16_u *)&local_1e[2] = v8;
                *(uint8_t *)&local_1e[4] = v14;
                v15 = (struct s_14517c090_3 *)sub_1453d5660(v12, a1->f0x10_64, a1->f0x48_32, local_1e, local_24, v11);
                if (v15 == NULL) {
                    return 0;
                }
                sub_14517c090(a1, a2, a3, v15);
                return (uint64_t)v15;
            }
            v5 = 1;
        }
        sub_145274e70(a1, a2, v5, a3);
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, a1, a2, a3)   != 0) {
        a3->f0x88_8 = a3->f0x88_8 | 0x40;
    }
    return 0;
}
