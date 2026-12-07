#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420b5db0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1420b5db0(struct s_1420b5db0_0 *a1, void *a2, struct s_1420b5db0_2 *a3, void *a4)
{
    int64_t v1;
    uint64_t v2, v4, v9, v10, v15, v17, v20, v22, v24, v26, v28, v32, v33, v34, v37, v39;
    void *v3, *v6, *v7, *v8, *v11, *v12, *v16, *v18, *v21, *v23, *v25, *v27, *v31, *v35, *v36, *v38, *v40,
        *v41;
    int32_t v5, v13, v14, v19;
    struct s_1420b5db0_2 *v29;
    bool v30;

    v1 = (uint64_t)a4 - (uint64_t)a3;
    v2 = v1 >> 3;
    if (__builtin_expect(!!((uint32_t)((uint64_t)v1 >> 3) == 0), 1)) {
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x4_32;
    v5 = v4 + v2;
    v6 = v3 + (v4 << 3);
    if (__builtin_expect(!!(v5 > a1->f0x0_32), 0)) {
        if (v5 < 2) {
            v7 = (void *)a1 + 16;
            v8 = v3;
        } else {
            v7 = (void *)sub_144d9c140(4, (uint64_t)v5 << 3);
            v4 = a1->f0x4_32;
            v8 = (void *)a1->f0x8_64;
        }
        if ((uint32_t)v4 != 0) {
            v9 = (uint64_t)(uint32_t)v4 << 3;
            v10 = 0;
            do {
                v11 = v7 + v10;
                if (v11 != NULL) {
                    v12 = v8 + v10;
                    *(uint32_u *)v11 = *(uint32_u *)v12;
                    *(uint32_u *)(v11 + 4) = *(uint32_u *)(v12 + 4);
                }
                v10 = v10 + 8;
            } while (v9 != v10);
            v8 = (void *)a1->f0x8_64;
        }
        if (__builtin_expect(!!(((v8 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v8)) == 0), 1)) {
            sub_144d9c130(v8);
        }
        a1->f0x8_64 = (uint64_t)v7;
        a1->f0x0_32 = v5;
    } else {
        v7 = v3;
    }
    if (__builtin_expect(!!(v6 != a2), 0)) {
        v13 = a1->f0x4_32;
        v14 = (uint32_t)(((uint64_t)a2 - (uint64_t)v3) >> 3);
        v15 = (uint64_t)v13 << 3;
        v16 = v7 + v15;
        v17 = (uint64_t)v14 << 3;
        v19 = v13 - v14;
        v18 = v7 + v17;
        if (__builtin_expect(!!(v19 >= (uint32_t)((uint64_t)v1 >> 3)), 0)) {
            v20 = (uint64_t)(uint32_t)((uint64_t)v1 >> 3) << 3;
            v21 = v16 - v20;
            if ((uint32_t)((uint64_t)v1 >> 3) != 0) {
                v22 = -v20;
                v23 = v16;
                v24 = 0;
                do {
                    if (v23 != NULL) {
                        v25 = v23 - v20;
                        *(uint32_u *)v23 = *(uint32_u *)v25;
                        *(uint32_u *)(v23 + 4) = *(uint32_u *)(v25 + 4);
                    }
                    v24 = v24 - 8;
                    v23 = v23 + 8;
                } while (v22 != v24);
            }
            if (v21 != v18) {
                v26 = -v20;
                v27 = v16 - 8;
                v28 = v17 - v15;
                do {
                    v28 = v28 + 8;
                    *(uint64_u *)v27 = *(uint64_u *)(v27 - v20);
                    v27 = v27 - 8;
                } while (v26 != v28);
            }
            while (a3 != a4) {
                v29 = (void *)a3 + 8;
                *(uint64_u *)v18 = a3->f0x0_64;
                a3 = v29;
                v18 = v18 + 8;
            }
        } else {
            v30 = v14 == v13;
            if (!v30) {
                v31 = v18 + 4;
                v32 = (uint64_t)v16 + ((uint64_t)(uint32_t)((uint64_t)v1 >> 3) << 3) - ((uint64_t)v19 << 3);
                v33 = v15 - v17;
                v34 = 0;
                do {
                    v35 = (void *)(v32 + v34);
                    if (v35 != NULL) {
                        v36 = v31 + v34;
                        *(uint32_u *)v35 = *(uint32_u *)(v36 - 4);
                        *(uint32_u *)(v35 + 4) = *(uint32_u *)v36;
                    }
                    v34 = v34 + 8;
                } while (v33 != v34);
            }
            v37 = (uint64_t)v19 << 3;
            v38 = (void *)a3 + v37;
            if (!v30) {
                v39 = 0;
                do {
                    *(uint64_u *)(v18 + v39) = *(uint64_u *)((void *)a3 + v39);
                    v39 = v39 + 8;
                } while (v37 != v39);
            }
            if (v38 == a4) {
                a1->f0x4_32 = a1->f0x4_32 + (uint32_t)((uint64_t)v1 >> 3);
                return;
            }
            v40 = v18 + v37;
            do {
                if (v40 != NULL) {
                    *(uint32_u *)v40 = *(uint32_u *)v38;
                    *(uint32_u *)(v40 + 4) = *(uint32_u *)(v38 + 4);
                }
                v40 = v40 + 8;
                v38 = v38 + 8;
            } while (v38 != a4);
        }
    } else {
        if (a3 == a4) {
            a1->f0x4_32 = a1->f0x4_32 + (uint32_t)((uint64_t)v1 >> 3);
            return;
        }
        v41 = v7 + ((uint64_t)a1->f0x4_32 << 3);
        do {
            if (v41 != NULL) {
                *(uint32_u *)v41 = a3->f0x0_32;
                *(uint32_u *)(v41 + 4) = a3->f0x4_32;
            }
            a3 = (void *)a3 + 8;
            v41 = v41 + 8;
        } while (a3 != a4);
    }
    a1->f0x4_32 = a1->f0x4_32 + (uint32_t)((uint64_t)v1 >> 3);
    return;
}
