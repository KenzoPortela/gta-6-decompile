#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145435f90.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/frontend/frontend_145436180.h"

void sub_145435f90(struct s_145435f90_0 *a1, void *a2)
{
    struct s_145435f90_32 *v1;
    struct s_145435f90_33 *v2;
    uint32_t v3, v12, v13, v21, v23, v24, v25, v27;
    uint16_t v4, v15;
    bool v5, v29;
    void *v6, *v11;
    uint64_t v7, v8, v9, v10, v16, v17, v19, v22, v26, v28;
    int32_t v14, v18;
    struct s_145435f90_34 *v20;

    sub_145436180(*(uint64_u *)a2);
    v1 = *(ptr_u *)a2;
    v2 = (struct s_145435f90_33 *)v1->f0x8_64;
    if (v2 != NULL && (v2->f0x4_8 & 1) != 0) {
        a1->f0x68_32 = a1->f0x68_32 - 1;
    }
    v3 = v1->f0x18_32;
    v4 = a1->f0x20_16;
    v5 = a1->f0x10_8 == 0;
    if (v5) {
        if (v4 == 0) goto L_b15;
        v6 = (void *)a1->f0x18_64;
        v7 = 0;
        while (*(uint32_u *)(v6 + (v7 << 3)) != v3) {
            v7 = v7 + 1;
            if (v4 == v7) goto L_b15;
        }
    } else {
        if (v4 == 0) goto L_b15;
        v6 = (void *)a1->f0x18_64;
        v8 = v4;
        v9 = (uint64_t)v6;
        do {
            v10 = v8 >> 1;
            v11 = (void *)(v9 + (v10 << 3));
            v12 = *(uint32_u *)v11;
            v8 = v12 >= v3 ? v10 : ~v10 + v8;
            v9 = v12 < v3 ? (uint64_t)v11 + 8 : v9;
        } while ((int64_t)v8 > 0);
        if (v9 == (uint64_t)v6 + ((uint64_t)v4 << 3) || *(uint32_u *)v9 != v3) goto L_b15;
        v7 = (v9 - (uint64_t)v6) >> 3;
    }
    if ((int32_t)v7 >= 0) {
        if (v5) {
            v13 = (uint32_t)v4 - 1;
            a1->f0x20_16 = v13;
            *(uint64_u *)(v6 + ((uint64_t)((uint32_t)v7 & 0xffff) << 3)) = *(uint64_u *)(v6 + ((uint64_t)(v13 & 0xffff) << 3));
        } else {
            v14 = (uint32_t)v4 - 1;
            if (v14 <= (uint16_t)v7) {
                v15 = v14;
            } else {
                v16 = (uint16_t)v7;
                do {
                    v17 = a1->f0x18_64 + (v16 << 3);
                    *(uint64_u *)v17 = *(uint64_u *)(v17 + 8);
                    v16 = v16 + 1;
                    v18 = (uint32_t)a1->f0x20_16 - 1;
                } while (v18 > (int32_t)v16);
                v15 = v18;
            }
            a1->f0x20_16 = v15;
        }
    }
L_b15:
    v19 = *(uint64_u *)a2;
    if (v19 == 0) {
        *(uint64_u *)a2 = 0;
        return;
    }
    v20 = *(ptr_u *)&g_14758fc30;
    v21 = (v19 - v20->f0x0_64) / v20->f0x8_32;
    v22 = v20->f0x20_64;
    v23 = ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0x7f000000) | v21) + 0x1000000;
    v24 = (v23 & 0x7f000000) != 0 ? v23 : (v21 & 0xffffff) | 0x1000000;
    v25 = atomic_add32((uint64_t)&v20->f0x10_32, 0xffffffff);
    v26 = v24 & 0xffffff;
    v27 = v24 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v20->f0x28_64 + (v26 << 2)) = ((uint32_t)v22 & 0xffffff) | v27;
        v28 = atomic_cas64((uint64_t)&v20->f0x20_64, v22, ((v22 & 0xffffffff00000000) | v26) + 0x100000000);
        v29 = v22 == v28;
        if (v22 != v28) {
            v22 = v29 ? v22 : v28;
        } else {
            break;
        }
    }
    if (v20->f0x18_64 != 0) {
        sub_140189080(v20, v19);
    }
    *(uint64_u *)a2 = 0;
    return;
}
