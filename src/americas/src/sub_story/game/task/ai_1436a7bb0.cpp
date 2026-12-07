#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a7bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/streaming/streaming_143698340.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"

void class_1464c85f0::vf63()
{
    struct class_146194cc0 *v1;
    uint8_t v2;
    uint16_t v3;
    uint8_t local_c[4];

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    if (*(uint32_u *)(v1->vt->vf9(v1)   + 680) != 1) {
        return;
    }
    if (this->f0x981_8 != 1) {
        this->f0x980_8 = this->f0x980_8 ^ 1;
        this->f0x981_8 = 0;
        v2 = this->f0x2ea_8;
        v3 = this->f0x2e8_16;
        if (((v3 != 0) & (v2 != 0)) == 1) {
            *(uint16_u *)local_c = v3;
            *(uint8_t *)&local_c[2] = v2;
            *(uint8_t *)&local_c[3] = 0;
            sub_1441cc940(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_c)));
        }
    } else {
        this->f0x981_8 = 0;
    }
    return;
}
