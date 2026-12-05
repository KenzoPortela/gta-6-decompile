#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140100f40.h"
#include "unsorted/14198c8a0.h"
#include "unsorted/145246580.h"

void class_1464cf1d0::vf46()
{
    uint8_t v1, v2;
    uint8_t local_14[4];
    uint8_t local_10[4];
    uint8_t local_c[4];

    *(uint16_u *)local_10 = *(uint16_u *)&g_14ab7a8c8;
    *(uint8_t *)&local_10[2] = *(uint8_t *)&g_14ab7a8ca;
    *(uint8_t *)&local_10[3] = 0;
    *(uint16_u *)local_14 = this->f0x2e8_16;
    *(uint8_t *)&local_14[2] = this->f0x2ea_8;
    *(uint8_t *)&local_14[3] = 0;
    if ((uint8_t)sub_145246580(((struct s_140143bb0_42 *)(local_14)), ((struct s_140143bb0_42 *)(local_10))) != 0) {
        v1 = *(uint8_t *)&g_14ab7a8ca;
        *(uint16_u *)local_c = *(uint16_u *)&g_14ab7a8c8;
        *(uint8_t *)&local_c[2] = v1;
        *(uint8_t *)&local_c[3] = 0;
        sub_14198c8a0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_c)), 0);
    }
    *(uint16_u *)local_10 = *(uint16_u *)&g_14ab7a8cc;
    *(uint8_t *)&local_10[2] = *(uint8_t *)&g_14ab7a8ce;
    *(uint8_t *)&local_10[3] = 0;
    *(uint16_u *)local_14 = this->f0x2e8_16;
    *(uint8_t *)&local_14[2] = this->f0x2ea_8;
    *(uint8_t *)&local_14[3] = 0;
    if ((uint8_t)sub_145246580(((struct s_140143bb0_42 *)(local_14)), ((struct s_140143bb0_42 *)(local_10))) != 0) {
        v2 = *(uint8_t *)&g_14ab7a8ce;
        *(uint16_u *)local_c = *(uint16_u *)&g_14ab7a8cc;
        *(uint8_t *)&local_c[2] = v2;
        *(uint8_t *)&local_c[3] = 0;
        sub_14198c8a0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_c)), 0);
    }
    return;
}
