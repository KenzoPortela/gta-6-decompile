#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406a7820.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400935d0.h"
#include "unsorted/140093630.h"
#include "unsorted/140193010.h"
#include "unsorted/1403e36d0.h"
#include "unsorted/140a295b0.h"
#include "unsorted/144da28d0.h"
#include "unsorted/144f23ad0.h"
#include "unsorted/144f23ee0.h"
#include "unsorted/1455db8cc.h"

void sub_1406a7820(uint8_t a1, uint64_t a2)
{
    uint8_t v1;
    uint64_t v2;
    struct s_1406a7820_35 *v3;
    struct s_1400935d0_0 *v4;
    void *v5;
    struct s_1406a7820_34 *v6;

    v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(a1 == 0), 0)) {
        if (v1 == 0) {
            sub_1455db994();
            a2 = (uint32_t)a2;
        }
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4248;
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            if ((uint32_t)a2 == -1) {
                a2 = *(uint32_u *)&g_149c3a8f0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = *(ptr_u *)v2;
                a2 = (uint32_t)a2;
            }
            sub_140a295b0(v3, a2);
        }
    } else {
        if (__builtin_expect(!!(v1 == 0), 0)) {
            sub_1455db994();
        }
        v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4248) + 24);
        if (v4 != NULL) {
            sub_1400935d0(v4);
            sub_144f23ee0(v4);
        }
        sub_144f23d20();
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (void *)*(uint64_t __seg_gs *)0x58;
    v6 = *(ptr_u *)v5;
    *(uint32_u *)&g_146cad4d0 = 4;
    v6->f0x1098_64 = 0;
    sub_1406a79a0();
    if (*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120) = 0;
    sub_144da28d0(1); return;
}

void sub_1406a79a0(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_149c3a8f8;
    *(uint32_u *)&g_149c3a8f8 = v1 - 1;
    if (v1 == 1) {
        if (*(uint32_u *)&g_149c3a8fc != 0) {
            *(uint32_u *)&g_149c3a900 = 0;
            v2 = *(uint32_u *)&g_149c3a900;
            *(uint32_u *)&g_149c3a900 = v2 + 1;
            if (v2 == 0) {
                sub_144f23ad0(); return;
            }
        }
    }
    return;
}
