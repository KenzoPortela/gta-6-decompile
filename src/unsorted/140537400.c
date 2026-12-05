#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140537400.h"
#include "unsorted/140001000.h"
#include "unsorted/144e585e0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_140537400(struct s_140537400_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2, v6, v7;
    uint16_t v3, v8;
    struct s_140537400_35 *v4;
    uint8_t v5;

    v1 = (uint32_t)(a2 << 2) & 0xc;
    sub_140537520(v1 | 0x12);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (uint64_t)(v1 + 2) * 6;
    v3 = *(uint16_u *)(g_1484dcb4a + v2);
    v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v4->f0x1236e_16 != v3) {
        v4->f0x1236e_16 = v3;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123ee_16 != v3) << 20) | (v4->f0x12520_64 & 0xffffffffffefffff);
    }
    v5 = *(uint8_t *)(g_1484dcb4c + v2);
    if (v4->f0x1236c_8 != v5) {
        v4->f0x1236c_8 = v5;
        v6 = v4->f0x12520_64;
        if (v4->f0x123ec_8 == v5) {
            v7 = v6 & 0xfffffffffff7ffff;
        } else {
            v7 = v6 | 0x80000;
        }
        v4->f0x12520_64 = v7;
    }
    v8 = *(uint16_u *)(g_1484dcb48 + v2);
    if (v4->f0x12378_16 != v8) {
        v4->f0x12378_16 = v8;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x20;
    }
    return sub_144e585e0(a1->f0x49e0_64);
}

void sub_140537520(uint64_t a1)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    *(uint32_u *)(g_1484dcba8 + ((uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) << 2)) = a1;
    return;
}
