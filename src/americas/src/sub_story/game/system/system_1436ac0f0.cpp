#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1436ac0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/audio/audio_1403d4210.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"

int8_t class_1464c0ad0::vf55()
{
    uint8_t v1;
    uint16_t v2;
    struct s_1436ac0f0_32 *v3;
    struct class_146194cc0 *v4;
    uint8_t local_1c[3];
    uint64_t local_18;

    if ((this->f0x8a_8 & 0x20) == 0) {
        return 0;
    }
    sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_1c)), 0xc294bf44);
    v1 = *(uint8_t *)&local_1c[2];
    v2 = *(uint16_u *)local_1c;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_18, v2, v1);
        v3 = (struct s_1436ac0f0_32 *)sub_1407ccb90(((struct s_140250010_38 *)(local_18)));
        if ((uint8_t)(uint64_t)v3 != 0) {
            return 1;
        }
    }
    v4 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v3 = (struct s_1436ac0f0_32 *)v4->vt->vf9(v4);
    if (v3->f0x2a8_32 == 1 && this->f0x981_8 == 1) {
        this->f0x982_8 = 1;
        return 1;
    }
    return 0;
}
