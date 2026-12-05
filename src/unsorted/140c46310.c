#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c46310.h"
#include "unsorted/14000ae60.h"

int8_t sub_140c46310(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint16_t v1, v5;
    uint32_t v2, v6, v12, v13, v15, v16;
    uint64_t v3;
    struct s_140c46310_32 *v4;
    bool v7, v14;
    void *v8, *v11;
    uint8_t v9;
    int16_t v10;

    v1 = 0xffff;
    v2 = a2 & 0xffff;
    if (v2 == 0xffff || v2 > 4799) {
        v3 = 0;
        *(uint16_u *)a4 = v1;
        return v3;
    }
    v4 = *(ptr_u *)(a1 + ((uint64_t)v2 << 3) + 3120);
    if (v4 == NULL) {
        v3 = 0;
        *(uint16_u *)a4 = v1;
        return v3;
    }
    v5 = v4->f0x8_16;
    v6 = a2 >> 16;
    v7 = v4->f0x48_16 != 0;
    if (v6 >= v5) {
        v3 = 0;
        *(uint16_u *)a4 = v1;
        return v3;
    }
    if (((v5 != 0) | v7) == 0) {
        v3 = 0;
        *(uint16_u *)a4 = v1;
        return v3;
    }
    v8 = (void *)v4->f0x0_64;
    if (v8 == NULL) {
        v3 = 0;
        *(uint16_u *)a4 = v1;
        return v3;
    }
    v3 = (uint64_t)v8 + (uint64_t)v6 * 52;
    v9 = *(uint8_t *)(v3 + 44);
    if (v9 == 0) {
        v3 = 0;
        *(uint16_u *)a4 = v1;
        return v3;
    }
    v10 = *(uint16_u *)(v3 + 38);
    v11 = *(ptr_u *)(*(uint64_u *)(a1 + ((uint64_t)*(uint16_u *)(v3 + 20) << 3) + 3120) + 16);
    v12 = 0;
    v13 = 0;
    for (;;) {
        v14 = *(uint32_u *)(v11 + ((uint64_t)(v12 + v10) << 5) + 4) == a3;
        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)v14;
        if (v14) break;
        v15 = v13 + 1;
        v16 = (int16_t)v15;
        if (v9 <= v16) {
            *(uint16_u *)a4 = v1;
            return v3;
        }
        v12 = v16;
        v13 = v15;
    }
    v1 = v13;
    *(uint16_u *)a4 = v1;
    return v3;
}
