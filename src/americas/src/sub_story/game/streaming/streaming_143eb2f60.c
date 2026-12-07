#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb2f60.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/stats/stats_1404f3640.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/system/system_1438fed40.h"
#include "americas/src/sub_story/game/system/system_143909240.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_143eb2f60(uint32_t a1, uint32_t a2, void *a3)
{
    return sub_143eb2f70(a1, a2, a3);
}

int32_t sub_143eb2f70(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_143eb2f70_32 *v1;
    void *v2, *v4;
    uint64_t v3, v10, v12;
    struct s_143eb2f70_33 *v5, *v6, *v8;
    uint32_t v7, v9, v11;
    uint8_t local_40[16];

    v1 = *(ptr_u *)&g_149dc5d20;
    v2 = (void *)sub_143909240(v1->f0x0_64, v1->f0x8_16, a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_143900ce0(v2, a2);
    if ((uint32_t)v3 == 0) {
        return 0;
    }
    v4 = (void *)sub_144d9c140(4, 1200);
    v5 = *(ptr_u *)a3;
    *(ptr_u *)&local_40[8] = v4;
    *(uint64_u *)local_40 = 0x12c0000012c;
    if (v5 != NULL) {
        sub_143de0440(v5);
        v6 = *(ptr_u *)a3;
        if (v6 != NULL && v6->f0xc_32 >= (uint32_t)v3) {
            v6->f0x8_32 = v3;
            goto L_b9;
        }
    }
    sub_1414a2360(a3, sub_140aeb590((uint32_t)v3, (uint32_t)v3, &g_14abc4288));
    if (*(uint64_u *)a3 == 0) {
        if (v4 != NULL) {
            v7 = 0;
            sub_144d9c130(v4);
            return v7;
        }
        return 0;
    }
L_b9:
    v7 = (uint32_t)sub_143900b60(v2, a2, local_40);
    v8 = *(ptr_u *)a3;
    v9 = v8->f0x10_32;
    v10 = 0;
    v11 = 0;
    for (;;) {
        v12 = v10 + 1;
        *(uint32_u *)((void *)v8 + v11 + 40) = *(uint32_u *)(v4 + (v10 << 2));
        if ((uint32_t)v3 == v12) {
            sub_144d9c130(v4);
            return v7;
        }
        v10 = v12;
        v11 = v11 + v9;
    }
}
