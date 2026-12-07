#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a6a60.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/task/ai_14198c8a0.h"
#include "americas/src/sub_story/game/network/network_141b3e710.h"
#include "americas/src/sub_story/game/task/ai_144f2a980.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_1452dd6d0.h"

void class_1464cc390::vf76(void *a2)
{
    struct s_1436a6a60_32 *v1;
    uint8_t v2, v3, v4, v5;
    uint8_t local_3c[4];
    uint64_t local_38;
    uint8_t local_30[3];
    uint8_t local_2c[3];
    uint8_t local_28[3];
    uint8_t local_24[3];

    if (this->f0x1f0_64 == 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf163)(this, *(uint64_u *)a2)   == 0) {
        v1 = (struct s_1436a6a60_32 *)this->f0x1f0_64;
        if ((uint8_t)sub_144f2a980(v1) == 0) {
            if ((v1->f0xc0_64 & 0x4000000000001) == 0) {
                return;
            }
        }
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_38, *(uint16_u *)&g_14ab7a7f4, *(uint8_t *)&g_14ab7a7f6);
        sub_1452dd6d0(((struct s_1419588d0_0 *)(local_38)), ((struct s_140d1b0b0_1 *)(local_24)));
        v2 = *(uint8_t *)&local_24[2];
        *(uint16_u *)local_3c = *(uint16_u *)local_24;
        *(uint8_t *)&local_3c[2] = v2;
        *(uint8_t *)&local_3c[3] = 0;
        sub_14198c8a0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_3c)), 0);
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_38, *(uint16_u *)&g_14ab7a7f0, *(uint8_t *)&g_14ab7a7f2);
        sub_1452dd6d0(((struct s_1419588d0_0 *)(local_38)), ((struct s_140d1b0b0_1 *)(local_28)));
        v3 = *(uint8_t *)&local_28[2];
        *(uint16_u *)local_3c = *(uint16_u *)local_28;
        *(uint8_t *)&local_3c[2] = v3;
        *(uint8_t *)&local_3c[3] = 0;
        sub_14198c8a0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_3c)), 0);
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_38, *(uint16_u *)&g_14ab7a7f8, *(uint8_t *)&g_14ab7a7fa);
        sub_1452dd6d0(((struct s_1419588d0_0 *)(local_38)), ((struct s_140d1b0b0_1 *)(local_2c)));
        v4 = *(uint8_t *)&local_2c[2];
        *(uint16_u *)local_3c = *(uint16_u *)local_2c;
        *(uint8_t *)&local_3c[2] = v4;
        *(uint8_t *)&local_3c[3] = 0;
        sub_14198c8a0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_3c)), 0);
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_38, *(uint16_u *)&g_14ab7a7fc, *(uint8_t *)&g_14ab7a7fe);
        sub_1452dd6d0(((struct s_1419588d0_0 *)(local_38)), ((struct s_140d1b0b0_1 *)(local_30)));
        v5 = *(uint8_t *)&local_30[2];
        *(uint16_u *)local_3c = *(uint16_u *)local_30;
        *(uint8_t *)&local_3c[2] = v5;
        *(uint8_t *)&local_3c[3] = 0;
        sub_14198c8a0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_3c)), 0);
    }
    return;
}
