#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14045f4a0.h"
#include "unsorted/1401a1f00.h"
#include "unsorted/144e74840.h"
#include "unsorted/144e74850.h"

int32_t sub_14045f4a0(uint64_t a1)
{
    uint64_t rbx;
    struct s_14045f4a0_32 *v1;
    uint8_t v2, v7, v9;
    uint32_t v3, v8;
    uint64_t v4, v5;
    struct s_14045f4a0_33 *v6;

    v1 = (struct s_14045f4a0_32 *)sub_144e74840();
    v2 = v1->f0x25e_8;
    v3 = v1->f0x258_32;
    if ((((v3 & 0xfffffffd) != 0) | v2) != 1) {
        v4 = (a1 & 0xffffffffffffff00) | v2;
        v5 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v4 = (a1 & 0xffffffffffffff00) | (~v2 & (v3 != 3));
        v5 = (uint32_t)v4;
    }
    v6 = (struct s_14045f4a0_33 *)sub_144e74850();
    v7 = v6->f0x25e_8;
    v8 = v6->f0x258_32;
    if ((((v8 & 0xfffffffd) != 0) | v7) != 1) {
        v9 = 1;
    } else {
        v9 = ~v7 & (v8 != 3);
    }
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | v9);
}
