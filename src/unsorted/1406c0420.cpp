#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406c0420.h"
#include "unsorted/140013790.h"
#include "unsorted/14023c450.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1423c3de0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144faf710.h"

void class_146560770::dtor()
{
    int32_t v1, v6, v7;
    uint32_t v2, v14, v16;
    void *v3, *v8;
    uint64_t v4, v10, v13, v15, v19;
    struct s_1406c0420_32 *v5;
    int64_t v9;
    struct s_1406c0420_33 *v11, *v12;
    struct s_1406c0420_34 *v17, *v18;

    this->vt = ((struct class_146560770_vtbl *)((void *)&g_146560770));
    if ((this->f0x6c_8 & 4) == 0) {
        this->f0x10_32 = this->f0x10_32 + 1;
        v1 = this->f0x50_32;
        if (v1 < 1) {
            v2 = v1;
        } else {
            v3 = (void *)this->f0x48_64;
            v4 = 0;
            for (;;) {
                v5 = ((struct s_1406c0420_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
                if (v5 != NULL) break;
                v4 = v4 + 1;
                if ((uint64_t)v1 == v4) {
                    v2 = v1;
                    goto L_b13;
                }
            }
            do {
                sub_1423c7d70(((struct s_1423c7d70_0 *)(v5->f0x8_64)));
                v6 = this->f0x50_32;
                v5 = (struct s_1406c0420_32 *)v5->f0x10_64;
                if (v5 != NULL) continue;
                v7 = v4 + 1;
                if (v7 >= v6) continue;
                v8 = (void *)this->f0x48_64;
                v9 = (int64_t)v7 + 1;
                for (;;) {
                    v5 = ((struct s_1406c0420_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
                    if (v5 != NULL) break;
                    if (v9 < v6) {
                        v9 = v9 + 1;
                    } else {
                        break;
                    }
                }
                v4 = v9 - 1;
            } while (v5 != NULL);
            v2 = v6;
        }
    L_b13:
        this->f0x10_32 = this->f0x10_32 - 1;
        if (v2 != 0) {
            v10 = 0;
            do {
                v11 = ((struct s_1406c0420_33 *)(*(ptr_u *)(this->f0x48_64 + (v10 << 3))));
                if (v11 == NULL) goto continue_b18;
                do {
                    v12 = (struct s_1406c0420_33 *)v11->f0x10_64;
                    sub_144d9c130(((uint64_t)(v11)));
                    v11 = v12;
                } while (v11 != NULL);
                v2 = this->f0x50_32;
            continue_b18:
                v10 = v10 + 1;
            } while (v10 < v2);
        }
        v13 = this->f0x48_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        this->f0x48_64 = 0;
        this->f0x58_32 = 0;
        this->f0x50_32 = 0;
        sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 56)));
    }
    v14 = this->f0x50_32;
    if (v14 != 0) {
        v15 = 0;
        v16 = v14;
        do {
            v17 = ((struct s_1406c0420_34 *)(*(ptr_u *)(this->f0x48_64 + (v15 << 3))));
            if (v17 == NULL) goto continue_b27;
            do {
                v18 = (struct s_1406c0420_34 *)v17->f0x10_64;
                sub_144d9c130(((uint64_t)(v17)));
                v17 = v18;
            } while (v17 != NULL);
            v16 = this->f0x50_32;
        continue_b27:
            v15 = v15 + 1;
        } while (v15 < v16);
    }
    v19 = this->f0x48_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    this->f0x48_64 = 0;
    this->f0x58_32 = 0;
    this->f0x50_32 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_146560770_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}
