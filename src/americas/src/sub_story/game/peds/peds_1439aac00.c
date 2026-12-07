#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439aac00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/peds/peds_1434ae710.h"
#include "americas/src/sub_story/game/peds/peds_1439a9e80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_1454f5a40.h"

void sub_1439aac00(struct s_1439aac00_0 *a1)
{
    uint64_t v1;
    struct s_1439aac00_32 *v2, *v3;
    uint8_t v4;

    v1 = sub_144d9f7c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v2 = (struct s_1439aac00_32 *)a1->f0x2148_64;
    if (((v1 == 0) | (v2 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_1439aad10(v2) == 0) {
        v3 = v2;
        v4 = 0;
    } else {
        v4 = (v2->f0x35c16_8 >> 3) ^ 1;
        sub_1439aa770(v2);
        sub_1439aa7b0(a1->f0x2148_64);
        v3 = (struct s_1439aac00_32 *)a1->f0x2148_64;
        if (v2->f0x35bdc_8 != 1 || v2->f0x35bdd_8 != 1) {
            sub_1439aad30(v3);
            v3 = (struct s_1439aac00_32 *)a1->f0x2148_64;
        }
    }
    if ((uint8_t)sub_140df4730(v3) != 0 && (v2->f0x35c14_8 & 1) != 0) {
        if ((v2->f0x35c16_8 & 0x10) == 0) {
            v4 = v2->f0x30758_32 != 0 ? (uint32_t)v4 : 1;
        }
        v2->f0x30758_32 = v2->f0x30754_32;
    }
    if ((v4 & 1) != 0) {
        sub_1439aa500(a1, 0);
        v3 = (struct s_1439aac00_32 *)a1->f0x2148_64;
    }
    sub_1454f5a40(a1->f0x8_64, v3); return;
}

int8_t sub_1439aad10(struct s_1439aad10_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x35c14_8 & 2) >> 1;
}

void sub_1439aad30(struct s_1439aad30_0 *a1)
{
    if (a1 == NULL) {
        return;
    }
    if (a1->f0x31468_32 - 3 >= 2) {
        sub_1434b8bb0((void *)a1 + 0x31370);
        a1->f0x31370_64 = 0xffffffffffffffff;
    }
    if (a1->f0x31578_32 - 3 >= 2) {
        sub_1434b8bb0((void *)a1 + 0x31480);
        a1->f0x31480_64 = 0xffffffffffffffff;
    }
    if (a1->f0x31688_32 - 3 >= 2) {
        sub_1434b8bb0((void *)a1 + 0x31590);
        a1->f0x31590_64 = 0xffffffffffffffff;
    }
    if (a1->f0x31798_32 - 3 >= 2) {
        sub_1434b8bb0((void *)a1 + 0x316a0);
        a1->f0x316a0_64 = 0xffffffffffffffff;
    }
    if (a1->f0x318a8_32 - 3 >= 2) {
        sub_1434b8bb0((void *)a1 + 0x317b0);
        a1->f0x317b0_64 = 0xffffffffffffffff;
    }
    if (a1->f0x319b8_32 - 3 >= 2) {
        sub_1434b8bb0((void *)a1 + 0x318c0);
        a1->f0x318c0_64 = 0xffffffffffffffff;
    }
    if (a1->f0x31ac8_32 - 3 >= 2) {
        sub_1434b8bb0((void *)a1 + 0x319d0);
        a1->f0x319d0_64 = 0xffffffffffffffff;
    }
    if (a1->f0x31bd8_32 - 3 >= 2) {
        sub_1434b8bb0((void *)a1 + 0x31ae0);
        a1->f0x31ae0_64 = 0xffffffffffffffff;
    }
    return;
}
