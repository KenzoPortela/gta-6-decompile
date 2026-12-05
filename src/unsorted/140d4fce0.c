#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d4fce0.h"
#include "unsorted/140001000.h"
#include "unsorted/1405780c0.h"
#include "unsorted/144eae470.h"
#include "unsorted/144ff69c0.h"
#include "unsorted/14523d920.h"
#include "unsorted/145307e30.h"

void sub_140d4fce0(struct s_140d4fce0_0 *a1)
{
    uint128_t v1;

    sub_140d4fd80(a1);
    a1->f0x220_32 = 0;
    v1 = sub_144ff6bb0((void *)a1 + 552);
    *(uint128_t *)((void *)a1 + 592) = v_eq32x4(v1, v1);
    a1->f0x260_32 = 0;
    a1->f0x264_16 = 0;
    a1->f0x26a_8 = 0;
    a1->f0x266_32 = 0x1010000;
    sub_140d4fd60((void *)a1 + 624);
    a1->f0x360_64 = 0;
    sub_1453085a0(a1); return;
}

uint128_t sub_140d4fd60(struct s_140d4fd60_0 *a1)
{
    a1->f0x4_32 = 0;
    *(v256_u *)((void *)a1 + 208) = v256(0, 0, 0, 0);
    return 0;
}

uint64_t sub_140d4fd80(struct s_140d4fd80_0 *a1)
{
    struct s_140d4fd80_33 *v1;
    uint16_t v2;
    uint64_t v3;
    uint8_t v4;
    uint32_t v5;

    v1 = (struct s_140d4fd80_33 *)sub_1405788c0(a1->f0x220_32, a1->f0x224_8);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = *(uint16_u *)(sub_144eae6c0(a1->f0x220_32, a1->f0x224_8) + 304);
    v1 = (struct s_140d4fd80_33 *)sub_14523d920(v2);
    if (v1 != NULL) {
        v3 = sub_1405788c0(a1->f0x220_32, a1->f0x224_8);
        if ((uint8_t)v3 == 0) {
            v1 = (struct s_140d4fd80_33 *)v3;
        } else {
            v4 = v1->f0x204_8;
            if ((v4 & 2) != 0) {
                v1->f0x204_8 = v4 & 0xfd;
                v5 = *(uint32_u *)&g_14abbef40;
                v1->f0x1f0_32 = v5;
                v1 = (struct s_140d4fd80_33 *)(uint64_t)v5;
            } else {
                v1 = (struct s_140d4fd80_33 *)((v3 & 0xffffffffffffff00) | v4);
            }
        }
    }
    return (uint64_t)v1;
}
