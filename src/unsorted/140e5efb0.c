#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e5efb0.h"
#include "unsorted/140040120.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140c271f0.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1451a42f0.h"

int32_t sub_140e5efb0(struct s_140e5efb0_0 *a1, void *a2)
{
    struct s_140e5efb0_32 *v1;
    uint32_t v2, v3, v8, v11;
    uint64_t v4, v5, v7, v14;
    void *v6, *v9, *v13;
    struct s_1451a42f0_0 *v10;
    uint16_t v12;
    uint64_t local_58;
    uint32_t local_4c;
    uint8_t local_48[17];

    sub_144f61f00(&local_4c);
    v1 = (struct s_140e5efb0_32 *)sub_144f61f30(local_4c);
    local_58 = 0xfb9ed3d410edb0d9;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0x10edb0d9;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0xfb9ed3d410edb0d9) {
            if (v7 != 0) {
                do {
                    v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0 && v7 != 0xfb9ed3d410edb0d9);
            }
        }
        if (v7 != 0) {
            v8 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v8) break;
                v9 = (void *)(v4 + ((uint64_t)v8 << 4));
                if (*(uint64_u *)v9 == 0) goto continue_140e5f075;
                if (v8 == v2) break;
                v10 = *(ptr_u *)(v9 + 8);
                if (v10 != NULL) goto L_b16;
                return 0;
            continue_140e5f075:
                v8 = v8 + 1;
            }
        }
    }
    v10 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0xfb9ed3d410edb0d9);
    if (v10 == NULL) {
        return 0;
    }
    sub_140c27880((void *)v1 + 584, local_48, &local_58);
    if (*(uint8_t *)&local_48[16] != 1) {
        v1 = (void *)v1 + 584;
    } else {
        *(ptr_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 4) + 8) = v10;
        v1 = (void *)v1 + 584;
    }
L_b16:
    *(uint64_u *)a2 = sub_140aeb590(0, a1->f0x8_16, v10);
    v11 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    v12 = a1->f0x8_16;
    if (v12 == 0) {
        return v11;
    }
    v13 = (void *)a1->f0x0_64;
    v14 = 0;
    do {
        *(uint32_u *)local_48 = *(uint32_u *)(v13 + v14);
        sub_140e5eee0(*(uint64_u *)a2, local_48);
        v14 = v14 + 4;
    } while ((uint32_t)v12 << 2 != v14);
    return v11;
}
