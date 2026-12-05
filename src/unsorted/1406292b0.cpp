#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406292b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1402a6480.h"
#include "unsorted/1403c9470.h"
#include "unsorted/1404246d0.h"
#include "unsorted/14050f6e0.h"
#include "unsorted/14050f7f0.h"
#include "unsorted/14050ffb0.h"
#include "unsorted/141d01a50.h"
#include "unsorted/1420057c0.h"
#include "unsorted/1431f4930.h"
#include "unsorted/1431f4940.h"
#include "unsorted/144dda430.h"
#include "unsorted/144ea5460.h"
#include "unsorted/144ea55a0.h"
#include "unsorted/1452e3f90.h"
#include "unsorted/1452e4400.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1406292b0(struct s_1406292b0_0 *a1, struct s_1452e4400_0 *a2, struct s_1406292b0_2 *a3)
{
    struct s_1406292b0_34 *v1;
    uint8_t v2;
    uint16_t local_84;
    uint8_t local_80[9];
    uint8_t local_74[4];
    uint8_t local_70[24];
    uint8_t local_58[56];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)local_80 = a3->f0x0_32;
        v2 = v1->f0x8_8;
        *(uint16_u *)&local_80[4] = a3->f0x4_16;
        *(uint8_t *)&local_80[6] = a3->f0x6_8;
        if (v2 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)local_80 = a3->f0x0_32;
        *(uint16_u *)&local_80[4] = a3->f0x4_16;
        *(uint8_t *)&local_80[6] = a3->f0x6_8;
    }
    *(uint8_t *)&local_80[7] = a3->f0x7_8;
    *(uint8_t *)&local_80[8] = a3->f0x8_8;
    sub_1431f4930(a1->f0x11f_8, ((struct s_140003a10_33 *)(local_80)));
    sub_1420057c0(a1, ((struct s_140b423b0_0 *)(local_70)), ((struct s_140425580_1 *)(local_80)));
    sub_14050f9d0(((struct s_14050f9d0_0 *)(*(uint64_u *)&g_149e39e10 + 48)), ((uint64_t)(&local_84)), ((struct s_14050f9d0_2 *)(local_70)));
    if ((uint8_t)sub_144ddb170(local_84) == 0) {
        ((struct class_1463d7460 *)((struct class_1463d7460 *)local_58))->ctor();
        sub_141d01a50(((struct s_140032520_53 *)(a1)), ((struct s_1403c9470_0 *)(local_74)));
        sub_1452e3f90(((struct s_14000cce0_41 *)(local_58)), local_74);
        sub_144ea5460(((struct s_1403c9470_0 *)(local_74)));
        sub_1431f4940(((struct s_1431f4940_0 *)(a1)), ((struct s_140425580_1 *)(local_80)), ((struct class_1463d7460 *)(local_58)));
        sub_14050ffb0(((struct s_14050ffb0_0 *)(*(uint64_u *)&g_149e39e10 + 48)), a2, ((struct s_14050f9d0_2 *)(local_70)), ((struct class_146204a50 *)(local_58)));
        sub_14050f7f0(((struct class_1463d7460 *)(local_58)));
    } else {
        sub_144ea55a0(a2, ((struct s_1403c9470_0 *)(&local_84)));
    }
    return sub_144ea5460(((struct s_1403c9470_0 *)(&local_84)));
}
