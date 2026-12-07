#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143605fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_142dc6990.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void class_14647a0a0__vf5(uint64_t a1, struct s_14004dc20_0 *a2, void *a3)
{
    struct s_143605fd0_32 *v1;
    struct s_143605fd0_33 *v2;
    uint16_t v3;
    uint8_t local_58[32];
    uint8_t local_2c[36];

    v1 = (struct s_143605fd0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_143605fd0_33 *)sub_144f3a1d0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x638_16;
            if (v3 != 0) {
                *(uint64_u *)local_2c = 0x700000007;
                *(uint128_u *)&local_2c[8] = 0;
                *(uint128_u *)&local_2c[20] = 0;
                *(v256_u *)local_58 = *(v256_u *)a3;
                sub_143606050(v2->f0x630_64, v3, local_2c, local_58);
            }
        }
    }
    return;
}

void sub_143606050(void *a1, uint16_t a2, struct s_143606050_2 *a3, struct s_143606050_3 *a4)
{
    uint32_t v1, v5, v6, v8, v10;
    void *v2, *v3;
    struct s_143606050_32 *v4;
    uint64_t v7, v9, v11, v12;
    uint8_t local_88[36];
    uint8_t local_64[8];
    uint8_t local_5c[28];

    if (a2 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = (void *)a3 + 8;
    v3 = a1 + ((uint64_t)a2 << 3);
    do {
        v4 = *(ptr_u *)a1;
        if (v4 == NULL) goto continue_b17;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0xff556f06)   == 0 || v4->f0x8_32 < v1) goto continue_b17;
        *(uint64_u *)local_64 = 7;
        v5 = a3->f0x4_32;
        if (v5 != 0) {
            if (v5 >= 8) {
                *(uint32_u *)local_64 = v5;
            }
            memcpy(local_5c, v2, (uint64_t)v5 << 2);
            *(uint32_u *)&local_64[4] = v5;
        }
        v6 = v4->f0x14_32;
        if (v6 != 0) {
            v7 = 0;
            v8 = v6;
            do {
                v9 = v7 << 2;
                v10 = *(uint32_u *)((void *)v4 + v9 + 24);
                if (v10 != 0) {
                    *(uint32_u *)(local_88 + v9 + 44) = v10;
                    v8 = v4->f0x14_32;
                }
                v7 = v7 + 1;
            } while (v7 < v8);
        }
        v11 = a4->f0x0_64;
        v12 = a4->f0x8_64;
        if (v11 == 0) {
            ((fn_t)v12)(local_64);
        } else {
            ((fn_t)v12)(v11, local_64);
        }
    continue_b17:
        a1 = a1 + 8;
    } while (a1 != v3);
    return;
}
