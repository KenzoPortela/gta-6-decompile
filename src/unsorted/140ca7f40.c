#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ca7f40.h"
#include "unsorted/140ca8090.h"
#include "unsorted/144da28f0.h"

int32_t sub_140ca7f40(uint32_t a1, void *a2, uint16_t a3, struct s_140ca7f40_3 *a4)
{
    struct s_140ca7f40_3 *v1, *v3, *v5, *v8;
    bool v2;
    uint16_t v4, v10;
    uint32_t v6, v13;
    uint64_t v7, v14;
    uint8_t v9;
    void *v11, *v12;

    if ((uint8_t)sub_140ca8090(a2, a3, 0x7a94e89d) != 0) {
        return 2;
    }
    v1 = (struct s_140ca7f40_3 *)a4->f0x70_64;
    v2 = v1 != NULL;
    if (v2) {
        v3 = (uint8_t)sub_144da28f0(a1) != 0 ? v1 : a4;
    } else {
        v3 = a4;
    }
    v4 = v3->f0x60_16;
    if (v4 != 0) {
        v5 = (struct s_140ca7f40_3 *)v3->f0x58_64;
        v3 = v5;
        do {
            if (a3 == 0) goto continue_140ca803b;
            v6 = v3->f0x0_32;
            v7 = 0;
            do {
                if (*(uint32_u *)(a2 + v7) == v6) {
                    return 1;
                }
                v7 = v7 + 4;
            } while ((uint32_t)a3 << 2 != v7);
        continue_140ca803b:
            v3 = (void *)v3 + 4;
        } while ((uint64_t)v3 != (uint64_t)v5 + ((uint64_t)v4 << 2));
    }
    if (v2) {
        v8 = (uint8_t)sub_144da28f0(a1) != 0 ? v1 : a4;
        v9 = v1 == NULL;
    } else {
        v8 = a4;
        v9 = 1;
    }
    v10 = v8->f0x30_16;
    if (v10 != 0) {
        if (a3 != 0) {
            v11 = (void *)v8->f0x28_64;
            v12 = v11;
            do {
                v13 = *(uint32_u *)v12;
                v14 = 0;
                do {
                    if (*(uint32_u *)(a2 + v14) == v13) {
                        return 2;
                    }
                    v14 = v14 + 4;
                } while ((uint32_t)a3 << 2 != v14);
                v12 = v12 + 4;
            } while ((uint64_t)v12 != (uint64_t)v11 + ((uint64_t)v10 << 2));
        }
    }
    if (v9 == 0) {
        a4 = (uint8_t)sub_144da28f0(a1) != 0 ? v1 : a4;
    }
    return (uint32_t)a4->f0x1_8;
}
