#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144413150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/weapons/weapons_144413070.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t class_14660d3d0::vf4(struct s_140001140_32 *a2)
{
    void *v1;
    uint64_t v2, v3, v4;
    int32_t v5;
    uint32_t v6, v7, v8;
    uint128_t v9;
    uint64_t local_150;
    uint8_t local_148[258];

    v1 = (void *)a2->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = VCALL(v1, 6)(v1);
    if ((int32_t)v3 < 1) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = this->f0x18_64;
    if (v4 == 0) {
        v5 = v3;
    } else {
        local_150 = v3;
        v6 = v3 - 1;
        v7 = 0;
        v5 = 0;
        for (;;) {
            if (v4 == 0) {
                v8 = 1;
            } else {
                *(uint16_u *)local_148 = 0;
                *(uint8_t *)&local_148[2] = 1;
                *(uint16_u *)&local_148[72] = 0;
                *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_148[112] = 0;
                *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
                sub_144ed0120(local_148, 0, ((void *)(VCALL(v1, 10)(v1, v7))));
                v8 = (uint8_t)sub_14519fae0(((struct class_146600350 *)(this->f0x18_64)), ((struct s_1400704c0_1 *)(local_148)));
            }
            v5 = v5 + v8;
            if (v6 == v7) {
                v3 = local_150;
                break;
            }
            v4 = this->f0x18_64;
            v7 = v7 + 1;
        }
    }
    v9 = insert128(__clobbered_xmm1, as_u32((float)v5 * 100.0f / (float)(int32_t)v3), 0, 32);
    v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x10_32, v9) & v_fcmp_ole32x4(v9, (uint128_t)this->f0x14_32));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
