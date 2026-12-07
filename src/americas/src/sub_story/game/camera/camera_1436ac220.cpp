#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436ac220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/audio/audio_1403d4210.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/task/ai_14198c8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"

void class_1464c0ad0::vf63(struct s_1400016d0_33 *a2)
{
    uint8_t v1, v2, v5;
    struct s_142fecb00_0 *v3;
    struct class_146194cc0 *v4;
    uint8_t local_2c[4];
    uint8_t local_28[4];
    uint8_t local_24[4];

    v1 = *(uint8_t *)&g_14ab7a33a;
    *(uint16_u *)local_2c = *(uint16_u *)&g_14ab7a338;
    *(uint8_t *)&local_2c[2] = v1;
    *(uint8_t *)&local_2c[3] = 0;
    sub_14198c8a0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_2c)), 0);
    v2 = *(uint8_t *)&g_14ab7a33e;
    *(uint16_u *)local_28 = *(uint16_u *)&g_14ab7a33c;
    *(uint8_t *)&local_28[2] = v2;
    *(uint8_t *)&local_28[3] = 0;
    sub_14198c8a0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_28)), 0);
    v3 = (struct s_142fecb00_0 *)sub_140e34740(a2, 1);
    if (v3 != NULL) {
        sub_142fecb00(v3);
    }
    v4 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    if (*(uint32_u *)(v4->vt->vf9(v4)   + 680) == 1) {
        if (this->f0x982_8 == 0) {
            this->f0x981_8 = this->f0x981_8 ^ 1;
            v5 = *(uint8_t *)&g_14ab7a44a;
            *(uint16_u *)local_24 = *(uint16_u *)&g_14ab7a448;
            *(uint8_t *)&local_24[2] = v5;
            *(uint8_t *)&local_24[3] = 0;
            sub_1441cc940(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_24)));
        }
        this->f0x982_8 = 0;
    }
    return;
}
