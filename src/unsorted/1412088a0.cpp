#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412088a0.h"
#include "unsorted/140003340.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/141208910.h"
#include "unsorted/144e2a0d0.h"

void class_146338290::vf3(uint32_t a2, struct s_140003340_34 *a3)
{
    uint128_t v1, v2;
    uint8_t local_68[32];
    uint8_t local_40[40];

    sub_144e2ab00(((struct s_1405668f0_0 *)(local_40)), ((struct class_146699e40 *)(this->f0x28_64)), ((struct s_140034e90_1 *)(this->f0x20_64)));
    v1 = *(uint128_u *)(((char *)((void *)a3)) + 20);
    v2 = a3->f0x10_32;
    *(uint128_t *)local_68 = *(uint128_u *)a3;
    *(uint128_t *)&local_68[16] = v_shuffle32x4(v_shuffle32x4(insert128(v2, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), v2, 0, 1, 2, 4);
    sub_141208910(((struct s_1405668f0_0 *)(local_40)), a2, local_68, __noarg);
    sub_144e2aa90(local_40);
    return;
}
