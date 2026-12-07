#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f370.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ea90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ed40.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141feea40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/peds/peds_142f482d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/system/system_1454eeef0.h"

void sub_14113f060(struct s_14113f060_0 *a1, struct s_14113f060_1 *a2, struct s_140074070_0 *a3)
{
    uint64_t r13;
    uint8_t v1, v9, v11, v12, v14, v19;
    uint64_t v2, v5, v6, v7;
    void *v3;
    struct s_14113f060_32 *v4;
    bool v8, v15, v18;
    uint32_t v10, v13, v17;
    struct s_14113f060_33 *v16;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a2->f0x5e_8;
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | v1;
    if (v1 != 1) {
        return;
    }
    if ((uint8_t)sub_14164e310(a2->f0x58_32, v2, a1->f0x78_32, a1->f0x7e_8) == 0) {
        return;
    }
    v3 = (void *)a1 + 32;
    v4 = (struct s_14113f060_32 *)sub_140e4f370(a1->f0x0_32, 1);
    if (v4 == NULL) {
        sub_141feea40(v3, a2); return;
    }
    v5 = sub_1410a9b10(a3);
    v6 = (uint32_t)v5;
    if ((v4->f0xaca8_8 & 4) != 0) {
        v7 = sub_144fd53c0();
        v8 = (uint32_t)sub_144dc06d0(v4->f0x2c44_32, (uint32_t)v7) < 0x240c8400;
        v9 = sub_1454eeef0(v4, 0, 0) != 0;
        v10 = (r13 & 0xffffffffffffff00) | (v8 | v9);
        local_50 = v10;
        v11 = v9;
    } else {
        local_50 = 0;
        v11 = 0;
        v10 = 0;
    }
    local_48 = (uint64_t)v3;
    if ((uint32_t)sub_140668f90(sub_140669080(a3, 0, 0)) != 2) {
        v12 = a1->f0x194_8;
        v13 = a1->f0x4c_32;
        local_4c = v13;
        v14 = (v12 & 2) == 0;
        v15 = (v12 & 8) == 0;
        v16 = (struct s_14113f060_33 *)sub_140074070(a3, 0);
        if (v16 == NULL) {
            v17 = 0;
        } else {
            v17 = v16->f0x20_32;
        }
        v18 = a1->f0x198_32 != v17;
        if (v13 != 0) {
            v19 = v14 & (uint8_t)v10;
            if (((v15 & v11) | v18 | v19) != 0) {
                sub_142dbff20(a1, (uint32_t)v5, a2, a3, v4, v11);
                sub_142dc0040(a1, (uint32_t)v5, a3, v11);
                if (v19 != 0) {
                    sub_142dc00c0(a1, (uint32_t)v5, a2, a3);
                }
                a1->f0x198_32 = v17;
            }
        }
    } else if (v11 != 0) {
        sub_142dc0040(a1, (uint32_t)v5, a3, 1);
        sub_142dc0370(a1, (uint32_t)v5, a3);
    }
    sub_142dc09e0(a1, (uint32_t)v5, a3);
    sub_142dc0a80(a1, (uint32_t)v5, a3, v4->f0xb184_32);
    sub_142dc0d30(a1, (uint32_t)v5, a2->f0x18_32, a3);
    sub_142dc0db0(a1, (uint32_t)v5, a3, v4, v11);
    if ((uint8_t)v10 != 0) {
        a1->f0x194_8 = a1->f0x194_8 | 4;
    }
    if (v11 != 0) {
        a1->f0x194_8 = a1->f0x194_8 | 8;
    }
    sub_141feea40(v3, a2);
    if (a1->f0x7e_8 == 1) {
        sub_142f48c90(v4, 1);
        sub_14113ea90(v4, 1); return;
    }
    return;
}
