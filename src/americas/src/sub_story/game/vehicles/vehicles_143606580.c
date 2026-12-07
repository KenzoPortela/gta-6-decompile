#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143606580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_142dc6990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143605fd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void class_14647a010__vf5(uint64_t a1, struct s_14004dc20_0 *a2, void *a3)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a3;
    sub_1436065b0(a2, local_28);
    return;
}

void sub_1436065b0(struct s_14004dc20_0 *a1, void *a2)
{
    struct s_1436065b0_32 *v1;
    struct s_1436065b0_33 *v2;
    uint16_t v3;
    uint8_t local_78[32];
    uint8_t local_58[80];

    v1 = (struct s_1436065b0_32 *)sub_144e6ea00(a1, 0);
    if (v1 != NULL) {
        v2 = (struct s_1436065b0_33 *)sub_144f3a1d0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x638_16;
            if (v3 != 0) {
                *(uint64_u *)local_58 = 0x1200000012;
                *(v256_u *)&local_58[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_58[40] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_58[72] = 0;
                *(v256_u *)local_78 = *(v256_u *)a2;
                sub_143606640(v2->f0x630_64, v3, local_58, local_78);
            }
        }
    }
    return;
}

void sub_143606640(void *a1, uint16_t a2, struct s_143606640_2 *a3, struct s_143606640_3 *a4)
{
    uint32_t v1, v5, v6, v8, v10;
    void *v2, *v3;
    struct s_143606640_32 *v4;
    uint64_t v7, v9, v11, v12;
    uint8_t local_b8[40];
    uint8_t local_90[8];
    uint8_t local_88[72];

    if (a2 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = (void *)a3 + 8;
    v3 = a1 + ((uint64_t)a2 << 3);
    do {
        v4 = *(ptr_u *)a1;
        if (v4 == NULL) goto continue_b17;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0x1539ee8d)   == 0 || v4->f0x8_32 < v1) goto continue_b17;
        *(uint64_u *)local_90 = 18;
        v5 = a3->f0x4_32;
        if (v5 != 0) {
            if (v5 >= 19) {
                *(uint32_u *)local_90 = v5;
            }
            memcpy(local_88, v2, (uint64_t)v5 << 2);
            *(uint32_u *)&local_90[4] = v5;
        }
        v6 = v4->f0x14_32;
        if (v6 != 0) {
            v7 = 0;
            v8 = v6;
            do {
                v9 = v7 << 2;
                v10 = *(uint32_u *)((void *)v4 + v9 + 24);
                if (v10 != 0) {
                    *(uint32_u *)(local_b8 + v9 + 48) = v10;
                    v8 = v4->f0x14_32;
                }
                v7 = v7 + 1;
            } while (v7 < v8);
        }
        v11 = a4->f0x0_64;
        v12 = a4->f0x8_64;
        if (v11 == 0) {
            ((fn_t)v12)(local_90);
        } else {
            ((fn_t)v12)(v11, local_90);
        }
    continue_b17:
        a1 = a1 + 8;
    } while (a1 != v3);
    return;
}
