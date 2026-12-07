#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420e9400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1420e93b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_1452d3dc0.h"

int32_t class_1466082d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e9400_32 *v1;
    void *v2, *v9, *v12;
    uint8_t v3, v4, v7;
    int8_t v5, v6;
    uint16_t v8, v11;
    uint64_t v10, v13;
    uint8_t local_12;
    uint8_t local_11;

    v1 = (struct s_1420e9400_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)sub_144f12500(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x14_8;
    if (v3 == 255) {
        return 0;
    }
    sub_1452d3dc0(v2, v3, &local_11, &local_12);
    v4 = local_11;
    v5 = v4;
    if (v4 == 0) {
        v5 = 0;
        v6 = this->f0x15_8;
        return this->f0x38_8 != 0 ? (uint32_t)(v5 >= v6) : (uint32_t)(v5 == v6);
    }
    v7 = local_12;
    if (v7 != 255) {
        v8 = this->f0x20_16;
        if (v8 != 0) {
            v9 = (void *)this->f0x18_64;
            v10 = 0;
            for (;;) {
                if (*(uint8_t *)(((char *)(v9)) + v10) == v7) {
                    v5 = 0;
                    v6 = this->f0x15_8;
                    return this->f0x38_8 != 0 ? (uint32_t)(v5 >= v6) : (uint32_t)(v5 == v6);
                }
                v10 = v10 + 1;
                if (v8 == v10) break;
            }
        }
    }
    v11 = this->f0x30_16;
    if (v11 == 0) {
        v6 = this->f0x15_8;
        return this->f0x38_8 != 0 ? (uint32_t)(v5 >= v6) : (uint32_t)(v5 == v6);
    }
    v12 = (void *)this->f0x28_64;
    v13 = 0;
    while (*(uint8_t *)(((char *)(v12)) + v13) != v4) {
        v13 = v13 + 1;
        if (v11 == v13) {
            v6 = this->f0x15_8;
            return this->f0x38_8 != 0 ? (uint32_t)(v5 >= v6) : (uint32_t)(v5 == v6);
        }
    }
    v5 = 0;
    v6 = this->f0x15_8;
    return this->f0x38_8 != 0 ? (uint32_t)(v5 >= v6) : (uint32_t)(v5 == v6);
}
