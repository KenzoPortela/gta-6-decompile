#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a0f4a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140067d10.h"
#include "unsorted/140084d70.h"
#include "unsorted/14013ca70.h"
#include "unsorted/14025f410.h"
#include "unsorted/140302130.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1451c63c0.h"
#include "unsorted/14523d920.h"
#include "unsorted/1455db8cc.h"

uint64_t class_146661740::vf15()
{
    return sub_140a0f530(((struct s_14013ca70_0 *)(((char *)((void *)this)) + 208)));
}

void *sub_140a0f4b0(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    struct s_140a0f4b0_32 *v3;
    struct s_140a0f4b0_33 *v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e40d98)));
    v1 = *(uint32_u *)&g_149e40c60;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140a0f4b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_149e40c58 + ((uint64_t)(a1 % v1) << 3))));
        if (v3 == NULL) {
            v2 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40d98)));
            return v2;
        }
        do {
            if (v3->f0x0_32 == a1) {
                v4 = (struct s_140a0f4b0_33 *)v3->f0x8_64;
                v2 = (v4->f0x1e0_8 & 4) == 0 ? (void *)v4 : NULL;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40d98)));
                return v2;
            }
            v3 = (struct s_140a0f4b0_32 *)v3->f0x10_64;
        } while (v3 != NULL);
        v2 = NULL;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40d98)));
    return v2;
}

uint64_t sub_140a0f530(struct s_140a0f530_0 *a1)
{
    struct s_140a0f530_34 *v1;
    struct s_140a0f530_35 *v2;
    uint64_t v3, v4, v5;

    if (*(int32_u *)&g_147c32614 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147c32614);
        if (*(uint32_u *)&g_147c32614 == -1) {
            *(uint64_u *)&g_147c32608 = 0xffffffffffff;
            *(uint32_u *)&g_147c32610 = 0;
            sub_1455db934(&g_147c32614);
        }
    }
    v1 = (struct s_140a0f530_34 *)a1->f0x40_64;
    if (v1 == NULL) {
        v2 = (struct s_140a0f530_35 *)a1->f0x38_64;
        if (v2 != NULL) {
            v3 = ((uint64_t)(sub_14523d920(v2->f0x130_16)));
            if (v3 != 0) {
                return v3 + 464;
            }
        }
        v4 = (uint64_t)&g_147c32608;
    } else {
        v5 = ((uint64_t)(sub_1451c6b80(((struct s_1400854e0_32 *)(v1->f0x0_64)), v1->f0x10_32)));
        v4 = v5 != 0 ? v5 + 464 : (uint64_t)&g_147c32608;
    }
    return v4;
}
