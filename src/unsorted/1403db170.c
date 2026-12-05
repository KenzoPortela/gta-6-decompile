#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403db170.h"
#include "unsorted/140001000.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1403db170(uint64_t a1, void *a2)
{
    uint64_t v1, v2, v3, v5, v6, v8;
    uint8_t v4, v7;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    if ((int32_t)a1 > -1) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + (((uint32_t)a1 & 0xf) << 6);
        v1 = *(uint64_u *)(*(uint64_u *)(v2 + 5520) + (((uint32_t)a1 >> 4) & 0xffff) * *(uint32_u *)(v2 + 5532)) & 0xffffffffffffff;
    }
    v3 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)a2 = v1;
    v4 = (v3 + 0x1fffff >= v1) & (v3 <= v1);
    if (v4 == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)a2 - v5;
        v7 = (uint64_t)a2 < v5;
        if (((v6 > 0xffffff) | v7) != 0) {
            v8 = (v1 & 0xffffffffffffff00) | v7;
        } else {
            v8 = *(uint64_u *)&g_14abce1f8;
            *(uint8_t *)(v8 + (v6 >> 9)) = 1;
        }
    } else {
        v8 = (v1 & 0xffffffffffffff00) | v4;
    }
    return v8;
}
