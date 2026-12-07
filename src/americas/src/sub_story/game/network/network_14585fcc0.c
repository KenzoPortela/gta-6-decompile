#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14585fcc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"
#include "americas/src/sub_story/game/text/text_1418a2810.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c2270.h"
#include "americas/src/sub_story/game/network/network_141b4c630.h"

void sub_14585fcc0(struct class_146698380 *a1, struct class_14669a4c0 *a2)
{
    void *v1;
    uint8_t v2, v3, v4, v5;
    uint8_t local_48[26];

    if ((a1->f0x1ec_8 & 1) == 0) {
        v1 = (void *)a1 + 672;
        v2 = *(uint8_t *)(sub_14139c410(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 74);
        *(ptr_u *)&local_48[8] = a2;
        *(uint8_t *)&local_48[16] = v2;
        *(uint16_u *)&local_48[24] = 0;
        *(ptr_u *)local_48 = (void *)&g_14669deb0;
        sub_141b4c630(v1, local_48);
        v3 = *(uint8_t *)(sub_14139c410(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 75);
        *(ptr_u *)&local_48[8] = a2;
        *(uint8_t *)&local_48[16] = v3;
        *(uint16_u *)&local_48[24] = 1;
        *(ptr_u *)local_48 = (void *)&g_14669deb0;
        sub_141b4c630((void *)a1 + 1792, local_48);
        v4 = *(uint8_t *)(sub_14139c410(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 76);
        *(ptr_u *)&local_48[8] = a2;
        *(uint8_t *)&local_48[16] = v4;
        *(uint16_u *)&local_48[24] = 2;
        *(ptr_u *)local_48 = (void *)&g_14669deb0;
        sub_141b4c630((void *)a1 + 2912, local_48);
        v5 = *(uint8_t *)(sub_14139c410(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 77);
        *(ptr_u *)&local_48[8] = a2;
        *(uint8_t *)&local_48[16] = v5;
        *(uint16_u *)&local_48[24] = 3;
        *(ptr_u *)local_48 = (void *)&g_14669deb0;
        sub_141b4c630((void *)a1 + 4032, local_48);
        a1->f0x1ec_8 = a1->f0x1ec_8 | 1;
    }
    return;
}
