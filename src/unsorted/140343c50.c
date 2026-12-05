#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140343c50.h"
#include "unsorted/140034cb0.h"
#include "unsorted/142ba5e50.h"

int8_t sub_140343c50(struct s_140343c50_0 *a1, void *a2, uint8_t a3)
{
    uint64_t rsi;
    uint32_t v1, v10;
    bool v2;
    void *v3, *v5, *v11;
    uint64_t v4, v7, v12;
    uint8_t v6, v8, v9;
    uint8_t local_28[12];

    v1 = a1->f0x64_32;
    v2 = v1 == 0;
    if ((v2 & (a3 ^ 1)) != 0) {
        return 0;
    }
    if (!v2) {
        v3 = (void *)a1->f0x68_64;
        v4 = 0;
        do {
            v5 = v3 + v4;
            if (*(uint64_u *)(v5 + 24) != (uint64_t)a2) goto continue_b6;
            v6 = *(uint8_t *)(v5 + 41);
            v7 = (rsi & 0xffffffffffffff00) | v6;
            v8 = *(uint64_u *)(v5 + 48) != 0;
            if (v6 == 5) {
                rsi = v7;
            } else {
                v9 = (*(uint8_t *)(v5 + 40) >> 4) & v8;
                if ((((uint8_t)(v7 - 5) < 254) | v9) != 0) {
                    return 1;
                }
                rsi = (rsi & 0xffffffffffffff00) | v9;
            }
        continue_b6:
            v4 = v4 + 56;
        } while ((uint64_t)v1 * 56 != v4);
    }
    if (a3 == 0) {
        return 0;
    }
    sub_142ba5e50(local_28, a1->f0x10c_32);
    v10 = *(uint32_u *)&local_28[8];
    if (v10 != 0) {
        v11 = *(ptr_u *)local_28;
        v12 = 0;
        do {
            if (*(uint64_u *)(v11 + v12 + 24) == (uint64_t)a2) {
                v3 = a2;
                return 1;
            }
            v12 = v12 + 40;
        } while (((uint64_t)v10 << 3) + ((uint64_t)v10 << 5) != v12);
    }
    return 0;
}
