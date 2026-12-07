#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d923b0.h"
#include "americas/src/sub_story/game/network/network_14497a770.h"
#include "americas/src/sub_story/game/network/network_14497ebd0.h"
#include "americas/src/sub_story/game/network/network_144d90f90.h"
#include "americas/src/sub_story/game/network/network_144d925d0.h"
#include "americas/src/sub_story/game/network/network_144d925f0.h"
#include "americas/src/sub_story/game/camera/camera_144d92720.h"
#include "americas/src/sub_story/game/camera/camera_144d927e0.h"
#include "americas/src/sub_story/game/camera/camera_144d92840.h"
#include "americas/src/sub_story/game/camera/camera_144d92a20.h"
#include "americas/src/sub_story/game/camera/camera_144d92ac0.h"
#include "americas/src/sub_story/game/camera/camera_144d92c50.h"
#include "americas/src/sub_story/game/camera/camera_144d92c60.h"

void sub_144d923b0(struct s_144d923b0_0 *a1)
{
    struct s_144d923b0_32 *v1;
    void *v2, *v4, *v5, *v6, *v15, *v23, *v24;
    uint8_t v3, v21;
    int64_t v7;
    uint32_t v8, v28;
    int32_t v9, v10, v11, v12, v13, v17, v18, v22;
    uint64_t v14, v19, v20, v25, v26, v27, v29;
    bool v16;

    v1 = (struct s_144d923b0_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 256);
    a1->f0x240_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_144d925d0;
    v1->f0x8_64 = (uint64_t)sub_144d925f0;
    v1->f0x10_8 = 0;
    if (a1->f0x16a_8 == 0) {
    } else {
        v2 = (void *)a1->f0x0_64;
        *(uint32_u *)(v2 + 40) = 25;
        VTCALL(v2, 0)(a1, sub_144d925d0);
    }
    if (a1->f0x60_8 == 0) {
        v3 = 0;
    } else {
        v3 = (int32_t)a1->f0x180_32 > 1;
    }
    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v4 = (void *)v1 + 104;
    v5 = (void *)v1 + 24;
    v6 = (void *)(a1->f0x120_64 + 48);
    v7 = 0;
    do {
        v8 = *(uint32_u *)(v6 - 12);
        v9 = a1->f0x180_32;
        v10 = (int32_t)(*(uint32_u *)(v6 - 40) * v8) / v9;
        v11 = (int32_t)(v8 * *(uint32_u *)(v6 - 36)) / v9;
        v12 = a1->f0x17c_32;
        v13 = a1->f0x178_32;
        *(uint32_u *)((void *)v1 + (v7 << 2) + 192) = v11;
        if (*(uint8_t *)v6 == 0) {
            v14 = (uint64_t)sub_144d92c50;
            v15 = v4;
            goto continue_b27;
        }
        if (v10 == v13) {
            if (v11 == v12) {
                v14 = (uint64_t)sub_144d92c60;
                v15 = v4;
                goto continue_b27;
            }
        }
        v16 = v10 << 1 != v13;
        if (v16 || v11 != v12) {
            if (v16 || v11 << 1 != v12) {
                v17 = v13 / v10;
                v18 = v13 % v10;
                if (__builtin_expect(!!(v18 != 0), 0)) {
                    v19 = (uint32_t)v18;
                    v20 = (uint32_t)v10;
                } else {
                    v21 = v12 / v11;
                    v22 = v12 % v11;
                    if (v22 == 0) {
                        *(ptr_u *)((void *)v1 + (v7 << 3) + 104) = (void *)sub_144d92ac0;
                        v23 = (void *)v1 + v7;
                        *(uint8_t *)(v23 + 232) = v17;
                        *(uint8_t *)(v23 + 242) = v21;
                        goto L_b26;
                    }
                    v19 = (uint32_t)v22;
                    v20 = (uint32_t)v17;
                }
                v24 = (void *)a1->f0x0_64;
                *(uint32_u *)(v24 + 40) = 38;
                VTCALL(v24, 0)(a1, v19, v20, (uint32_t)v12);
            } else if (v3 == 0 || *(uint32_u *)(v6 - 8) < 3) {
                v25 = (uint64_t)sub_144d92a20;
                *(uint64_u *)((void *)v1 + (v7 << 3) + 104) = v25;
            } else {
                *(ptr_u *)((void *)v1 + (v7 << 3) + 104) = (void *)sub_144d92840;
                v1->f0x10_8 = 1;
            }
        } else if (v3 == 0 || *(uint32_u *)(v6 - 8) < 3) {
            v26 = (uint64_t)sub_144d927e0;
            *(uint64_u *)((void *)v1 + (v7 << 3) + 104) = v26;
        } else {
            v27 = (uint64_t)sub_144d92720;
            *(uint64_u *)((void *)v1 + (v7 << 3) + 104) = v27;
        }
    L_b26:
        v28 = a1->f0x17c_32;
        v29 = *(uint64_u *)(a1->f0x8_64 + 16);
        v14 = ((fn_t)v29)(a1, 1, (uint32_t)sub_14497a770(a1->f0x74_32, a1->f0x178_32), v28);
        v15 = v5;
    continue_b27:
        *(uint64_u *)(v15 + (v7 << 3)) = v14;
        v7 = v7 + 1;
        v6 = v6 + 96;
    } while (v7 < (int32_t)a1->f0x38_32);
    return;
}
