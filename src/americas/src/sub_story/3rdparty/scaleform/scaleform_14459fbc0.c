#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14459fbc0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1b320.h"

void sub_14459fbc0(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_14459fbc0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v11, v15;
    void *v7, *v8, *v10, *v12, *v13, *v16;
    uint16_t v14;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        v2 = 8;
        sub_141d1b320(a1, a2, v2);
        v1 = *(ptr_u *)a1;
        v3 = v1->f0x8_64;
        v4 = v1->f0x0_64;
    } else {
        v4 = v1->f0x0_64;
        v3 = v1->f0x8_64;
        if (v4 * 5 > (v3 << 2) + 4) {
            v5 = (v3 + 1) << 1;
            sub_141d1b320(a1, a2, v5);
            v1 = *(ptr_u *)a1;
            v3 = v1->f0x8_64;
            v4 = v1->f0x0_64;
        }
    }
    v6 = a4 & v3;
    v1->f0x0_64 = v4 + 1;
    v7 = (void *)v1 + (v6 << 4);
    v8 = v7 + 16;
    v9 = *(uint64_u *)v8;
    if (v9 != -2) {
        v10 = (void *)v1 + 16;
        v11 = v6;
        do {
            v11 = (v11 + 1) & v3;
            v12 = v10 + (v11 << 4);
        } while (*(uint64_u *)v12 != -2);
        v13 = v7 + 24;
        v14 = *(uint16_u *)v13;
        v15 = (uint32_t)v3 & v14;
        if (v15 != v6) {
            do {
                v16 = v10 + (v15 << 4);
                v15 = *(uint64_u *)v16;
            } while (v15 != v6);
            *(uint64_u *)v12 = v9;
            *(uint16_u *)(v12 + 8) = v14;
            *(uint16_u *)(v12 + 10) = *(uint16_u *)(v7 + 26);
            *(uint64_u *)v16 = v11;
            v11 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v12 = v9;
            *(uint16_u *)(v12 + 8) = v14;
            *(uint16_u *)(v12 + 10) = *(uint16_u *)(v7 + 26);
        }
        *(uint32_u *)v13 = *(uint32_u *)a3;
        *(uint64_u *)v8 = v11;
    } else {
        *(uint64_u *)v8 = 0xffffffffffffffff;
        *(uint32_u *)(v7 + 24) = *(uint32_u *)a3;
    }
    return;
}
