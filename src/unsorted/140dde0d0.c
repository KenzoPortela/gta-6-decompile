#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dde0d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140031d50.h"
#include "unsorted/14031ef90.h"
#include "unsorted/140ddde00.h"
#include "unsorted/143e46030.h"
#include "unsorted/143e46560.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ead3c0.h"

void sub_140dde0d0(struct s_140dde0d0_0 *a1, uint32_t a2, struct s_143e46150_3 *a3)
{
    uint64_t v1, v5;
    struct s_140dde0d0_32 *v2;
    uint32_t v3, v4;
    struct s_140dde0d0_33 *v6;

    v1 = sub_144ead9e0(a1->f0x264_32);
    v2 = (struct s_140dde0d0_32 *)sub_144e59150(a2);
    v3 = v2->f0x40_32;
    v4 = (uint32_t)v2->f0x48_8 & 0xf;
    if (v4 == 0 || v4 == 3) {
        v5 = v3;
        sub_143e47b10(((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 ^ 1), v5, a3); return;
    }
    if (v4 != 4) {
        return;
    }
    v6 = (struct s_140dde0d0_33 *)sub_140dddf80(a1->f0x60_64, v3);
    if (v6 == NULL) {
        v5 = 0;
    } else {
        v5 = v6->f0x4_32;
    }
    sub_143e47b10(((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 ^ 1), v5, a3); return;
}
