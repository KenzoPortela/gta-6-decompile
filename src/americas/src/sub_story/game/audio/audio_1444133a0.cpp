#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1444133a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/weapons/weapons_1444132c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int8_t class_14660d370::vf4(struct s_140001140_32 *a2)
{
    void *v1;
    uint64_t v2, v3, v6, v7, v8, v20, v26;
    int32_t v4, v5, v15, v16, v17, v22, v23, v24, v25;
    uint32_t v9, v14, v18, v19, v21;
    bool v10;
    uint8_t v11, v12, v13;
    uint8_t local_148[258];

    v1 = (void *)a2->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = VCALL(v1, 6)(v1);
    if ((int32_t)v2 >= 1) {
        v3 = this->f0x18_64;
        if (v3 == 0) {
            v4 = this->f0x14_32;
            v5 = this->f0x10_32;
            v6 = -(uint32_t)v2;
            v7 = (uint32_t)-(~(v4 >> 31) & v4);
            v8 = 1;
            for (;;) {
                v9 = v7 + v8;
                v10 = (int32_t)v2 > v4;
                v11 = (v9 != 1) & ((int32_t)v2 >= v5);
                v12 = v11;
                v13 = (int32_t)v8 < v5;
                if (__builtin_expect(!!(v11 != 1 || (v10 | v13) == 0), 0)) {
                    return v12;
                }
                v14 = v6 + v8 + 1;
                if (v14 == 1) {
                    v15 = v2;
                    v16 = v5;
                    v17 = v4;
                    v2 = v14;
                    return (v15 <= v17) & (v15 >= v16);
                }
                v8 = (uint32_t)v8 + 1;
            }
        }
        v18 = 0;
        v19 = 0;
        v20 = (uint32_t)v2 - 1;
        for (;;) {
            if (v3 == 0) {
                v21 = 1;
            } else {
                *(uint8_t *)&local_148[2] = 1;
                *(uint16_u *)local_148 = 0;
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
                sub_144ed0120(local_148, 0, ((void *)(VCALL(v1, 10)(v1, v18))));
                v21 = (uint8_t)sub_14519fae0(((struct class_146600350 *)(this->f0x18_64)), ((struct s_1400704c0_1 *)(local_148)));
            }
            v22 = this->f0x14_32;
            v23 = v19 + v21;
            if (v23 > v22) {
                return 0;
            }
            v24 = this->f0x10_32;
            v25 = v20 + (uint32_t)v23;
            if (v25 < v24) {
                return 0;
            }
            if (__builtin_expect(!!(v25 <= v22 && v23 >= v24), 0)) {
                return 1;
            }
            v26 = (uint32_t)v20 - 1;
            if ((uint32_t)v20 == 0) {
                v15 = v23;
                v16 = v24;
                v17 = v22;
                v2 = (uint32_t)v25;
                return (v15 <= v17) & (v15 >= v16);
            }
            v3 = this->f0x18_64;
            v18 = v18 + 1;
            v19 = v23;
            v20 = v26;
        }
    }
    v15 = 0;
    v16 = this->f0x10_32;
    v17 = this->f0x14_32;
    return (v15 <= v17) & (v15 >= v16);
}
