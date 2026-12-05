#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14038aea0.h"
#include "unsorted/140001000.h"
#include "unsorted/140019da0.h"
#include "unsorted/140031d50.h"
#include "unsorted/140049600.h"
#include "unsorted/140077e40.h"
#include "unsorted/1400f0220.h"
#include "unsorted/140300240.h"
#include "unsorted/1432ea800.h"
#include "unsorted/1432ea8a0.h"
#include "unsorted/144e68150.h"
#include "unsorted/144e68240.h"

void sub_14038aea0(void *a1, struct s_14038aea0_1 *a2)
{
    struct s_144e68240_0 *v1;
    struct s_14038aea0_32 *v2;
    struct s_14038aea0_33 *v3;
    uint64_t v4, v8, v14, v15, v18;
    uint32_t v5, v9, v16, v17;
    void *v6, *v7, *v12, *v13;
    struct s_14038aea0_34 *v10;
    int32_t v11;
    uint32_t local_5c;
    uint8_t local_58[40];

    v1 = (struct s_144e68240_0 *)sub_144e68150(a2->f0x9c_32);
    if (v1 != NULL) {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_58))->ctor_69();
        if ((uint8_t)sub_144e68240(v1, ((struct s_144e68240_1 *)(local_58))) != 0) {
            sub_1432ea8a0(((void *)(*(uint64_u *)&local_58[32])), &local_5c);
            if (local_5c != 0) {
                sub_1432ea8a0(((void *)(*(uint64_u *)&local_58[32])), a1);
                return;
            }
        }
    }
    v2 = (struct s_14038aea0_32 *)a2->f0x20_64;
    if (v2 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    v4 = v2->f0x60_64;
    if (((v4 == 0) | (v3 == NULL)) != 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
        v5 = v3->f0x14_32;
        if (v5 == 0) {
            *(uint32_u *)a1 = 0;
            return;
        }
        v6 = (void *)v3->f0x18_64;
        v7 = *(ptr_u *)&g_14ab83ec0;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(((char *)(v6)) + v8);
            v10 = ((struct s_14038aea0_34 *)(((char *)(v7)) + v9));
            if (*(uint64_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v4) break;
            v8 = v8 + 4;
            if ((uint64_t)v5 << 2 == v8) {
                *(uint32_u *)a1 = 0;
                return;
            }
        }
    } else {
        v11 = v3->f0x14_32 - 1;
        if (v11 < 0) {
            *(uint32_u *)a1 = 0;
            return;
        }
        v12 = (void *)v3->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v14 = 0;
        v15 = (uint32_t)v11;
        for (;;) {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
            v10 = ((struct s_14038aea0_34 *)(((char *)(v13)) + v17));
            v18 = *(uint64_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
            if (v18 == v4) break;
            if (v18 > v4) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
            if ((int32_t)v14 > (int32_t)v15) {
                *(uint32_u *)a1 = 0;
                return;
            }
        }
    }
    if (v10 != NULL && v10->f0x19_8 == 1) {
        sub_140019da0(*(uint32_u *)(v10->f0x10_64 + 180), a1);
        return;
    }
    *(uint32_u *)a1 = 0;
    return;
}
