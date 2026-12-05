#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140055e50.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140033cc0.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/140274750.h"
#include "unsorted/142493550.h"
#include "unsorted/1443c5570.h"
#include "unsorted/144e34030.h"
#include "unsorted/144e72e10.h"
#include "unsorted/144e7f410.h"
#include "unsorted/1452db090.h"
#include "unsorted/1455db8cc.h"

void sub_140055e50(struct s_140055e50_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_140055e50_38 *v3, *v5;
    void *v4;
    uint8_t local_48[36];

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4464;
    *(ptr_u *)v1 = a1;
    if ((uint8_t)sub_1443c5570(a1, 0, 0) != 0) {
        *(uint64_u *)v1 = 0;
        return;
    }
    v2 = (uint32_t)sub_144e34030(a1);
    if (v2 == 0) {
        *(uint64_u *)v1 = 0;
        return;
    }
    if ((uint8_t)sub_142495400(a1->f0x40_64) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144e72fd0(local_48);
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4424) != *(uint64_u *)local_48 || *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4432) != *(uint64_u *)&local_48[8] || *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4448) != *(uint64_u *)&local_48[24] || *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4456) != *(uint32_u *)&local_48[32]) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1452db2e0(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4424, 0);
    }
    if (v2 != 2) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        sub_140274750(v3, *(uint32_u *)(a1->f0x10_64 + 8), 0, 0);
        if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v3) != 0) {
                v4 = (void *)v3->f0x12198_64;
                while ((*(uint32_u *)v4 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v4, 0, 1);
                }
                sub_140056cb0(v3, __noarg, __noarg);
            }
        }
    } else {
        sub_1443c5b80(a1->f0x40_64, 0, __noarg, __noarg);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v5->f0x1237d_8 != 4) {
        v5->f0x1237d_8 = 4;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123fd_8 != 4) << 18) | (v5->f0x12520_64 & 0xfffffffffffbffff);
    }
    *(uint64_u *)v1 = 0;
    return;
}
