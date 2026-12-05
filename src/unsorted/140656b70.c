#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140656b70.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140066af0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/14523f8e0.h"
#include "unsorted/1453e93c0.h"
#include "unsorted/145647140.h"

int8_t sub_140656b70(struct s_140656b70_0 *a1)
{
    struct s_140656b70_32 *v1;
    uint8_t v2;
    struct s_140656b70_33 *v3;
    uint32_t v4, v10;
    void *v5, *v11, *v13;
    uint64_t v6, v8, v12;
    struct s_140656b70_34 *v7;
    struct s_140656b70_37 *v9;
    uint8_t local_7720[30448];

    __chkstk();
    v1 = (struct s_140656b70_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_140656b70_33 *)v1->f0x20_64;
        do {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b14;
            v5 = (void *)v3->f0x10_64;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v5 + v6);
                if (v7 == NULL) goto continue_b13;
                if ((uint8_t)VCALL(v7, 0)(v7, 0x24e7293a)   == 0) goto continue_b13;
                sub_144ecfad0(local_7720, *(uint64_u *)(*(uint64_u *)(sub_14523f8e0(a1->f0x10_64) + 32) + 32));
                v8 = sub_1453e93c0(a1->f0x10_64, v7);
                v9 = (struct s_140656b70_37 *)a1->f0x8_64;
                v10 = v9->f0x14_32;
                if (v10 == 0) {
                    sub_144ecfa30(local_7720);
                    return 1;
                }
                v11 = (void *)v9->f0x18_64;
                v12 = 0;
                do {
                    v13 = *(ptr_u *)(v11 + v12);
                    if (v13 != NULL) {
                        VCALL(v13, 1)(v13, v8);
                    }
                    v12 = v12 + 8;
                } while ((uint64_t)v10 << 3 != v12);
                sub_144ecfa30(local_7720);
                return 1;
            continue_b13:
                v6 = v6 + 8;
            } while ((uint64_t)v4 << 3 != v6);
        continue_b14:
            v3 = (struct s_140656b70_33 *)v3->f0x28_64;
        } while (v3 != NULL);
        v2 = 0;
    }
    return v2;
}
