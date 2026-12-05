#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c202e0.h"
#include "unsorted/140007340.h"
#include "unsorted/140049600.h"
#include "unsorted/1404bf860.h"
#include "unsorted/1404e2f40.h"
#include "unsorted/14078bc30.h"
#include "unsorted/140c20410.h"

struct class_146396b00 *class_146396b00::ctor(void *a2, uint32_t a3, void *a4)
{
    struct s_140c202e0_32 *v1;
    struct s_140c202e0_33 *v2;
    struct s_140c202e0_34 *v3, *v10;
    uint32_t v4, v5, v9, v16, v17, v18;
    void *v6, *v7, *v12, *v13;
    uint64_t v8, v14, v15;
    int32_t v11;

    ((struct class_1463968e0 *)((struct class_1463968e0 *)this))->ctor_2(a2, a3, a4);
    this->vt = ((struct class_146396b00_vtbl *)((void *)&g_146396b00));
    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f88));
    v2 = (struct s_140c202e0_33 *)this->f0x38_64;
    if (v1 == NULL) {
        v3 = NULL;
    } else {
        v4 = *(uint32_u *)(v2 != NULL ? (uint64_t)v2 + 8 : (uint64_t)&g_14671a1d0);
        if (v4 == 0) {
            v3 = NULL;
        } else {
            if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
                v5 = v1->f0x14_32;
                if (v5 == 0) {
                    v3 = NULL;
                    goto L_b20;
                }
                v6 = (void *)v1->f0x18_64;
                v7 = *(ptr_u *)&g_14ab83ec0;
                v8 = 0;
                for (;;) {
                    v9 = *(uint32_u *)(((char *)(v6)) + v8);
                    v10 = ((struct s_140049890_34 *)(((char *)(v7)) + v9));
                    if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v4) break;
                    v8 = v8 + 4;
                    if ((uint64_t)v5 << 2 == v8) {
                        v3 = NULL;
                        goto L_b20;
                    }
                }
            } else {
                v11 = v1->f0x14_32 - 1;
                if (v11 < 0) {
                    v3 = NULL;
                    goto L_b20;
                }
                v12 = (void *)v1->f0x18_64;
                v13 = *(ptr_u *)&g_14ab83ec0;
                v14 = 0;
                v15 = (uint32_t)v11;
                for (;;) {
                    v16 = (uint32_t)(v14 + v15) >> 1;
                    v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
                    v10 = ((struct s_140049890_34 *)(((char *)(v13)) + v17));
                    v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
                    if (v18 == v4) break;
                    if (v18 > v4) {
                        v15 = v16 - 1;
                    } else {
                        v14 = v16 + 1;
                    }
                    if ((int32_t)v14 > (int32_t)v15) {
                        v3 = NULL;
                        goto L_b20;
                    }
                }
            }
            if (v10 == NULL) {
                v3 = NULL;
            } else {
                v3 = v10->f0x19_8 != 0 ? v10 : NULL;
            }
        }
    }
L_b20:
    this->f0x48_64 = (uint64_t)v3;
    if (v2 != NULL) {
        this->f0x44_8 = (this->f0x44_8 & 0xfb) | ((v2->f0x18_8 >> 4) & 4);
    }
    return this;
}
