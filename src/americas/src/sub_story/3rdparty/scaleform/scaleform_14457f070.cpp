#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457f070.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_1413367a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457ee70.h"

uint64_t class_1466338a0::vf7(void *a2, struct s_140724e30_0 *a3, void *a4)
{
    struct s_1413367a0_0 *v1;
    uint64_t v2, v7, v23;
    void *v3, *v4, *v5, *v6, *v8, *v9, *v12, *v13, *v15, *v24, *v25;
    int32_t v10, v26;
    uint32_t v11, v14, v16, v17, v19, v20, v21;
    uint8_t v18;
    bool v22;
    uint8_t local_10c[4];
    uint8_t local_108[16];
    uint8_t local_f0[8];
    uint8_t local_e8[48];
    uint8_t local_b8[48];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = ((struct s_140724e30_0 *)(*(ptr_u *)a4));
    sub_1413367a0(a3, 0, ((struct s_1413367a0_2 *)(local_68)));
    sub_1413367a0(v1, 0, ((struct s_1413367a0_2 *)(local_88)));
    *(uint128_t *)local_108 = 0;
    *(uint32_u *)this->f0x48_64 = 0;
    v2 = this->vt->vf9(this, local_108, local_f0);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = *(ptr_u *)a2;
    v4 = (void *)VCALL(v3, 37)(v3);
    v5 = (void *)VCALL(v4, 18)(v4);
    *(ptr_u *)local_b8 = v5;
    *(uint64_u *)&local_b8[8] = 0;
    *(ptr_u *)&local_b8[16] = a3;
    *(uint32_u *)&local_b8[24] = 0;
    *(uint128_u *)&local_b8[32] = 0;
    VCALL(v5, 1)(v5, local_b8);
    v6 = *(ptr_u *)a2;
    v7 = *(uint64_u *)a4;
    v8 = (void *)VCALL(v6, 37)(v6);
    v9 = (void *)VCALL(v8, 18)(v8);
    *(ptr_u *)local_e8 = v9;
    *(uint64_u *)&local_e8[8] = 0;
    *(uint64_u *)&local_e8[16] = v7;
    *(uint32_u *)&local_e8[24] = 0;
    *(uint128_u *)&local_e8[32] = 0;
    v2 = VCALL(v9, 1)(v9, local_e8);
    v10 = *(uint32_u *)&local_108[4];
    if (v10 >= *(int32_u *)&local_108[12]) {
        return v2;
    }
    v11 = v10;
    do {
        v12 = *(ptr_u *)local_b8;
        VCALL(v12, 2)(v12, local_b8, v11);
        v13 = *(ptr_u *)local_e8;
        v2 = VCALL(v13, 2)(v13, local_e8, v11 - *(uint32_u *)&local_f0[4]);
        v14 = *(uint32_u *)local_108;
        for (;;) {
            if ((int32_t)v14 >= *(int32_u *)&local_108[8]) break;
            v15 = *(ptr_u *)local_e8;
            VCALL(v15, 5)(v15, local_10c, local_e8, v14 - *(uint32_u *)local_f0);
            v16 = this->f0x30_32;
            v17 = *(uint32_u *)local_10c;
            if (__builtin_expect(!!(v16 > 5), 0)) {
                v18 = 0;
            } else {
                v19 = this->f0x3c_32;
                v20 = this->f0x34_32 & v19;
                v21 = v19 & v17;
                switch ((uint64_t)v16) {
                case 0:
                    v18 = v21 < v20;
                    break;
                case 1:
                    v18 = v21 <= v20;
                    break;
                case 2:
                    v18 = v21 > v20;
                    break;
                case 3:
                    v18 = v21 >= v20;
                    break;
                case 4:
                    v18 = v21 == v20;
                    break;
                case 5:
                    v18 = v21 != v20;
                    break;
                default:
                    __unreachable();
                }
            }
            if (*(uint8_t *)(this->f0x10_64 + 80) != 0) {
                v2 = v17;
            } else {
                *(uint8_t *)&local_10c[3] = 255;
                v2 = *(uint32_u *)local_10c;
            }
            v22 = v18 == 0;
            if (!v22) {
                v2 = this->f0x38_32;
            }
            v23 = *(uint8_t *)(this->f0x8_64 + 80) != 0 ? (uint32_t)v2 : (uint32_t)v2 | 0xff000000;
            if (((this->f0x40_8 | v18) & 1) == 0) goto continue_b22;
            if (!v22) {
                v24 = (void *)this->f0x48_64;
                *(uint32_u *)v24 = *(uint32_u *)v24 + 1;
            }
            v25 = *(ptr_u *)local_b8;
            v2 = VCALL(v25, 3)(v25, local_b8, v14, v23);
        continue_b22:
            v14 = v14 + 1;
        }
        v26 = v11 + 1;
        v11 = v26;
    } while ((int32_t)v11 < *(int32_u *)&local_108[12]);
    return v2;
}
