#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458bf900.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6660.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"

void sub_1458bf900(struct class_146523ca0 *a1)
{
    uint8_t v1;
    uint8_t local_14[4];

    *(v256_u *)((void *)a1 + 1248) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1216) = v256(0, 0, 0, 0);
    a1->f0x500_32 = 0xc11ccccd;
    a1->f0x5d4_32 = 0;
    a1->f0x81c_64 = 0;
    if (a1->f0x620_64 != 0) {
        a1->f0x620_64 = 0;
    }
    sub_141bd6660((void *)a1 + 1504, 0);
    if (a1->f0x608_8 != 255) {
        a1->f0x608_8 = 255;
    }
    if (a1->f0x9a0_32 != 1) {
        a1->f0x9a0_32 = 1;
    }
    if (a1->f0x680_8 != 0) {
        a1->f0x680_8 = 0;
    }
    v1 = a1->f0x96c_8;
    if (a1->f0x698_8 != 0) {
        a1->f0x698_8 = 0;
    }
    a1->f0x96c_8 = (v1 & 0xc) | 0x10;
    a1->f0x96d_16 = 1952;
    a1->f0x972_8 = a1->f0x972_8 & 1;
    a1->f0x973_8 = a1->f0x973_8 & 0xfc;
    a1->f0x96f_8 = a1->f0x96f_8 & 0xf8;
    sub_14540ab70(local_14);
    sub_140426f90((void *)a1 + 2000, local_14);
    sub_144ea5460(local_14);
    a1->f0x96f_8 = a1->f0x96f_8 & 7;
    a1->f0x970_8 = 0;
    a1->f0x974_64 = 0;
    a1->f0x97c_32 = 0;
    a1->f0x4a8_64 = 0;
    a1->f0x971_8 = a1->f0x971_8 & 0x20;
    a1->f0x972_8 = a1->f0x972_8 & 0xfe;
    *(uint128_t *)((void *)a1 + 2432) = 0;
    a1->f0x7f0_32 = 0;
    a1->f0x940_64 = 0;
    a1->f0x7e8_32 = 0x1ffff;
    a1->f0x824_32 = 0;
    a1->f0x7fc_32 = 0;
    a1->f0x95c_64 = 0x3d4ccccd;
    return;
}
