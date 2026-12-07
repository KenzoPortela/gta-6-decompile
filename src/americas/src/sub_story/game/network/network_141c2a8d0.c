#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c2a8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/network/network_140355c70.h"
#include "americas/src/sub_story/game/renderer/renderer_140652e10.h"
#include "americas/src/sub_story/game/network/network_1407a39b0.h"
#include "americas/src/sub_story/game/network/network_1441fa9c0.h"
#include "americas/src/sub_story/game/network/network_14420b0c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d9210.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"
#include "americas/src/sub_story/game/network/network_14589d8a0.h"
#include "americas/src/sub_story/game/scene/scene_1459174a0.h"

void sub_141c2a8d0(struct s_141c2a8d0_0 *a1, uint64_t a2, uint8_t a3)
{
    void *v1, *v4, *v6, *v9, *v10, *v12, *v15, *v16, *v20, *v24, *v26, *v27, *v28;
    uint32_t v2, v13, v18;
    uint64_t v3, v5, v14, v19, v21, v25;
    struct s_141c2a8d0_32 *v7, *v8, *v17, *v22;
    struct s_141c2a8d0_35 *v11;
    struct s_1441fd960_0 *v23;
    uint32_t local_44;

    VCALL(a1, 4)(a1);
    v1 = (void *)a1->f0x68_64;
    v2 = a1->f0x64_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = v1 + v5;
        v4 = v1;
        for (;;) {
            v7 = *(ptr_u *)v4;
            if ((uint8_t)sub_140355c70(v7->f0xc_32, v7->f0x10_64, a2) != 0) {
                v3 = v2;
                break;
            }
            if (v5 == 8) {
                v3 = v2;
                v4 = v6;
                break;
            }
            v4 = v4 + 8;
            v5 = v5 - 8;
        }
    }
    if ((uint64_t)v4 == (uint64_t)v1 + (v3 << 3)) {
        return;
    }
    v8 = *(ptr_u *)v4;
    if (v8 == NULL) {
        return;
    }
    if (a3 == 0) {
        v9 = *(ptr_u *)(*(uint64_u *)(v8->f0x10_64 + ((uint64_t)(v8->f0xc_32 - 1) << 3)) + 8);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 11))(v9)   == 0) {
            v10 = *(ptr_u *)(*(uint64_u *)(v8->f0x10_64 + ((uint64_t)(v8->f0xc_32 - 1) << 3)) + 8);
            if (!(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v10, 7))(v10)) > 1e-6f)) goto L_b13;
        }
        if ((uint8_t)sub_1459174a0(v8, a2) != 0) {
            return;
        }
        v11 = (struct s_141c2a8d0_35 *)sub_1441fd8b0(v8, a2);
        v12 = (void *)a1->f0x68_64;
        v13 = a1->f0x64_32;
        if (v13 != 0) {
            v14 = (uint64_t)v13 << 3;
            v15 = v12 + v14;
            for (;;) {
                v16 = (void *)v11->f0x8_64;
                v17 = *(ptr_u *)v12;
                VCALL(v16, 23)(v16, &local_44, 1);
                v18 = local_44;
                if (v18 != 0 && v17->f0x0_32 == v18) break;
                if (v14 == 8) {
                    v12 = v15;
                    break;
                }
                v12 = v12 + 8;
                v14 = v14 - 8;
            }
            v19 = a1->f0x64_32;
            v20 = v12;
            v12 = (void *)a1->f0x68_64;
        } else {
            v19 = 0;
            v20 = v12;
        }
        v21 = (uint32_t)v19;
        if ((uint64_t)v20 != (uint64_t)v12 + (v21 << 3)) {
            v22 = *(ptr_u *)v20;
            if (v22 != NULL) {
                sub_1441fd900(v22, v11);
                v21 = a1->f0x64_32;
                v12 = (void *)a1->f0x68_64;
                v19 = v21;
            }
        }
        if ((uint64_t)v20 == (uint64_t)v12 + (v21 << 3)) {
            v23 = (struct s_1441fd960_0 *)sub_144f97130(24);
            if (v23 != NULL) {
                sub_1441fd960(v23, v11);
                v19 = a1->f0x64_32;
            }
            if ((uint32_t)v19 == a1->f0x60_32) {
                sub_145761eb0((void *)a1 + 96, ((uint32_t)v19 > 1 ? (uint32_t)v19 >> 1 : 1) + (uint32_t)v19);
                v19 = a1->f0x64_32;
            }
            v24 = (void *)a1->f0x68_64;
            a1->f0x64_32 = v19 + 1;
            *(ptr_u *)(v24 + ((uint64_t)(uint32_t)v19 << 3)) = v23;
            v19 = a1->f0x64_32;
            v12 = (void *)a1->f0x68_64;
        }
        if (v8->f0xc_32 != 0) {
            sub_14589dc80((uint32_t)v19, v12);
            return;
        }
        v25 = (uint64_t)(uint32_t)v19 << 3;
        v26 = v12 + v25;
        if ((uint32_t)v19 != 0) {
            while ((uint64_t)v8 != *(uint64_u *)v12) {
                if (v25 == 8) {
                    v12 = v26;
                    break;
                }
                v12 = v12 + 8;
                v25 = v25 - 8;
            }
        }
        v27 = v12 + 8;
        memmove(v12, v27, v26 - (uint64_t)v27);
        a1->f0x64_32 = a1->f0x64_32 - 1;
        sub_1456d9210(v8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
        v19 = a1->f0x64_32;
        v12 = (void *)a1->f0x68_64;
        sub_14589dc80((uint32_t)v19, v12);
        return;
    }
L_b13:
    sub_14420b0c0(v8, a2);
    if (v8->f0xc_32 == 0) {
        sub_1456d9210(v8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
        v28 = v4 + 8;
        memmove(v4, v28, ((uint64_t)a1->f0x64_32 << 3) + a1->f0x68_64 - (uint64_t)v28);
        a1->f0x64_32 = a1->f0x64_32 - 1;
    }
    return;
}
