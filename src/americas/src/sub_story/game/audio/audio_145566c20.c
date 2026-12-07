#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145566c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140645740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/audio/audio_144e62960.h"

void sub_145566c20(struct s_145566c20_0 *a1, struct s_145566c20_1 *a2, struct s_145566c20_2 *a3)
{
    bool v1;
    uint32_t v2, v4, v6, v36;
    uint64_t v3, v7, v8, v9, v11, v15, v17, v18, v26, v29, v35, v40;
    struct s_145566c20_32 *v5, *v14, *v21, *v33;
    struct s_145566c20_33 *v10;
    uint16_t v12, v13, v23, v27, v32, v37, v42;
    void *v16, *v19, *v20, *v22, *v25, *v30, *v31, *v34, *v38, *v39;
    struct s_145566c20_34 *v24;
    int64_t v28;
    int16_t v41;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    a1->f0x3c_32 = 0;
    v1 = a3 == NULL;
    if (v1) {
        v2 = a2->f0x6c_16;
    } else {
        v2 = a3->f0x1d4_32;
    }
    v3 = v2;
    if (v2 != 0) {
        if (a1->f0x38_32 >= v2) {
            v4 = 0;
            v5 = (struct s_145566c20_32 *)a1->f0x40_64;
        } else {
            v5 = (struct s_145566c20_32 *)sub_144d9c140(2, (v3 << 1) + (v3 << 3));
            v6 = a1->f0x3c_32;
            if (v6 != 0) {
                memcpy(v5, a1->f0x40_64, ((uint64_t)v6 << 1) + ((uint64_t)v6 << 3));
            }
            v7 = a1->f0x40_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            a1->f0x40_64 = (uint64_t)v5;
            a1->f0x38_32 = v2;
            v4 = a1->f0x3c_32;
        }
        if (v4 != v2) {
            v8 = v4;
            v9 = (v8 << 1) + (v8 << 3);
            v10 = (void *)v5 + v9;
            v11 = (v3 << 1) + (v3 << 3) - v9;
            do {
                if (v10 != NULL) {
                    v10->f0x8_16 = 0xffff;
                    v10->f0x0_64 = 0xffffffffffffffff;
                }
                v10 = (void *)v10 + 10;
                v11 = v11 - 10;
            } while (v11 != 0);
        }
    }
    a1->f0x3c_32 = v2;
    v12 = a1->f0x22_16;
    v13 = a1->f0x20_16;
    if (v12 != v13) {
        v14 = (struct s_145566c20_32 *)a1->f0x40_64;
        v15 = (uint16_t)(v12 - v13);
        v16 = *(ptr_u *)(a1->f0x10_64 + 32);
        v17 = 0;
        do {
            v18 = (uint32_t)*(int16_u *)(v16 + ((uint32_t)((uint64_t)(uint16_t)(v13 + v17) * 5) << 4) + 64);
            v19 = (void *)v14 + v18 * 10;
            if (*(uint16_u *)v19 != 0xffff) {
                v20 = v16 + ((uint32_t)((uint64_t)(uint16_t)(*(uint16_u *)(v19 + 2) + v13) * 5) << 4) + 70;
            } else {
                *(uint16_u *)v19 = v17;
                *(uint16_u *)(v19 + 8) = v17;
                v20 = v19 + 4;
            }
            *(uint16_u *)v20 = v17;
            *(uint16_u *)(v19 + 2) = v17;
            *(uint16_u *)(v19 + 6) = v17;
            v17 = v17 + 1;
        } while (v15 != v17);
    }
    local_50 = (uint64_t)a2;
    local_48 = (uint64_t)a1;
    if ((int32_t)v2 < 2) {
        v21 = (struct s_145566c20_32 *)a1->f0x40_64;
    } else {
        v22 = (void *)a2->f0x40_64;
        v21 = (struct s_145566c20_32 *)a1->f0x40_64;
        v23 = a1->f0x20_16;
        v24 = (struct s_145566c20_34 *)a1->f0x10_64;
        local_5c = v2;
        local_58 = (uint64_t)v22;
        v25 = (void *)v21 + v3 * 10 - 4;
        v26 = v3;
        for (;;) {
            v27 = *(uint16_u *)(v25 - 2);
            v28 = v26 - 1;
            if (v27 == 0xffff) goto continue_b28;
            if (v1) {
                v29 = (uint32_t)*(int16_u *)(v22 + (v26 << 1) - 2);
            } else {
                v29 = sub_144da5a50(a3, (uint32_t)v26 - 1);
            }
            if (v28 <= (int32_t)v29) {
                return;
            }
            v30 = (void *)v21 + (uint64_t)(uint32_t)v29 * 10;
            v31 = v30 + 4;
            if (*(uint16_u *)v31 != 0xffff) {
                v31 = (void *)(v24->f0x20_64 + ((uint32_t)((uint64_t)(uint16_t)(*(uint16_u *)(v30 + 6) + v23) * 5) << 4) + 70);
            }
            *(uint16_u *)v31 = v27;
            *(uint16_u *)(v30 + 6) = *(uint16_u *)v25;
        continue_b28:
            if (v26 < 3) {
                break;
            } else {
                v25 = v25 - 10;
                v26 = v28;
            }
        }
        v2 = v3;
    }
    if ((int32_t)v2 < 1) {
        return;
    }
    v32 = v21->f0x6_16;
    v33 = (struct s_145566c20_32 *)a1->f0x40_64;
    if (!v1) {
        v34 = (void *)v21 + 8;
        v35 = 0;
        for (;;) {
            if (*(uint16_u *)(v34 - 8) != 0xffff) goto continue_b39;
            v36 = (uint32_t)sub_144da5a50(a3, (uint32_t)v35);
            if (__builtin_expect(!!(v36 == -1), 0)) {
                v37 = 0;
            } else {
                v37 = *(uint16_u *)((void *)v33 + (uint64_t)v36 * 10 + 8);
            }
            *(uint16_u *)v34 = v37;
            *(uint16_u *)(v34 - 6) = v32;
            if (__builtin_expect(!!(*(uint16_u *)(v34 - 4) == 0xffff), 0)) {
                *(uint16_u *)(v34 - 2) = v32;
            }
        continue_b39:
            v35 = v35 + 1;
            if (v3 == v35) {
                return;
            }
            v34 = v34 + 10;
        }
    }
    v38 = (void *)a2->f0x40_64;
    v39 = (void *)v33 + 8;
    v40 = 0;
    do {
        if (*(uint16_u *)(v39 - 8) != 0xffff) goto continue_145566f5e;
        v41 = *(uint16_u *)(v38 + (v40 << 1));
        if (__builtin_expect(!!(v41 == -1), 0)) {
            v42 = 0;
        } else {
            v42 = *(uint16_u *)((void *)v33 + (uint64_t)(uint32_t)v41 * 10 + 8);
        }
        *(uint16_u *)v39 = v42;
        *(uint16_u *)(v39 - 6) = v32;
        if (*(uint16_u *)(v39 - 4) == 0xffff) {
            *(uint16_u *)(v39 - 2) = v32;
        }
    continue_145566f5e:
        v40 = v40 + 1;
        v39 = v39 + 10;
    } while (v3 != v40);
    return;
}
