#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14041f380.h"
#include "unsorted/140001000.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400c4de0.h"
#include "unsorted/144e73670.h"
#include "unsorted/144f5d9d0.h"
#include "unsorted/145003f30.h"
#include "unsorted/14503cde0.h"
#include "unsorted/1451a2f60.h"
#include "unsorted/1453896f0.h"
#include "unsorted/1455cf1a0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_14041f380(struct s_14041f380_0 *a1, void *a2, uint8_t a3, uint64_t a4)
{
    uint64_t v1, v2, v4;
    uint8_t v3;

    v1 = sub_144e73670();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1451a2f60(a1, *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), v1);
    v2 = sub_14503cde0(a2, VCALL(a1, 19)(a1), a4);
    v3 = ((uint8_t)v2 ^ 1) | a3;
    if (v3 != 0) {
        return (v2 & 0xffffffffffffff00) | v3;
    }
    v4 = sub_1400c4de0(0);
    sub_1453896f0(a1, sub_1455cf1a0(*(uint64_u *)a2), __noarg);
    sub_144f5da20((uint32_t)v4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return sub_145003f30(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792), (__clobbered_rdx & 0xffffffffffffff00) | 1);
}
