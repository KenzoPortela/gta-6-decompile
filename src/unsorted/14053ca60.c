#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14053ca60.h"
#include "unsorted/140001000.h"
#include "unsorted/14005feb0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14053c990.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144dd7700.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1450021b0.h"

uint64_t sub_14053ca60(struct s_14053ca60_0 *a1)
{
    struct s_14053ca60_32 *v1;
    struct s_14053ca60_33 *v2;
    uint32_t v3, v4, v5;
    struct s_14053ca60_35 *v6;

    v1 = (struct s_14053ca60_32 *)sub_144f3a220(a1->f0xf4_32);
    v2 = (struct s_14053ca60_33 *)sub_144dd0bd0(a1->f0xf0_32);
    if ((~v2->f0xa4_32 & 0x7ffe) != 0) {
        v3 = v2->f0xa0_32;
        v2 = (struct s_14053ca60_33 *)sub_144d9d7a0((uint16_t)v3, v3 >> 16);
        if ((uint8_t)(uint64_t)v2 != 0) {
            v4 = 1;
            a1->f0xc8_32 = v4;
            return (uint64_t)v2;
        }
    }
    if (v1 == NULL) {
        v4 = 0;
        a1->f0xc8_32 = v4;
        return (uint64_t)v2;
    }
    v5 = v1->f0x9c_32;
    if ((int8_t)a1->f0xc0_8 < 0) {
        v6 = (struct s_14053ca60_35 *)sub_144d9f7c0(v5);
        if (v6 != NULL) {
            v2 = (struct s_14053ca60_33 *)sub_144eada70(v6->f0x14_32, v6->f0x40_8, 4);
            if ((uint8_t)(uint64_t)v2 != 0) {
                v4 = 1;
                a1->f0xc8_32 = v4;
                return (uint64_t)v2;
            }
        }
    }
    v2 = (struct s_14053ca60_33 *)sub_144e63d10(v5);
    if (v2 == NULL) {
        v4 = 1;
        a1->f0xc8_32 = v4;
        return (uint64_t)v2;
    }
    if ((*(uint8_t *)((void *)v2 + 2937) & 8) != 0) {
        v2 = (struct s_14053ca60_33 *)sub_1450021b0(*(uint64_u *)((void *)v2 + 1672));
        if (v2 != NULL) {
            v4 = 1;
            a1->f0xc8_32 = v4;
            return (uint64_t)v2;
        }
    }
    v2 = (struct s_14053ca60_33 *)sub_144dd7700(v5);
    if ((uint8_t)(uint64_t)v2 != 0) {
        v4 = 1;
        a1->f0xc8_32 = v4;
        return (uint64_t)v2;
    }
    v4 = 0;
    a1->f0xc8_32 = v4;
    return (uint64_t)v2;
}
