#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9c020.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/network/network_1401291e0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/network/network_1452d3cd0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"

int32_t sub_143e9c020(uint32_t a1, void *a2)
{
    uint64_t v1, v7;
    struct s_143e9c020_32 *v2;
    uint16_t v3, v5;
    struct s_143e9c020_33 *v4, *v8;
    uint32_t v6;
    uint32_t local_2c;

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
    v3 = v2->f0x30_16;
    v4 = *(ptr_u *)a2;
    if (v4 != NULL) {
        if (v4->f0xc_32 >= v3) {
            v4->f0x8_32 = v3;
            v5 = v3;
            goto L_b9;
        }
    }
    sub_1414a2360(a2, sub_140aeb590(v3, v3, &g_14abc4288));
    v4 = *(ptr_u *)a2;
    v5 = v2->f0x30_16;
L_b9:
    v6 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    *(ptr_u *)a2 = v4;
    if (v5 == 0) {
        return v6;
    }
    v7 = 0;
    do {
        v8 = *(ptr_u *)a2;
        local_2c = *(uint32_u *)(v2->f0x28_64 + (v7 << 2));
        sub_1453c7f30(v8, (uint32_t)v7, &local_2c);
        v7 = v7 + 1;
    } while (v7 < v2->f0x30_16);
    return v6;
}
