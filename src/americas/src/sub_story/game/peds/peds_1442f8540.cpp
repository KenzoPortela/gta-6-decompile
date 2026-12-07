#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442f8540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_14050ce60.h"
#include "americas/src/sub_story/game/peds/peds_140bd27a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/script/script_1419727c0.h"
#include "americas/src/sub_story/game/peds/peds_1442f8510.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"

void class_1465ca140::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1442f8540_32 *v1;
    struct s_1442f8540_33 *v2;
    uint8_t v3;
    uint32_t v4, v5, v7, v10, v11, v13;
    struct s_140217560_2 *v6;
    uint64_t v8, v12, v14;
    void *v9;
    uint8_t local_2f8[48];
    uint8_t local_2c8[8];
    uint8_t local_2c0[40];
    uint8_t local_298[288];
    uint8_t local_178[8];
    uint8_t local_170[40];
    uint8_t local_148[288];

    v1 = (struct s_1442f8540_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442f8540_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = this->f0x10_8;
    v4 = v2->f0x554_32;
    v5 = ((-(uint32_t)this->f0x11_8 ^ v4) & 0x40) ^ ((v4 & 0xffffffdf) | (-v3 & 0x20));
    v2->f0x554_32 = v5;
    v6 = (struct s_140217560_2 *)((void * (*)(FD_ANYARGS))sub_1453fb7b0)(v2, (uint8_t)v5);
    if (((v6 == NULL) | (v3 ^ 1)) != 0) {
        return;
    }
    if ((uint8_t)sub_140bd27a0(v1, v6, 0xff6b3ec6) != 0) {
        return;
    }
    v7 = v1->f0x9c_32;
    v8 = ((uint64_t)(sub_1450e1520(v7)));
    if (v8 == 0) {
        return;
    }
    if ((uint8_t)sub_144e238f0(v7) != 0) {
        v9 = (void *)sub_14050d320(((struct class_1463e5de0 *)(v1->f0x20_64)), v7, 0, 1, 0);
        if (v9 != NULL) {
            if ((uint8_t)sub_1450e1330(v9, 4) != 0) {
                v10 = v2->f0x14_32;
                if ((int8_t)v10 >= 0) {
                    v2->f0x14_32 = v10 | 0x80;
                    if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                        ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 39);
                    }
                }
            }
        }
    }
    *(uint64_u *)&local_2f8[4] = 3;
    *(uint8_t *)&local_2f8[12] = 0;
    *(uint16_u *)&local_2f8[13] = 257;
    *(uint32_u *)&local_2f8[16] = 0;
    *(uint8_t *)&local_2f8[20] = 0;
    *(uint128_u *)&local_2f8[24] = 0;
    *(uint64_u *)&local_2f8[40] = 0;
    *(uint8_t *)&local_2f8[8] = (uint8_t)sub_144e238f0(v1->f0x9c_32);
    *(uint8_t *)&local_2f8[15] = 1;
    *(uint32_u *)local_2f8 = 0;
    *(uint64_u *)local_178 = 2;
    *(uint64_u *)&local_170[32] = 18;
    sub_1419727c0(v1, ((struct s_141137610_1 *)(local_178)));
    v11 = *(uint32_u *)&local_178[4];
    *(uint64_u *)local_2c8 = 2;
    if (v11 != 0) {
        v12 = (uint64_t)v11 << 4;
        if (v11 >= 3) {
            *(uint32_u *)local_2c8 = v11;
        }
        memcpy(local_2c0, local_170, v12);
        *(uint32_u *)&local_2c8[4] = v11;
    }
    v13 = *(uint32_u *)&local_170[36];
    *(uint64_u *)&local_2c0[32] = 18;
    if (v13 != 0) {
        v14 = (uint64_t)v13 << 4;
        if (v13 >= 19) {
            *(uint32_u *)&local_2c0[32] = v13;
        }
        memcpy(local_298, local_148, v14);
        *(uint32_u *)&local_2c0[36] = v13;
    }
    sub_1411375d0(((void *)(v8)), ((struct s_1411375d0_1 *)(local_2c8)), ((struct s_141138980_2 *)(local_2f8)));
    return;
}
