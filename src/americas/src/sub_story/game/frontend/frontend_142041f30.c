#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142041f30.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t sub_142041f30(struct s_142041f30_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v9, v14, v15, v16, v18, v24;
    void *v3, *v6, *v11, *v17, *v23;
    struct s_142041f30_35 *v4;
    int32_t v7;
    uint64_t v8, v10, v19, v20, v26;
    struct s_142041f30_32 *v12, *v13;
    struct s_142041f30_33 *v21, *v22;
    struct s_142041f30_34 *v25;
    uint8_t local_4c[12];

    if (a2 == NULL) {
        return a2 != NULL;
    }
    VCALL(a2, 1)(a2, local_4c);
    v1 = a1->f0x68_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint32_u *)local_4c;
        v3 = (void *)a1->f0x60_64;
        v4 = *(ptr_u *)(v3 + ((uint64_t)(v2 % v1) << 3));
        if (v4 == NULL) {
            v5 = v1;
            goto L_b6;
        }
        for (;;) {
            if (v2 == v4->f0x0_32) {
                v6 = (void *)v4->f0x8_64;
                if (v6 == NULL) {
                    v5 = v1;
                    break;
                }
                VCALL(v6, 3)(v6, 1, v3);
                v5 = a1->f0x68_32;
                break;
            }
            v4 = (struct s_142041f30_35 *)v4->f0x10_64;
            if (v4 == NULL) {
                v5 = v1;
                break;
            }
        }
        if (v5 != 0) goto L_b6;
    }
    v7 = (uint32_t)sub_1400f6200(10);
    a1->f0x68_32 = v7;
    a1->f0x60_64 = sub_144f97130(v7 > -1 ? (uint64_t)(uint32_t)v7 << 3 : 0xffffffffffffffff);
    if (v7 != 0) {
        v8 = 0;
        do {
            *(uint64_u *)(a1->f0x60_64 + (v8 << 3)) = 0;
            v8 = v8 + 1;
        } while ((uint32_t)v7 != v8);
    }
    a1->f0x77_8 = 1;
    v5 = v7;
L_b6:
    v9 = *(uint32_u *)local_4c;
    v10 = v9 % v5;
    v11 = (void *)a1->f0x60_64;
    v12 = *(ptr_u *)(v11 + (v10 << 3));
    v13 = v12;
    while (v13 != NULL) {
        if (__builtin_expect(!!(v9 == v13->f0x0_32), 0)) {
            v13->f0x8_64 = (uint64_t)a2;
            return a2 != NULL;
        }
        v13 = (struct s_142041f30_32 *)v13->f0x10_64;
    }
    v14 = a1->f0x70_32;
    *(ptr_u *)&local_4c[4] = a2;
    v15 = v14 + 1;
    a1->f0x70_32 = v15;
    if (v15 != v5 || a1->f0x77_8 == 0) {
        v16 = v9;
        v17 = v11;
    } else {
        v18 = (uint32_t)sub_1400f6200(v5);
        v19 = (uint64_t)v18 << 3;
        v17 = (void *)sub_144f97130((int32_t)v18 > -1 ? v19 : 0xffffffffffffffff);
        memset(v17, 0, v19);
        v20 = 0;
        do {
            v21 = *(ptr_u *)(v11 + (v20 << 3));
            while (v21 != NULL) {
                v22 = (struct s_142041f30_33 *)v21->f0x10_64;
                v23 = v17 + ((uint64_t)(v21->f0x0_32 % v18) << 3);
                v21->f0x10_64 = *(uint64_u *)v23;
                *(ptr_u *)v23 = v21;
                v21 = v22;
            }
            v20 = v20 + 1;
        } while (v20 != v5);
        a1->f0x68_32 = v18;
        if (v11 == NULL) {
            v16 = v9;
            v24 = v18;
        } else {
            sub_144d9c130(v11);
            v16 = *(uint32_u *)local_4c;
            v24 = a1->f0x68_32;
        }
        a1->f0x60_64 = (uint64_t)v17;
        v10 = v16 % v24;
        v12 = *(ptr_u *)(v17 + (v10 << 3));
    }
    v25 = (struct s_142041f30_34 *)sub_144f97130(24);
    if (v25 != NULL) {
        v25->f0x0_32 = v16;
        v25->f0x8_64 = 0;
        v25->f0x10_64 = (uint64_t)v12;
    }
    v26 = v10 << 3;
    *(ptr_u *)(v17 + v26) = v25;
    a2 = *(ptr_u *)&local_4c[4];
    v13 = *(ptr_u *)(a1->f0x60_64 + v26);
    v13->f0x8_64 = (uint64_t)a2;
    return a2 != NULL;
}
