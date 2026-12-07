#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142aa1490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_140219500.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/script/script_140e12350.h"
#include "americas/src/sub_story/game/peds/peds_140e810f0.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/audio/audio_142aa1450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"

int32_t class_14631f540::vf4(struct s_1404eb0f0_0 *a2, struct s_142aa1490_2 *a3)
{
    uint32_t v1;
    struct s_140a60be0_0 *v2;
    struct s_140e810f0_0 *v3;
    struct s_140e12630_0 *v4;
    uint64_t v5;
    uint8_t local_1f8[228];
    uint8_t local_d8[184];

    if ((uint8_t)sub_140219500(((void *)(a2->f0x38_64)), a2->f0x40_16, ((void *)(a3->f0x10_64))) == 0) {
        v1 = 0;
    } else {
        this->f0x10_32 = 11;
        this->f0x1c_32 = 0x44bb8000;
        this->f0x28_16 = 1;
        this->f0x2a_8 = 0;
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
        sub_142a9a1f0(((struct s_142a99240_0 *)(this->f0x8_64)), ((struct s_142a9a1f0_1 *)(local_1f8)));
        v2 = (struct s_140a60be0_0 *)a3->f0x18_64;
        if (v2 == NULL) {
            v1 = (uint32_t)sub_142a9a2d0(((struct class_14631f360 *)(this)), ((char *)((void *)a3)) + 32, ((struct s_140322280_0 *)(((char *)((void *)this)) + 48)), ((struct s_1408b1e60_1 *)(local_1f8)));
        } else if ((uint8_t)sub_140219500(((void *)(a2->f0x38_64)), a2->f0x40_16, v2) == 0) {
            v1 = (uint32_t)sub_142a9a2d0(((struct class_14631f360 *)(this)), ((char *)((void *)a3)) + 32, ((struct s_140322280_0 *)(((char *)((void *)this)) + 48)), ((struct s_1408b1e60_1 *)(local_1f8)));
        } else {
            v3 = (struct s_140e810f0_0 *)sub_140a60af0(v2, 0);
            if (v3 == NULL) {
                v1 = 0;
            } else {
                sub_140223f80(v3, ((char *)((void *)a3)) + 32, ((struct s_140322280_0 *)(((char *)((void *)this)) + 48)), ((struct s_141799f00_1 *)(local_1f8)));
                v4 = (struct s_140e12630_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x30_64)));
                if (v4 == NULL) {
                    v1 = 0;
                } else {
                    v1 = (uint32_t)sub_1403da470(v4) != 2;
                }
            }
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
        if (*(uint16_u *)&local_1f8[226] != 0) {
            v5 = *(uint64_u *)&local_1f8[216];
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
    }
    return v1;
}
