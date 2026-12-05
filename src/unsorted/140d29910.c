#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d29910.h"
#include "unsorted/140001000.h"
#include "unsorted/1400fe9c0.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/140986750.h"
#include "unsorted/140b06dd0.h"
#include "unsorted/141ab4ea0.h"
#include "unsorted/144e929d0.h"
#include "unsorted/1452b43a0.h"

void sub_140d29910(struct s_140d29910_0 *a1)
{
    struct s_140d29910_32 *v1;
    struct s_141ab4eb0_0 *v2;
    uint32_t v3;
    struct s_140d29910_33 *v4;
    struct s_140d29910_34 *v5;

    if (a1->f0xc98_32 != 0) {
        a1->f0xc58_32 = (a1->f0xc58_32 & 0xfffe0000) | 0x7fff;
        sub_140986750((void *)a1 + 2384, a1); return;
    }
    v1 = (struct s_140d29910_32 *)sub_1452b6800(a1->f0xc58_32);
    if (v1 != NULL) {
        v2 = (struct s_141ab4eb0_0 *)sub_1408a1820(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_141ab4eb0(v2);
        }
    }
    *(uint32_u *)&g_14a151a50 = *(uint32_u *)&g_14a151a50 - 1;
    a1->f0xc98_64 = 0x100000001;
    a1->f0xc7c_32 = 0;
    a1->f0xca0_32 = a1->f0xca0_32 & 0xffffffef;
    a1->f0xca0_32 = a1->f0xca0_32 & 0xffffffdf;
    v3 = a1->f0xabc_32;
    if ((~v3 & 0x3fffff) != 0) {
        v4 = (struct s_140d29910_33 *)sub_144e929d0(v3);
        if (v4 != NULL) {
            v5 = (struct s_140d29910_34 *)v4->f0xf8_64;
            if (v5 != NULL) {
                v5->f0x8dc_16 = v5->f0x8dc_16 - 1;
            }
        }
    }
    a1->f0xc58_32 = (a1->f0xc58_32 & 0xfffe0000) | 0x7fff;
    sub_140986750((void *)a1 + 2384, a1); return;
}
