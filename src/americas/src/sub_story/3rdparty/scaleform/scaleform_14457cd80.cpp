#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457cd80.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_1413367a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457ca40.h"

uint64_t class_146633680::vf7(void *a2, struct s_140724e30_0 *a3, void *a4)
{
    struct s_1413367a0_0 *v1;
    uint64_t v2, v7, v19;
    void *v3, *v4, *v5, *v6, *v8, *v9, *v12, *v13, *v15, *v20, *v25;
    int32_t v10, v27;
    uint32_t v11, v14, v22, v23, v24, v26;
    uint8_t v16, v17, v18, v21;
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
            if (!(*(uint8_t *)(this->f0x10_64 + 80) != 1)) {
                v16 = *(uint8_t *)&local_10c[3];
            } else {
                *(uint8_t *)&local_10c[3] = 255;
                v16 = 255;
            }
            v17 = *(uint8_t *)&local_10c[2];
            v18 = *(uint8_t *)&local_10c[1];
            v19 = *(uint8_t *)local_10c;
            v21 = this->f0x38_32;
            v20 = (void *)this->f0x30_64;
            if (!((v21 & 1) != 0)) {
                v22 = (uint32_t)v17 << 16;
            } else {
                v22 = *(uint32_u *)(((char *)(v20)) + ((uint64_t)v17 << 2));
            }
            if ((v21 & 2) != 0) {
                v23 = *(uint32_u *)(((char *)(v20)) + ((uint64_t)v18 << 2) + 1024);
            } else {
                v23 = (uint32_t)v18 << 8;
            }
            if ((v21 & 4) != 0) {
                v19 = *(uint32_u *)(((char *)(v20)) + (v19 << 2) + 2048);
            }
            if ((v21 & 8) != 0) {
                v24 = *(uint32_u *)(((char *)(v20)) + ((uint64_t)v16 << 2) + 3072);
            } else {
                v24 = (uint32_t)v16 << 24;
            }
            v26 = (uint32_t)v19 + (v23 + v22) + v24;
            v25 = *(ptr_u *)local_b8;
            v2 = VCALL(v25, 3)(v25, local_b8, v14, *(uint8_t *)(this->f0x8_64 + 80) != 0 ? v26 : v26 | 0xff000000);
            v14 = v14 + 1;
        }
        v27 = v11 + 1;
        v11 = v27;
    } while ((int32_t)v11 < *(int32_u *)&local_108[12]);
    return v2;
}
