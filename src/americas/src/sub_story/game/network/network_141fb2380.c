#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141fb2380.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_141fb2380(uint64_t a1, struct s_141fb2380_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_141fb2380_33 *v1;
    struct s_141fb2380_32 *v2;
    uint64_t v3, v8, v12, v13, v18, v22, v26, v30, v34, v38;
    uint32_t v4, v5, v7, v10, v11, v14, v16, v17, v20, v21, v23, v25, v28, v29, v32, v33, v36, v37;
    void *v6, *v9, *v15, *v19, *v24, *v27, *v31, *v35, *v39;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_141fb2380_33 *)a5;
    v2 = (struct s_141fb2380_32 *)a2->f0x8_64;
    v3 = a2->f0x38_64;
    local_48 = v3;
    v4 = v2->f0x8_32;
    v5 = v2->f0x4_32;
    v6 = (void *)v2 + 24;
    local_50 = v4;
    v7 = v1->f0x4_32;
    if (__builtin_expect(!!(v7 != v1->f0x0_32), 0)) {
        v8 = v7;
        v9 = (void *)v1->f0x8_64;
    } else {
        v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v9 = (void *)sub_144d9c140(8, (uint64_t)v10 << 4);
        v11 = v1->f0x4_32;
        if (v11 != 0) {
            memcpy(v9, v1->f0x8_64, (uint64_t)v11 << 4);
        }
        v12 = v1->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        v1->f0x8_64 = (uint64_t)v9;
        v1->f0x0_32 = v10;
        v8 = v1->f0x4_32;
    }
    v13 = a4 + a3;
    v14 = (uint32_t)a3 - (uint32_t)(uint64_t)v6;
    v1->f0x4_32 = v8 + 1;
    v15 = v9 + ((uint64_t)(uint32_t)v8 << 4);
    *(ptr_u *)v15 = v2;
    *(uint32_u *)(v15 + 8) = 16;
    v16 = (uint64_t)v2 + v4;
    v17 = v1->f0x4_32;
    if (__builtin_expect(!!(v17 != v1->f0x0_32), 0)) {
        v18 = v17;
        v19 = (void *)v1->f0x8_64;
    } else {
        v20 = (v17 > 1 ? v17 >> 1 : 1) + v17;
        v19 = (void *)sub_144d9c140(8, (uint64_t)v20 << 4);
        v21 = v1->f0x4_32;
        if (v21 != 0) {
            memcpy(v19, v1->f0x8_64, (uint64_t)v21 << 4);
        }
        v22 = v1->f0x8_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        v1->f0x8_64 = (uint64_t)v19;
        v1->f0x0_32 = v20;
        v18 = v1->f0x4_32;
    }
    v23 = v16 - (uint32_t)v13;
    v1->f0x4_32 = v18 + 1;
    v24 = v19 + ((uint64_t)(uint32_t)v18 << 4);
    *(ptr_u *)v24 = v6;
    *(uint32_u *)(v24 + 8) = v14;
    v25 = v1->f0x4_32;
    if (__builtin_expect(!!(v25 != v1->f0x0_32), 0)) {
        v26 = v25;
        v27 = (void *)v1->f0x8_64;
    } else {
        v28 = (v25 > 1 ? v25 >> 1 : 1) + v25;
        v27 = (void *)sub_144d9c140(8, (uint64_t)v28 << 4);
        v29 = v1->f0x4_32;
        if (v29 != 0) {
            memcpy(v27, v1->f0x8_64, (uint64_t)v29 << 4);
        }
        v30 = v1->f0x8_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
        v1->f0x8_64 = (uint64_t)v27;
        v1->f0x0_32 = v28;
        v26 = v1->f0x4_32;
    }
    v1->f0x4_32 = v26 + 1;
    v31 = v27 + ((uint64_t)(uint32_t)v26 << 4);
    *(uint64_u *)v31 = v13;
    *(uint32_u *)(v31 + 8) = v23;
    if (v3 == 0) {
        return 1;
    }
    v32 = v5 - v4;
    if (v5 == v4) {
        return 1;
    }
    v33 = v1->f0x4_32;
    if (__builtin_expect(!!(v33 != v1->f0x0_32), 0)) {
        v34 = v33;
        v35 = (void *)v1->f0x8_64;
    } else {
        v36 = (v33 > 1 ? v33 >> 1 : 1) + v33;
        v35 = (void *)sub_144d9c140(8, (uint64_t)v36 << 4);
        v37 = v1->f0x4_32;
        if (v37 != 0) {
            memcpy(v35, v1->f0x8_64, (uint64_t)v37 << 4);
        }
        v38 = v1->f0x8_64;
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
        v1->f0x8_64 = (uint64_t)v35;
        v1->f0x0_32 = v36;
        v34 = v1->f0x4_32;
    }
    v1->f0x4_32 = v34 + 1;
    v39 = v35 + ((uint64_t)(uint32_t)v34 << 4);
    *(uint64_u *)v39 = v3;
    *(uint32_u *)(v39 + 8) = v32;
    return 1;
}
