#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403068f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004b40.h"
#include "unsorted/1404adea0.h"
#include "unsorted/140a76730.h"
#include "unsorted/140c516c0.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/14206a660.h"
#include "unsorted/1426afd80.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1455db8cc.h"

void sub_1403068f0(struct s_1403068f0_0 *a1, float a2)
{
    void *v1, *v4, *v6;
    uint32_t v2;
    uint64_t v3, v5, v7;
    struct s_1403068f0_37 *v8;

    sub_140c516c0(a1);
    sub_1404ae040(a1);
    sub_14206a660(a1);
    v1 = (void *)a1 + 768;
    sub_140004b40(v1);
    v2 = a1->f0x2fc_32;
    sub_144d9dab0(v1);
    if (v2 == 0) {
        v3 = sub_140c60ea0((void *)a1 + 880);
        if ((v3 | a1->f0x3d0_64) == 0) {
            a1->f0x14_16 = a1->f0x14_16 & 0xfffd;
            return;
        }
    }
    if (a1->f0xda0_32 > *(uint32_u *)&g_14abbef40) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = *(uint64_u *)v4 + 2720;
        if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2720;
    }
    v6 = (void *)*(uint64_t __seg_gs *)0x58;
    v7 = *(uint64_u *)v6 + 2724;
    *(float_u *)v7 = a2;
    sub_140a76730((void *)a1 + 816);
    if (*(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint8_t *)v5 = 0;
        if (v8->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint8_t *)v5 = 0;
    }
    *(uint32_u *)v7 = 0;
    if (a1->f0x1ad_8 != 1) {
        a1->f0x14_16 = a1->f0x14_16 & 0xfffd;
        return;
    }
    a1->f0x1ad_8 = (uint8_t)sub_1426afd80((void *)a1 + 432);
    a1->f0x14_16 = a1->f0x14_16 & 0xfffd;
    return;
}
