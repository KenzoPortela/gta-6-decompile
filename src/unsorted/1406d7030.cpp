#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406d7030.h"
#include "unsorted/140115030.h"

uint64_t class_146530790::vf4(struct s_1406d7030_1 *a2)
{
    struct s_1406d7030_32 *v1;
    uint64_t v2, v3, v6, v10;
    uint16_t v4;
    bool v5;
    uint32_t v7;
    struct s_1406d7030_33 *v8;
    void *v9;

    v1 = (struct s_1406d7030_32 *)a2->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = this->f0x8_64;
        v4 = this->f0x10_16;
        v5 = v4 == 0;
        if (!v5) {
            v6 = 0;
            do {
                if (*(uint32_u *)(v3 + v6) != 2) goto continue_1406d7056;
                if (a2->f0x4f_8 == 0) break;
                return (v3 & 0xffffffffffffff00) | 1;
            continue_1406d7056:
                v6 = v6 + 4;
            } while ((uint64_t)v4 << 2 != v6);
        }
        if (v1->f0x118_16 == 0) {
            v7 = 0;
        } else {
            v8 = ((struct s_1406d7030_33 *)(*(ptr_u *)v1->f0x110_64));
            if (v8 == NULL) {
                v7 = 0;
            } else {
                v7 = *(uint32_u *)(v8->f0x10_64 + 28);
            }
        }
        v9 = (void *)(v3 + ((uint64_t)v4 << 2));
        if (v5) {
            return (v3 & 0xffffffffffffff00) | (uint8_t)(v3 != (uint64_t)v9);
        }
        v10 = (uint32_t)v4 << 2;
        do {
            if (*(uint32_u *)v3 == v7) {
                return (v3 & 0xffffffffffffff00) | (uint8_t)(v3 != (uint64_t)v9);
            }
            v3 = v3 + 4;
            v10 = v10 - 4;
        } while (v10 != 0);
        v3 = (uint64_t)v9;
        v2 = (v3 & 0xffffffffffffff00) | (uint8_t)(v3 != (uint64_t)v9);
    }
    return v2;
}
