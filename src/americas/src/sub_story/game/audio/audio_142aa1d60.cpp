#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142aa1d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/script/script_140e12350.h"
#include "americas/src/sub_story/game/peds/peds_140e810f0.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/audio/audio_142aa1d20.h"
#include "americas/src/sub_story/game/audio/audio_142aa1f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"

int32_t class_14631f310::vf4(struct s_1404eb0f0_0 *a2, struct s_142aa1d60_2 *a3)
{
    struct s_140a60be0_0 *v1;
    struct s_140e810f0_0 *v2;
    struct s_142aa1d60_32 *v3;
    uint32_t v4, v7;
    uint8_t v5;
    struct s_142aa1d60_33 *v6;
    struct s_140e12630_0 *v8;
    uint64_t v9, v10;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    v1 = (struct s_140a60be0_0 *)sub_142aa1f50(((void *)(a2->f0x38_64)), a2->f0x40_16, ((struct s_140001440_32 *)(a3->f0x18_64)));
    this->f0x10_32 = 4;
    this->f0x1c_32 = 0x44bb8000;
    this->f0x28_16 = 1;
    this->f0x2a_8 = 0;
    if (v1 == NULL) {
        return 0;
    }
    if (a3->f0x20_32 == 0) {
        return 0;
    }
    v2 = (struct s_140e810f0_0 *)sub_140a60af0(v1, 0);
    if (v2 == NULL) {
        return 0;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    sub_142a9a1f0(((struct s_142a99240_0 *)(this->f0x8_64)), ((struct s_142a9a1f0_1 *)(local_1f8)));
    *(uint32_u *)&local_d8[16] = a3->f0x20_32;
    v3 = (struct s_142aa1d60_32 *)a3->f0x10_64;
    if (v3 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = v3->f0x30_8;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        v7 = (uint32_t)(((uint64_t)v3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1f8[56] = v4;
    sub_1403da4b0(v2, ((struct s_140322280_0 *)(((char *)((void *)this)) + 48)), ((struct s_141799f00_1 *)(local_1f8)));
    v8 = (struct s_140e12630_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
    if (v8 != NULL) {
        if ((uint32_t)sub_1403da470(v8) != 2) {
            sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
            if (*(uint16_u *)&local_1f8[226] != 0) {
                v9 = *(uint64_u *)&local_1f8[216];
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            }
            return 1;
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v10 = *(uint64_u *)&local_1f8[216];
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    return 0;
}
