#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457e540.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_1413367a0.h"
#include "americas/src/sub_story/game/audio/audio_14225be70.h"
#include "americas/src/sub_story/game/renderer/renderer_144557d60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457e370.h"

uint64_t class_146633790::vf7(uint64_t a2, struct s_140724e30_0 *a3, void *a4)
{
    struct s_14457e540_32 *v1;
    struct s_14457e540_33 *v2;
    struct s_14457e540_34 *v3;
    int32_t v4, v5, v6, v7, v8, v9, v12, v13, v14, v15, v17, v20, v21, v23, v32, v33, v34, v35, v39, v49;
    uint32_t v10, v11, v16, v18, v19, v22, v36;
    void *v24, *v25, *v26, *v28, *v29, *v30, *v38, *v40, *v44, *v45, *v47, *v48;
    uint64_t v27, v31, v37, v41, v42, v43, v46;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint8_t local_11c[20];
    uint8_t local_108[16];
    uint8_t local_f8[48];
    uint8_t local_c8[48];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = ((struct s_140724e30_0 *)(*(ptr_u *)a4));
    *(uint64_u *)&local_11c[12] = a2;
    *(ptr_u *)&local_11c[4] = a4;
    *(ptr_u *)&local_108[8] = a3;
    sub_1413367a0(a3, 0, ((struct s_1413367a0_2 *)(local_78)));
    sub_1413367a0(v1, 0, ((struct s_1413367a0_2 *)(local_98)));
    v2 = (struct s_14457e540_33 *)this->f0x8_64;
    VCALL(v2, 5)(v2, local_108);
    v3 = (struct s_14457e540_34 *)v1->f0x10_64;
    v4 = this->f0x1c_32;
    v5 = this->f0x20_32;
    v6 = this->f0x18_32;
    v7 = v3->f0x4_32;
    v8 = v3->f0x0_32;
    v9 = this->f0x24_32;
    if (((v8 >= v6) & (v7 >= v4) & ((v9 | v5) > -1)) != 1) {
        return (uint32_t)v9;
    }
    v10 = this->f0x2c_32;
    v11 = v10 - v4;
    v12 = v8 < v5 ? v8 : v5;
    local_120 = v11;
    v13 = (v7 < v9 ? v7 : v9) + v11;
    if (v13 < 0) {
        return (uint32_t)v13;
    }
    v14 = *(uint32_u *)&local_108[4];
    v15 = (~(v4 >> 31) & v4) + local_120;
    if (__builtin_expect(!!(v14 < v15), 0)) {
        return (uint32_t)v13;
    }
    v16 = this->f0x28_32;
    v17 = *(uint32_u *)local_108;
    v18 = v6 >> 31;
    local_128 = v17;
    v19 = v16 - v6;
    v20 = (~v18 & v6) + v19;
    if (__builtin_expect(!!(v17 < v20), 0)) {
        return (uint32_t)v13;
    }
    v21 = v12 + v19;
    if (__builtin_expect(!!(v21 < 0), 0)) {
        return (uint32_t)v13;
    }
    v22 = v15 >> 31;
    local_124 = ~v22 & v15;
    v23 = v13 < v14 ? v13 : v14;
    v24 = *(ptr_u *)*(uint64_u *)&local_11c[12];
    v25 = (void *)VCALL(v24, 37)(v24, v22, v18, (uint32_t)v17);
    v26 = (void *)VCALL(v25, 18)(v25);
    v27 = *(uint64_u *)&local_108[8];
    *(ptr_u *)local_c8 = v26;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_c8[16] = v27;
    *(uint32_u *)&local_c8[24] = 0;
    *(uint128_u *)&local_c8[32] = 0;
    VCALL(v26, 1)(v26, local_c8);
    *(uint64_u *)&local_11c[4] = *(uint64_u *)*(uint64_u *)&local_11c[4];
    v28 = *(ptr_u *)*(uint64_u *)&local_11c[12];
    v29 = (void *)VCALL(v28, 37)(v28);
    v30 = (void *)VCALL(v29, 18)(v29);
    v31 = *(uint64_u *)&local_11c[4];
    *(ptr_u *)local_f8 = v30;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint64_u *)&local_f8[16] = v31;
    *(uint32_u *)&local_f8[24] = 0;
    *(uint128_u *)&local_f8[32] = 0;
    VCALL(v30, 1)(v30, local_f8);
    v32 = local_124;
    if (__builtin_expect(!!(v23 <= v32), 0)) {
        return (uint32_t)v32;
    }
    v33 = local_128;
    v34 = ~(v20 >> 31) & v20;
    v35 = v21 < v33 ? v21 : v33;
    local_128 = v35;
    if (v35 <= v34) {
        v36 = ~v10 + v4;
        v37 = (uint32_t)v23;
        for (;;) {
            v38 = *(ptr_u *)local_c8;
            v39 = v37 - 1;
            VCALL(v38, 2)(v38, local_c8, (uint32_t)v39);
            v40 = *(ptr_u *)local_f8;
            v41 = VCALL(v40, 2)(v40, local_f8, (uint32_t)v37 + v36);
            if (__builtin_expect(!!(v39 <= (int32_t)local_124), 1)) {
                return v41;
            }
            v37 = (uint32_t)v39;
        }
    }
    v42 = ~v16 + v6;
    v43 = (uint32_t)(v23 - 1);
    for (;;) {
        v44 = *(ptr_u *)local_c8;
        VCALL(v44, 2)(v44, local_c8, (uint32_t)v43);
        v45 = *(ptr_u *)local_f8;
        VCALL(v45, 2)(v45, local_f8, (uint32_t)v43 - local_120);
        v46 = local_128;
        do {
            v47 = *(ptr_u *)local_f8;
            VCALL(v47, 5)(v47, local_11c, local_f8, (uint32_t)(v42 + v46));
            if (*(uint8_t *)(this->f0x10_64 + 80) != 1 || *(uint8_t *)(this->f0x8_64 + 80) == 0) {
                *(uint8_t *)&local_11c[3] = 255;
            }
            v48 = *(ptr_u *)local_c8;
            v49 = (uint32_t)v46 - 1;
            VCALL(v48, 3)(v48, local_c8, (uint32_t)v49, *(uint32_u *)local_11c);
            v46 = (uint32_t)v49;
        } while (v49 > v34);
        v41 = (uint32_t)(v43 - 1);
        if ((int32_t)v43 > (int32_t)local_124) {
            v43 = v41;
        } else {
            break;
        }
    }
    return v41;
}
