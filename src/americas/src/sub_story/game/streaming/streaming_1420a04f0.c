#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420a04f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/network/network_1401291e0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/network/network_1452d3cd0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"

int32_t sub_1420a04f0(uint32_t a1, void *a2)
{
    uint64_t v1, v7, v8;
    struct s_1420a04f0_32 *v2;
    uint16_t v3, v5;
    struct s_1420a04f0_33 *v4, *v9;
    uint32_t v6;
    uint32_t local_34;

    if ((uint8_t)sub_1452d3cd0(&g_14abb6920) == 0) {
        return 0;
    }
    v1 = sub_140b1ed80(*(uint64_u *)&g_14abb75a0, a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x20_16;
    v4 = *(ptr_u *)a2;
    if (v4 != NULL) {
        if (v4->f0xc_32 >= v3) {
            v4->f0x8_32 = v3;
            v5 = v3;
            goto L_b6;
        }
    }
    sub_1414a2360(a2, sub_140aeb590(v3, v3, &g_14abc4288));
    v4 = *(ptr_u *)a2;
    v5 = v2->f0x20_16;
L_b6:
    v6 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    *(ptr_u *)a2 = v4;
    if (v5 == 0) {
        return v6;
    }
    v7 = 0;
    v8 = 0;
    for (;;) {
        v9 = *(ptr_u *)a2;
        local_34 = *(uint32_u *)(v2->f0x18_64 + v8);
        sub_1453c7f30(v9, (uint32_t)v7, &local_34);
        v7 = v7 + 1;
        if (v7 >= v2->f0x20_16) {
            return v6;
        }
        v8 = v8 + 12;
    }
}
