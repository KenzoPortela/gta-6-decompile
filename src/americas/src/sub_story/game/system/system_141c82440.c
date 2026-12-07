#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c82440.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/weapons/weapons_1415099e0.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145895ff0.h"

void sub_141c82440(struct s_141c82440_0 *a1)
{
    uint32_t v1, v12, v17, v21, v23, v24, v25, v31;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v10, *v11, *v13, *v15, *v16, *v22, *v30;
    uint64_t v3, v5, v14, v18, v19, v26, v27, v28, v29;
    struct s_141c82440_32 *v20;
    bool v32;

    v1 = a1->f0x18_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = (uint64_t)v1 * 400 + (uint64_t)v2;
        do {
            v4 = v2 + 16;
            v5 = 0;
            do {
                v6 = v2 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b13;
                *(uint8_t *)v6 = 128;
                v7 = v4 + v5 * 24;
                v8 = v7 + 8;
                v9 = v7 + 16;
                v10 = *(ptr_u *)v9;
                v11 = v7 + 12;
                v12 = *(uint32_u *)v11;
                if (v12 != 0) {
                    v13 = v10 + 16;
                    v14 = (uint64_t)v12 << 5;
                    do {
                        *(uint32_u *)(v13 - 12) = 0;
                        v15 = v13 - 8;
                        v16 = *(ptr_u *)v15;
                        if (((v16 == NULL) | (v13 == v16)) == 0) {
                            sub_144d9c130(v16);
                        }
                        *(uint32_u *)(v13 - 16) = 1;
                        *(uint64_u *)v15 = 0;
                        v13 = v13 + 32;
                        v14 = v14 - 32;
                    } while (v14 != 0);
                    v10 = *(ptr_u *)v9;
                }
                *(uint32_u *)v11 = 0;
                if (v10 != NULL) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)v8 = 0;
                *(uint64_u *)v9 = 0;
            continue_b13:
                v5 = v5 + 1;
            } while (v5 != 16);
            v2 = v2 + 400;
        } while ((uint64_t)v2 != v3);
    }
    a1->f0x1c_32 = 0;
    v17 = a1->f0x48_32;
    if (v17 == 0) {
        sub_145895ff0(a1); return;
    }
    v18 = a1->f0x0_64;
    if (v18 == 0) {
        sub_145895ff0(a1); return;
    }
    v19 = sub_1441c6b60(a1->f0xc_32, a1->f0x10_64, v17);
    v20 = (struct s_141c82440_32 *)sub_1401ec990(v18);
    v21 = v20->f0x0_32;
    v22 = (void *)v20->f0x8_64;
    v23 = v21 << 4;
    if (v23 == 0) {
        v24 = 0;
    } else {
        v24 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 400 + (v24 & 0xf)))) break;
            v25 = v24 + 1;
            if (v23 == v25) {
                v24 = v23;
                break;
            }
            v24 = v25;
        }
    }
    v26 = (uint64_t)(v21 & 0xfffffff) * 400;
    v27 = (uint64_t)(v24 >> 4) * 400 + (v24 & 0xf) * 24;
    if (v27 == v26) {
        sub_145895ff0(a1); return;
    }
    v28 = v26 + 16;
    v29 = v27 + 16;
    do {
        v30 = v22 + v29;
        sub_1441c8330(a1, *(uint32_u *)(v30 + 12), *(uint64_u *)(v30 + 16), *(uint32_u *)v30, v19);
        if (v24 == v23) {
            v31 = v23;
            goto continue_b33;
        }
        v31 = v24 + 1;
        for (;;) {
            v32 = v31 == v23;
            if (v31 >= v23) {
                if (v32) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v31 >> 4) * 400 + (v31 & 0xf)))) goto continue_b33;
            v31 = v31 + 1;
        }
        v31 = v23;
    continue_b33:
        v29 = (uint64_t)(v31 >> 4) * 400 + (v31 & 0xf) * 24 + 16;
        v24 = v31;
    } while (v29 != v28);
    sub_145895ff0(a1); return;
}
