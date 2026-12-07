#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140e78ba0.h"
#include "americas/src/sub_story/game/network/network_14571d560.h"

int8_t sub_140e78ba0(struct s_140e78ba0_0 *a1)
{
    uint64_t rax;
    uint8_t v1, v2, v5;
    uint64_t v3;
    struct s_140e78ba0_32 *v4, *v6;

    v1 = a1->f0x78_8;
    if (__builtin_expect(!!((v1 & 1) != 0), 1)) {
        return v1;
    }
    v2 = v1 | 1;
    v3 = (rax & 0xffffffffffffff00) | v2;
    a1->f0x78_8 = v2;
    v4 = (struct s_140e78ba0_32 *)a1->f0x20_64;
    if ((void *)v4 == a1) {
        v5 = (uint8_t)v3 & 0xfe;
        a1->f0x78_8 = v5;
        return v5;
    }
    while ((int32_t)v4->f0x30_32 <= 0) {
        v6 = (struct s_140e78ba0_32 *)v4->f0x20_64;
        sub_14571d560(a1, v4);
        VCALL(v4, 1)(v4,   &v3);
        if ((void *)v6 == a1) break;
        v4 = v6;
    }
    v3 = (v3 & 0xffffffffffffff00) | a1->f0x78_8;
    v5 = (uint8_t)v3 & 0xfe;
    a1->f0x78_8 = v5;
    return v5;
}
