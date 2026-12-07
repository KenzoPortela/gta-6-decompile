#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406d7030.h"
#include "americas/src/sub_story/game/network/network_140115030.h"

uint64_t class_146530790::vf4(struct s_1406d7030_1 *a2)
{
    struct s_1406d7030_32 *v1;
    uint64_t v2, v3, v6, v7, v11;
    uint16_t v4;
    bool v5;
    uint32_t v8;
    struct s_1406d7030_33 *v9;
    void *v10;

    v1 = (struct s_1406d7030_32 *)a2->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = this->f0x8_64;
        v4 = this->f0x10_16;
        v5 = v4 == 0;
        if (!v5) {
            v6 = (uint64_t)v4 << 2;
            v7 = 0;
            do {
                if (*(uint32_u *)(v3 + v7) != 2) goto continue_1406d7056;
                if (a2->f0x4f_8 == 0) break;
                return (v3 & 0xffffffffffffff00) | 1;
            continue_1406d7056:
                v7 = v7 + 4;
            } while (v6 != v7);
        }
        if (v1->f0x118_16 == 0) {
            v8 = 0;
        } else {
            v9 = ((struct s_1406d7030_33 *)(*(ptr_u *)v1->f0x110_64));
            if (v9 == NULL) {
                v8 = 0;
            } else {
                v8 = *(uint32_u *)(v9->f0x10_64 + 28);
            }
        }
        v10 = (void *)(v3 + ((uint64_t)v4 << 2));
        if (v5) {
            return (v3 & 0xffffffffffffff00) | (uint8_t)(v3 != (uint64_t)v10);
        }
        v11 = (uint32_t)v4 << 2;
        do {
            if (*(uint32_u *)v3 == v8) {
                return (v3 & 0xffffffffffffff00) | (uint8_t)(v3 != (uint64_t)v10);
            }
            v3 = v3 + 4;
            v11 = v11 - 4;
        } while (v11 != 0);
        v3 = (uint64_t)v10;
        v2 = (v3 & 0xffffffffffffff00) | (uint8_t)(v3 != (uint64_t)v10);
    }
    return v2;
}
