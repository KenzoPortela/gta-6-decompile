#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf97a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"

void sub_145bf97a0(void)
{
    sub_145bf97b0(); return;
}

void sub_145bf97b0(void)
{
    struct s_145bf97b0_32 *v1;

    v1 = (struct s_145bf97b0_32 *)sub_141adcc20("water_combined_reflections", 0);
    *(ptr_u *)&g_1476b4910 = v1;
    *(uint8_t *)&g_1476b4918 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v1->f0xcf8_16, 0xfa4b0324);
    *(uint16_u *)&g_1476b491a = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xf0145e4e, 1, 36);
    *(uint16_u *)&g_1476b491c = (uint16_t)sub_1408e8930(0x8ae393ee, 1);
    *(uint16_u *)&g_1476b491e = (uint16_t)sub_1408e8930(0xc0021bb1, 1);
    *(uint16_u *)&g_1476b4920 = (uint16_t)sub_1408e8930(0x4c9a0d3e, 0);
    *(uint16_u *)&g_1476b4922 = (uint16_t)sub_1408e8930(0x644dcf02, 0);
    *(uint16_u *)&g_1476b4924 = (uint16_t)sub_1408e8930(0xa18873e5, 0);
    *(uint16_u *)&g_1476b4926 = (uint16_t)sub_1408e8930(0x865f500e, 0);
    *(uint16_u *)&g_1476b4928 = (uint16_t)sub_1408e8930(0x2f3b9e8, 0);
    *(uint16_u *)&g_1476b492a = (uint16_t)sub_1408e8930(0x6b9b34bc, 0);
    *(uint16_u *)&g_1476b492c = (uint16_t)sub_1408e8930(0x27e16f70, 0);
    *(uint16_u *)&g_1476b492e = (uint16_t)sub_1408e8930(0xe93db7b4, 0);
    *(uint16_u *)&g_1476b4930 = (uint16_t)sub_1408e8930(0xc620aeb4, 0);
    *(uint16_u *)&g_1476b4932 = (uint16_t)sub_1408e8930(0x5640c688, 0);
    *(uint16_u *)&g_1476b4934 = (uint16_t)sub_1408e8930(0x7b5b6a7a, 0);
    *(uint16_u *)&g_1476b4936 = (uint16_t)sub_1408e8930(0x6799eaa5, 0);
    *(uint16_u *)&g_1476b4938 = (uint16_t)sub_1408e8930(0x3b1e9b6f, 0);
    *(uint16_u *)&g_1476b493a = (uint16_t)sub_1408e8930(0x20345419, 3);
    return;
}
