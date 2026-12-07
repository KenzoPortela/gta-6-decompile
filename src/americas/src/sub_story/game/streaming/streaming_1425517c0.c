#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1425517c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1425517c0(struct s_1425517c0_0 *a1, struct s_1425517c0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v7, v13, v19, v25;
    void *v5, *v8, *v11, *v14, *v17, *v20, *v23, *v26, *v29;
    uint32_t v6, v9, v10, v12, v15, v16, v18, v21, v22, v24, v27, v28;

    v1 = a1->f0x10_64;
    v2 = a1->f0x18_64;
    v3 = a1->f0x0_64;
    v4 = a1->f0x8_64;
    v5 = (void *)a2 + 16;
    if (v1 != 0) {
        v6 = a2->f0x4_32;
        if (v6 != a2->f0x0_32) {
            v7 = v6;
            v8 = (void *)a2->f0x8_64;
        } else {
            v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
            if (v9 < 113) {
                v10 = v6;
                v8 = v5;
            } else {
                v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
                v10 = a2->f0x4_32;
            }
            if (v10 != 0) {
                memcpy(v8, a2->f0x8_64, (uint64_t)v10 << 3);
            }
            v11 = (void *)a2->f0x8_64;
            if (((v11 == NULL) | (v5 == v11)) == 0) {
                sub_144d9c130(v11);
            }
            a2->f0x8_64 = (uint64_t)v8;
            a2->f0x0_32 = v9;
            v7 = a2->f0x4_32;
        }
        a2->f0x4_32 = v7 + 1;
        *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v1;
    }
    if (v3 != 0) {
        v12 = a2->f0x4_32;
        if (v12 != a2->f0x0_32) {
            v13 = v12;
            v14 = (void *)a2->f0x8_64;
        } else {
            v15 = (v12 > 1 ? v12 >> 1 : 1) + v12;
            if (v15 < 113) {
                v16 = v12;
                v14 = v5;
            } else {
                v14 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
                v16 = a2->f0x4_32;
            }
            if (v16 != 0) {
                memcpy(v14, a2->f0x8_64, (uint64_t)v16 << 3);
            }
            v17 = (void *)a2->f0x8_64;
            if (((v17 == NULL) | (v5 == v17)) == 0) {
                sub_144d9c130(v17);
            }
            a2->f0x8_64 = (uint64_t)v14;
            a2->f0x0_32 = v15;
            v13 = a2->f0x4_32;
        }
        a2->f0x4_32 = v13 + 1;
        *(uint64_u *)(v14 + ((uint64_t)(uint32_t)v13 << 3)) = v3;
    }
    if (v4 != 0) {
        v18 = a2->f0x4_32;
        if (v18 != a2->f0x0_32) {
            v19 = v18;
            v20 = (void *)a2->f0x8_64;
        } else {
            v21 = (v18 > 1 ? v18 >> 1 : 1) + v18;
            if (v21 < 113) {
                v22 = v18;
                v20 = v5;
            } else {
                v20 = (void *)sub_144d9c140(8, (uint64_t)v21 << 3);
                v22 = a2->f0x4_32;
            }
            if (v22 != 0) {
                memcpy(v20, a2->f0x8_64, (uint64_t)v22 << 3);
            }
            v23 = (void *)a2->f0x8_64;
            if (((v23 == NULL) | (v5 == v23)) == 0) {
                sub_144d9c130(v23);
            }
            a2->f0x8_64 = (uint64_t)v20;
            a2->f0x0_32 = v21;
            v19 = a2->f0x4_32;
        }
        a2->f0x4_32 = v19 + 1;
        *(uint64_u *)(v20 + ((uint64_t)(uint32_t)v19 << 3)) = v4;
    }
    if (v2 == 0) {
        return;
    }
    v24 = a2->f0x4_32;
    if (v24 != a2->f0x0_32) {
        v25 = v24;
        v26 = (void *)a2->f0x8_64;
    } else {
        v27 = (v24 > 1 ? v24 >> 1 : 1) + v24;
        if (v27 < 113) {
            v28 = v24;
            v26 = v5;
        } else {
            v26 = (void *)sub_144d9c140(8, (uint64_t)v27 << 3);
            v28 = a2->f0x4_32;
        }
        if (v28 != 0) {
            memcpy(v26, a2->f0x8_64, (uint64_t)v28 << 3);
        }
        v29 = (void *)a2->f0x8_64;
        if (((v29 == NULL) | (v5 == v29)) == 0) {
            sub_144d9c130(v29);
        }
        a2->f0x8_64 = (uint64_t)v26;
        a2->f0x0_32 = v27;
        v25 = a2->f0x4_32;
    }
    a2->f0x4_32 = v25 + 1;
    *(uint64_u *)(v26 + ((uint64_t)(uint32_t)v25 << 3)) = v2;
    return;
}
