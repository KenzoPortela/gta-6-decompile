#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ca7f40.h"
#include "americas/src/sub_story/game/peds/peds_140ca8090.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

int32_t sub_140ca7f40(uint32_t a1, void *a2, uint16_t a3, struct s_140ca7f40_3 *a4)
{
    uint64_t r15;
    struct s_140ca7f40_3 *v1, *v4, *v10;
    uint32_t v2, v8, v16;
    bool v3;
    uint16_t v5, v12;
    uint64_t v6, v9, v14, v17;
    void *v7, *v13, *v15;
    uint8_t v11;

    if (__builtin_expect(!!((uint8_t)sub_140ca8090(a2, a3, 0x7a94e89d) != 0), 1)) {
        return 2;
    }
    v1 = (struct s_140ca7f40_3 *)a4->f0x70_64;
    v2 = (r15 & 0xffffffffffffff00) | (uint8_t)(v1 == NULL);
    v3 = v1 != NULL;
    if (v3) {
        v4 = (uint8_t)sub_144da28f0(a1) != 0 ? v1 : a4;
    } else {
        v4 = a4;
    }
    v5 = v4->f0x60_16;
    if (v5 != 0) {
        v6 = (uint32_t)a3 << 2;
        v4 = (struct s_140ca7f40_3 *)v4->f0x58_64;
        v7 = (void *)v4 + ((uint64_t)v5 << 2);
        do {
            if (a3 == 0) goto continue_b21;
            v8 = v4->f0x0_32;
            v9 = 0;
            do {
                if (*(uint32_u *)(a2 + v9) == v8) {
                    return 1;
                }
                v9 = v9 + 4;
            } while (v6 != v9);
        continue_b21:
            v4 = (void *)v4 + 4;
        } while (v4 != v7);
    }
    if (v3) {
        v10 = (uint8_t)sub_144da28f0(a1) != 0 ? v1 : a4;
        v11 = v2;
    } else {
        v10 = a4;
        v11 = 1;
    }
    v12 = v10->f0x30_16;
    if (v12 != 0) {
        if (a3 != 0) {
            v13 = (void *)v10->f0x28_64;
            v14 = (uint32_t)a3 << 2;
            v15 = v13 + ((uint64_t)v12 << 2);
            do {
                v16 = *(uint32_u *)v13;
                v17 = 0;
                do {
                    if (*(uint32_u *)(a2 + v17) == v16) {
                        return 2;
                    }
                    v17 = v17 + 4;
                } while (v14 != v17);
                v13 = v13 + 4;
            } while (v13 != v15);
        }
    }
    if (v11 == 0) {
        a4 = (uint8_t)sub_144da28f0(a1) != 0 ? v1 : a4;
    }
    return (uint32_t)a4->f0x1_8;
}
