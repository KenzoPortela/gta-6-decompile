#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/task/ai_14198c8a0.h"
#include "americas/src/sub_story/game/task/ai_145246580.h"

uint64_t class_1464cf1d0::vf46()
{
    uint16_t v1, v4;
    uint8_t v2, v3, v5, v7;
    uint64_t v6;
    uint8_t local_14[4];
    uint8_t local_10[4];
    uint8_t local_c[4];

    *(uint16_u *)local_10 = *(uint16_u *)&g_14ab7a8c8;
    *(uint8_t *)&local_10[2] = *(uint8_t *)&g_14ab7a8ca;
    *(uint8_t *)&local_10[3] = 0;
    v1 = this->f0x2e8_16;
    *(uint16_u *)local_14 = v1;
    v2 = this->f0x2ea_8;
    *(uint8_t *)&local_14[2] = v2;
    *(uint8_t *)&local_14[3] = 0;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145246580)(local_14, local_10, ((uint64_t)v1 & 0xffffffffffffff00) | v2)   != 0) {
        v3 = *(uint8_t *)&g_14ab7a8ca;
        *(uint16_u *)local_c = *(uint16_u *)&g_14ab7a8c8;
        *(uint8_t *)&local_c[2] = v3;
        *(uint8_t *)&local_c[3] = 0;
        sub_14198c8a0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_c)), 0);
    }
    *(uint16_u *)local_10 = *(uint16_u *)&g_14ab7a8cc;
    *(uint8_t *)&local_10[2] = *(uint8_t *)&g_14ab7a8ce;
    *(uint8_t *)&local_10[3] = 0;
    v4 = this->f0x2e8_16;
    *(uint16_u *)local_14 = v4;
    v5 = this->f0x2ea_8;
    *(uint8_t *)&local_14[2] = v5;
    *(uint8_t *)&local_14[3] = 0;
    v6 = ((int32_t (*)(FD_ANYARGS))sub_145246580)(local_14, local_10, ((uint64_t)v4 & 0xffffffffffffff00) | v5);
    if ((uint8_t)v6 != 0) {
        v7 = *(uint8_t *)&g_14ab7a8ce;
        *(uint16_u *)local_c = *(uint16_u *)&g_14ab7a8cc;
        *(uint8_t *)&local_c[2] = v7;
        *(uint8_t *)&local_c[3] = 0;
        v6 = sub_14198c8a0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_c)), 0);
    }
    return v6;
}
