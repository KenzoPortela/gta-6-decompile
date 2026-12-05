#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404a9130.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140095710.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140d3b8e0.h"
#include "unsorted/1429e7930.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f97130.h"

int32_t sub_1404a9130(struct s_1404a9130_0 *a1, uint32_t a2)
{
    struct s_1404a9130_32 *v1;
    uint64_t v2, v3, v4, v6, v9, v14, v15, v16, v17, v19;
    bool v5;
    void *v7, *v8, *v10, *v11, *v12, *v13;
    uint16_t v18;
    struct s_1404a9130_34 *v20, *v21;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc4f58));
    if (v1->f0xc_32 == v1->f0x10_32) {
        return 0;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_146308390 *)((struct class_146308390 *)v8))->ctor();
            v9 = sub_140d3ba90(v8);
            v10 = ((char *)(v8)) + 32;
            a1->f0x618_64 = (uint64_t)v10;
            v11 = ((char *)(v8)) + 64;
            if (*(uint32_u *)v11 == 3) {
                v9 = (uint32_t)v9;
                sub_144e71130(*(uint32_u *)(((char *)(v8)) + 56));
                *(uint16_u *)(((char *)(v8)) + 62) = 0;
                *(uint32_u *)v11 = 0;
                v12 = *(ptr_u *)v10;
                if (v12 == NULL) goto L_b18;
                v13 = ((char *)(v8)) + 60;
                memset(v12, 0, (uint32_t)*(uint16_u *)v13 << 6);
                if (*(uint16_u *)v13 != 0) {
                    v14 = 0;
                    v15 = 42;
                    do {
                        v14 = v14 + 1;
                        v16 = *(uint64_u *)v10 + v15;
                        *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v16 = 0;
                        *(uint16_u *)(v16 - 2) = 0xffff;
                        v15 = v15 + 64;
                    } while (v14 < *(uint16_u *)v13);
                }
            }
            v17 = *(uint64_u *)v10;
            v9 = (uint32_t)v9;
            if (v17 == 0) {
            L_b18:
                sub_144ec6720();
                v18 = *(uint16_u *)(((char *)(v8)) + 60);
                v19 = (uint32_t)v18 << 6;
                v20 = (struct s_1404a9130_34 *)sub_144f97130(v19);
                if (v18 != 0 && v20 != NULL) {
                    v21 = v20;
                    do {
                        *(v256_u *)(((char *)((void *)v21)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v21 = v256(0, 0, 0, 0);
                        v21->f0x20_64 = 0xffffffff00000000;
                        v21->f0x28_16 = 0xffff;
                        v21 = ((struct s_1400dd220_37 *)(((char *)((void *)v21)) + 64));
                    } while ((uint64_t)v21 != (uint64_t)v20 + v19);
                }
                *(ptr_u *)v10 = v20;
                sub_144ec6670();
                *(uint8_t *)(((char *)(v8)) + 68) = 1;
                v17 = *(uint64_u *)v10;
            }
            sub_144f65500(((struct class_146208640 *)(a1->f0x0_64)), ((void *)(v17)), *(uint16_u *)(((char *)(v8)) + 60), 0);
            *(ptr_u *)(a1->f0x0_64 + 16) = v10;
            sub_1400d0610(a1, (uint8_t)a2 ^ 1);
            if (*(uint32_u *)v11 != 2) {
                return v9;
            }
            VCALL(v8, 0)(v8, 1);
            return 0;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
