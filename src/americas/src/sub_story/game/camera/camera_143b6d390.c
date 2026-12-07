#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b6d390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

void sub_143b6d390(struct s_143b6d390_0 *a1, struct s_143b6d390_1 *a2)
{
    struct s_1450caf90_0 *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    v1 = (struct s_1450caf90_0 *)a2->f0x10_64;
    a1->f0x10_64 = (uint64_t)v1;
    if (v1 != NULL) {
        a1->f0x8_16 = (uint16_t)sub_1450caf90(v1, (void *)a1 + 16);
    }
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)((void *)a2 + 32);
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x54_64 = a2->f0x54_64;
    *(v256_u *)((void *)a1 + 52) = *(v256_u *)((void *)a2 + 52);
    *(v256_u *)((void *)a1 + 96) = *(v256_u *)((void *)a2 + 96);
    v2 = a2->f0xc8_64;
    if (v2 != 0) {
        ((fn_t)v2)((void *)a1 + 128, (void *)a2 + 128);
    }
    a1->f0xc0_64 = a2->f0xc0_64;
    a1->f0xc8_64 = v2;
    a1->f0xd0_64 = a2->f0xd0_64;
    a1->f0xd8_8 = a2->f0xd8_8;
    return;
}
