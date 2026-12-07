#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1438043f0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_145ddfff0.h"

int8_t sub_1438043f0(struct s_1438043f0_0 *a1, void *a2, int32_t a3, uint8_t a4)
{
    uint64_t v1, v4, v5, v7, v11;
    uint32_t v2, v6, v9, v10;
    int32_t v3;
    void *v8;

    v1 = sub_1409d3e70(0x2635b993, ((uint64_t)a2 & 0xffffffffffffff00) | 1);
    v2 = *(uint32_u *)a2;
    if ((uint8_t)v1 == 0) {
        if (v2 == 0 || (((int32_t)a1->f0x54_32 < a3) | (a1->f0x50_32 == 0) | a4) != 1) {
            return 0;
        }
    } else if (v2 == 0 || (a1->f0x50_32 != 0 && (v3 = a1->f0x54_32, ((v3 <= a3) & ((v3 != a3) | a4)) == 0))) {
        return 0;
    }
    v4 = (uint32_t)-(a3 > 7 ? a3 : 7);
    v5 = (uint32_t)(a3 + 1);
    while ((uint32_t)(v4 + v5) != 1) {
        if ((*(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)v5 >> 5) << 2) + 100) >> ((uint32_t)v5 & 0x1f)) & 1) {
            return 0;
        }
        v5 = (uint32_t)(v5 + 1);
    }
    sub_145ddfff0(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088), a1);
    v6 = a1->f0x8c_32;
    if (v6 != a1->f0x88_32) {
        v7 = v6;
        v8 = (void *)a1->f0x90_64;
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v8 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
        v10 = a1->f0x8c_32;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            memcpy(v8, a1->f0x90_64, (uint64_t)v10 << 2);
        }
        v11 = a1->f0x90_64;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            sub_144d9c130(v11);
        }
        a1->f0x90_64 = (uint64_t)v8;
        a1->f0x88_32 = v9;
        v7 = a1->f0x8c_32;
    }
    a1->f0x8c_32 = v7 + 1;
    *(uint32_u *)(v8 + ((uint64_t)(uint32_t)v7 << 2)) = *(uint32_u *)a2;
    return 1;
}
