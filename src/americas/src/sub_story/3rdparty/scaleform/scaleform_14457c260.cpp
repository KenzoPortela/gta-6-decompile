#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457c260.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_1413367a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457c030.h"

uint64_t class_1466335c0::vf7(void *a2, struct s_140724e30_0 *a3, void *a4)
{
    struct s_1413367a0_0 *v1;
    uint64_t v2, v7, v16;
    void *v3, *v4, *v5, *v6, *v8, *v9, *v12, *v13, *v15, *v17, *v25;
    int32_t v10, v26;
    uint32_t v11, v14, v18, v19, v21, v22, v23, v24;
    bool v20;
    uint8_t local_124[4];
    uint8_t local_120[8];
    uint8_t local_118[16];
    uint8_t local_100[8];
    uint8_t local_f8[48];
    uint8_t local_c8[48];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = ((struct s_140724e30_0 *)(*(ptr_u *)a4));
    sub_1413367a0(a3, 0, ((struct s_1413367a0_2 *)(local_78)));
    sub_1413367a0(v1, 0, ((struct s_1413367a0_2 *)(local_98)));
    *(uint128_t *)local_118 = 0;
    v2 = this->vt->vf9(this, local_118, local_100);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = *(ptr_u *)a2;
    v4 = (void *)VCALL(v3, 37)(v3);
    v5 = (void *)VCALL(v4, 18)(v4);
    *(ptr_u *)local_c8 = v5;
    *(uint64_u *)&local_c8[8] = 0;
    *(ptr_u *)&local_c8[16] = a3;
    *(uint32_u *)&local_c8[24] = 0;
    *(uint128_u *)&local_c8[32] = 0;
    VCALL(v5, 1)(v5, local_c8);
    v6 = *(ptr_u *)a2;
    v7 = *(uint64_u *)a4;
    v8 = (void *)VCALL(v6, 37)(v6);
    v9 = (void *)VCALL(v8, 18)(v8);
    *(ptr_u *)local_f8 = v9;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint64_u *)&local_f8[16] = v7;
    *(uint32_u *)&local_f8[24] = 0;
    *(uint128_u *)&local_f8[32] = 0;
    v2 = VCALL(v9, 1)(v9, local_f8);
    v10 = *(uint32_u *)&local_118[4];
    if (v10 >= *(int32_u *)&local_118[12]) {
        return v2;
    }
    v11 = v10;
    do {
        v12 = *(ptr_u *)local_c8;
        VCALL(v12, 2)(v12, local_c8, v11);
        v13 = *(ptr_u *)local_f8;
        *(uint32_u *)&local_120[4] = v11;
        v2 = VCALL(v13, 2)(v13, local_f8, v11 - *(uint32_u *)&local_100[4]);
        v14 = *(uint32_u *)local_118;
        for (;;) {
            if ((int32_t)v14 >= *(int32_u *)&local_118[8]) break;
            v15 = *(ptr_u *)local_c8;
            v16 = v14;
            VCALL(v15, 5)(v15, local_120, local_c8, v16);
            v17 = *(ptr_u *)local_f8;
            VCALL(v17, 5)(v17, local_124, local_f8, v14 - *(uint32_u *)local_100);
            if (__builtin_expect(!!(*(uint8_t *)(this->f0x10_64 + 80) != 0), 0)) {
                v18 = *(uint8_t *)&local_124[3];
            } else {
                v18 = 255;
            }
            v19 = this->f0x3c_32;
            v20 = *(uint8_t *)(this->f0x8_64 + 80) == 0;
            if (v20) {
                v21 = 255;
            } else {
                v21 = *(uint8_t *)&local_120[3];
            }
            v22 = this->f0x38_32;
            v23 = this->f0x30_32;
            v24 = this->f0x34_32;
            v25 = *(ptr_u *)local_c8;
            v2 = VCALL(v25, 3)(v25, local_c8, v16, (uint8_t)(((256 - v22) * *(uint8_t *)local_120 + *(uint8_t *)local_124 * v22) >> 8) | (v20 ? 0xff000000 : (((256 - v19) * v21 + v18 * v19) << 16) & 0xff000000) | (((256 - v24) * *(uint8_t *)&local_120[1] + *(uint8_t *)&local_124[1] * v24) & 0xff00) | ((((256 - v23) * *(uint8_t *)&local_120[2] + *(uint8_t *)&local_124[2] * v23) << 8) & 0xff0000));
            v14 = v14 + 1;
        }
        v26 = *(uint32_u *)&local_120[4] + 1;
        v11 = v26;
    } while ((int32_t)v11 < *(int32_u *)&local_118[12]);
    return v2;
}
