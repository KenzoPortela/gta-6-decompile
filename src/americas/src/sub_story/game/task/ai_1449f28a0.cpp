#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449f28a0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/camera/camera_140747410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1449f28a0(struct s_1449f28a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v8, v22;
    uint64_t v2, v3, v5, v7, v10, v11, v14, v15, v16, v18, v19, v20, v23, v24;
    void *v4, *v9, *v12, *v13, *v21, *v25, *v26;
    struct class_14653d710 *v17;

    v1 = a1->f0x34_32;
    v2 = a2;
    if (v1 >= a2) {
        if (v1 > a2) {
            v3 = (v2 << 3) + (v2 << 6);
            v4 = (void *)(a1->f0x38_64 + v3);
            v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6) - v3;
            do {
                VCALL(v4, 0)(v4, 0);
                v4 = ((char *)(v4)) + 72;
                v5 = v5 - 72;
            } while (v5 != 0);
        }
    } else {
        if (a1->f0x30_32 >= a2) {
            v6 = v1;
            v7 = a1->f0x38_64;
        } else {
            v7 = sub_144d9c140(8, (v2 << 3) + (v2 << 6));
            v8 = a1->f0x34_32;
            if (v8 != 0) {
                v9 = (void *)a1->f0x38_64;
                v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 6);
                v11 = 0;
                do {
                    v12 = (void *)(v7 + v11);
                    if (v12 != NULL) {
                        ((struct class_1465c1168 *)((struct class_1465c1168 *)v12))->ctor();
                        *(ptr_u *)v12 = (void *)&g_14653d710;
                        *(uint128_u *)(((char *)(v12)) + 48) = 0;
                        v13 = ((char *)(v9)) + v11;
                        *(uint32_u *)(((char *)(v12)) + 64) = *(uint32_u *)(((char *)(v13)) + 64);
                        *(uint32_u *)(((char *)(v12)) + 68) = *(uint32_u *)(((char *)(v13)) + 68);
                    }
                    v11 = v11 + 72;
                } while (v10 != v11);
                do {
                    VCALL(v9, 0)(v9, 0);
                    v9 = ((char *)(v9)) + 72;
                    v10 = v10 - 72;
                } while (v10 != 0);
            }
            v14 = a1->f0x38_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            a1->f0x38_64 = v7;
            a1->f0x30_32 = a2;
            v6 = a1->f0x34_32;
        }
        if (v6 != a2) {
            v15 = v6;
            v16 = (v15 << 3) + (v15 << 6);
            v17 = (struct class_14653d710 *)(v7 + v16);
            v18 = (v2 << 3) + (v2 << 6) - v16;
            do {
                if (v17 != NULL) {
                    *(v256_u *)(((char *)((void *)v17)) + 8) = v256(0, 0, 0, 0);
                    v17->f0x28_32 = 0;
                    v17->vt = ((struct class_14653d710_vtbl *)((void *)&g_14653d710));
                    *(uint128_u *)(((char *)((void *)v17)) + 48) = 0;
                    v17->f0x40_64 = 0x1ffff;
                }
                v17 = ((struct class_14653d710 *)(((char *)((void *)v17)) + 72));
                v18 = v18 - 72;
            } while (v18 != 0);
        }
    }
    a1->f0x34_32 = a2;
    if (a1->f0x30_32 <= a2) {
        return;
    }
    if (a2 == 0) {
        v19 = a1->f0x38_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        a1->f0x38_64 = 0;
        v2 = 0;
    } else {
        v20 = sub_144d9c140(8, (v2 << 3) + (v2 << 6));
        v21 = (void *)a1->f0x38_64;
        v22 = a1->f0x34_32;
        if (v22 != 0) {
            v23 = ((uint64_t)v22 << 3) + ((uint64_t)v22 << 6);
            v24 = 0;
            do {
                v25 = (void *)(v20 + v24);
                if (v25 != NULL) {
                    ((struct class_1465c1168 *)((struct class_1465c1168 *)v25))->ctor();
                    *(ptr_u *)v25 = (void *)&g_14653d710;
                    *(uint128_u *)(((char *)(v25)) + 48) = 0;
                    v26 = ((char *)(v21)) + v24;
                    *(uint32_u *)(((char *)(v25)) + 64) = *(uint32_u *)(((char *)(v26)) + 64);
                    *(uint32_u *)(((char *)(v25)) + 68) = *(uint32_u *)(((char *)(v26)) + 68);
                }
                v24 = v24 + 72;
            } while (v23 != v24);
            do {
                VCALL(v21, 0)(v21, 0);
                v21 = ((char *)(v21)) + 72;
                v23 = v23 - 72;
            } while (v23 != 0);
            v21 = (void *)a1->f0x38_64;
        }
        if (v21 != NULL) {
            sub_144d9c130(((uint64_t)(v21)));
        }
        a1->f0x38_64 = v20;
    }
    a1->f0x30_32 = v2;
    return;
}
