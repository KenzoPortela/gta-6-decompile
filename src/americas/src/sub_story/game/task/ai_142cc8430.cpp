#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cc8430.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/camera/camera_140747410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_1466c7250::vf1(uint32_t a2)
{
    uint32_t v1, v9;
    uint64_t v2, v3, v4, v6, v7, v8, v11, v12, v15, v16, v17, v19;
    void *v5, *v10, *v13, *v14;
    struct class_14653d710 *v18;

    v1 = this->f0x34_32;
    if (v1 >= a2) {
        if (v1 <= a2) {
            v2 = v1;
        } else {
            v3 = a2;
            v4 = (v3 << 3) + (v3 << 6);
            v5 = (void *)(this->f0x38_64 + v4);
            v6 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6) - v4;
            do {
                v2 = VCALL(v5, 0)(v5, 0);
                v5 = ((char *)(v5)) + 72;
                v6 = v6 - 72;
            } while (v6 != 0);
        }
    } else {
        if (this->f0x30_32 >= a2) {
            v2 = v1;
            v7 = a2;
            v8 = this->f0x38_64;
        } else {
            v7 = a2;
            v8 = sub_144d9c140(8, (v7 << 3) + (v7 << 6));
            v9 = this->f0x34_32;
            if (v9 != 0) {
                v10 = (void *)this->f0x38_64;
                v11 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 6);
                v12 = 0;
                do {
                    v13 = (void *)(v8 + v12);
                    if (v13 != NULL) {
                        ((struct class_1465c1168 *)((struct class_1465c1168 *)v13))->ctor();
                        *(ptr_u *)v13 = (void *)&g_14653d710;
                        *(uint128_u *)(((char *)(v13)) + 48) = 0;
                        v14 = ((char *)(v10)) + v12;
                        *(uint32_u *)(((char *)(v13)) + 64) = *(uint32_u *)(((char *)(v14)) + 64);
                        *(uint32_u *)(((char *)(v13)) + 68) = *(uint32_u *)(((char *)(v14)) + 68);
                    }
                    v12 = v12 + 72;
                } while (v11 != v12);
                do {
                    VCALL(v10, 0)(v10, 0);
                    v10 = ((char *)(v10)) + 72;
                    v11 = v11 - 72;
                } while (v11 != 0);
            }
            v15 = this->f0x38_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            this->f0x38_64 = v8;
            this->f0x30_32 = a2;
            v2 = this->f0x34_32;
        }
        if ((uint32_t)v2 == a2) {
            this->f0x34_32 = a2;
            return v2;
        }
        v16 = (uint32_t)v2;
        v17 = (v16 << 3) + (v16 << 6);
        v18 = (struct class_14653d710 *)(v8 + v17);
        v19 = (v7 << 3) + (v7 << 6) - v17;
        for (;;) {
            if (v18 != NULL) {
                *(v256_u *)(((char *)((void *)v18)) + 8) = v256(0, 0, 0, 0);
                v18->f0x28_32 = 0;
                v18->vt = ((struct class_14653d710_vtbl *)((void *)&g_14653d710));
                *(uint128_u *)(((char *)((void *)v18)) + 48) = 0;
                v18->f0x40_64 = 0x1ffff;
            }
            v2 = v19 - 72;
            if (v19 != 72) {
                v18 = ((struct class_14653d710 *)(((char *)((void *)v18)) + 72));
                v19 = v2;
            } else {
                break;
            }
        }
    }
    this->f0x34_32 = a2;
    return v2;
}
