#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140329eb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140329f40.h"
#include "unsorted/144e6d7e0.h"

int32_t class_146355d20::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_140329f40_0 *v1;
    uint64_t v2, v6;
    uint32_t v3;
    uint8_t v4, v7;
    void *v5;

    v1 = (struct s_140329f40_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = this->f0x1c_32;
    v4 = this->f0x28_8;
    v2 = (rsi & 0xffffffffffffff00) | v4;
    if (v3 == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = (void *)this->f0x20_64;
    v6 = 0;
    do {
        v7 = (uint8_t)sub_140329f40(v1, *(uint32_u *)(((char *)(v5)) + v6));
        if (((v7 | (v4 ^ 1)) & 1) == 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if (((~v7 | v4) & 1) == 0) {
            v2 = (rsi & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v6 = v6 + 4;
    } while ((uint64_t)v3 << 2 != v6);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
