#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140999060.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14015d030.h"
#include "unsorted/14031ebd0.h"
#include "unsorted/140830720.h"
#include "unsorted/141363e10.h"
#include "unsorted/14156c390.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f662d0.h"
#include "unsorted/1450ed6c0.h"

void class_14650f510::sub_140999060()
{
    struct s_144f662d0_0 *v1;
    uint32_t v2, v6, v10, v11;
    void *v3;
    uint64_t v4, v7, v12, v13, v14;
    struct s_140999060_32 *v5;
    struct s_140999060_33 *v8;
    struct s_140999060_34 *v9;

    if (this->f0x130_32 == 0) {
        return;
    }
    v1 = (struct s_144f662d0_0 *)sub_140830a50(this->f0x8_64);
    v2 = this->f0x3c_32;
    if (v2 == 0) {
        this->f0x64_32 = 0;
        return;
    }
    v3 = (void *)this->f0x40_64;
    v4 = 0;
    do {
        v5 = ((struct s_140999060_32 *)(*(ptr_u *)(((char *)(v3)) + v4)));
        if (v5 == NULL) goto continue_b21;
        v6 = v5->f0x8_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) {
                v9 = NULL;
            } else {
                v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                if (((v10 >> 17) & 0x3ff) != v6 >> 22) {
                    v9 = NULL;
                } else {
                    v11 = v8->f0x30_32;
                    if ((v10 & v11) != v11) {
                        v9 = NULL;
                    } else {
                        v9 = (struct s_140999060_34 *)((uint32_t)v7 * v8->f0x8_32 + v8->f0x0_64);
                    }
                }
            }
        } else {
            v9 = NULL;
        }
        v12 = sub_14156cc80(((struct s_140003340_34 *)(v5->f0x0_64)));
        *(uint64_u *)(this->f0x40_64 + ((uint64_t)(uint32_t)v12 << 3)) = 0;
        sub_144d9c130(((uint64_t)(v5)));
        if (v9 == NULL) goto continue_b21;
        if ((uint8_t)sub_144f662d0(((struct s_1400016d0_33 *)(v9))) == 0) {
            if (v1 != NULL) {
                if ((uint8_t)sub_144f662d0(v1) != 0) {
                    sub_14031ebd0(v9, 128);
                    v13 = ((uint64_t)(sub_1450ed6c0(v9->f0x9c_32)));
                    if (v13 == 0 || *(uint8_t *)(v13 + 332) == 0 || (*(uint8_t *)(v13 + 337) & 4) == 0) goto continue_b21;
                    sub_141363e10(v9);
                    goto continue_b21;
                }
            }
            v14 = 1;
        } else {
            v14 = 128;
        }
        sub_14031ebd0(v9, v14);
    continue_b21:
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    this->f0x64_32 = 0;
    return;
}
