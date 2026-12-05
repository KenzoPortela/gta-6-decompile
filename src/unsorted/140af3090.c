#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140af3090.h"
#include "unsorted/1405f3290.h"
#include "unsorted/14077ae70.h"
#include "unsorted/142074c40.h"

int8_t sub_140af3090(void)
{
    sub_140af30a0();
    return 1;
}

uint64_t sub_140af30a0(void)
{
    struct s_140af30a0_32 *v1;
    uint8_t v2, v6, v7;
    uint64_t v3, v5;
    struct s_1405f3290_2 *v4;
    uint64_t local_10;

    local_10 = 0;
    v1 = (struct s_140af30a0_32 *)sub_142074c40(&local_10);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x35c14_8;
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    if ((~v2 & 0xa) != 0 || (v1->f0x35880_64 != -1 && v1->f0x35864_8 != 4)) {
        v4 = (struct s_1405f3290_2 *)sub_14077b010(v1->f0x15348_64, v1->f0x15350_16, 0xa12de3bc);
        v5 = sub_1405f3290(local_10, v1, v4, 0);
        v3 = (v5 & 0xffffffffffffff00) | v1->f0x35c14_8;
    }
    if (((uint8_t)v3 & 8) != 0 && (int8_t)v1->f0x35c15_8 >= 0) {
        v6 = (uint8_t)v3 & 0xf7;
        v1->f0x35c14_8 = v6;
        v3 = (v3 & 0xffffffffffffff00) | v6;
    }
    if ((~(uint8_t)v3 & 0x30) != 0) {
        v1 = (struct s_140af30a0_32 *)v3;
    } else {
        v7 = (uint8_t)v3 & 0xdf;
        v1->f0x35c14_8 = v7;
        v1 = (struct s_140af30a0_32 *)((v3 & 0xffffffffffffff00) | v7);
    }
    return (uint64_t)v1;
}
