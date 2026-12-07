#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3ac30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_14055eea0.h"
#include "americas/src/sub_story/game/camera/camera_1406c3940.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8aaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_142370940.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/task/ai_143c39820.h"
#include "americas/src/sub_story/game/audio/audio_144c3ad50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

void class_146716dc0::vf40(uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t v2;
    struct s_144c3ac30_32 *v3;
    uint64_t local_38;
    uint8_t local_30[32];

    if (a3 != 1) {
        return;
    }
    if ((this->f0x88_8 & 0x20) != 0) {
        return;
    }
    v1 = sub_144f862f0();
    if ((uint8_t)v1 == 0) {
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_144c3afb0;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        local_38 = (uint64_t)this;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
        v2 = this->f0xa0_8 | 1;
    } else {
        v2 = this->f0xa0_8;
    }
    this->f0xa0_8 = v2 & 0xfd;
    v3 = (struct s_144c3ac30_32 *)this->f0x8_64;
    if (v3->f0x58_8 == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45e60)));
        *(uint32_u *)&g_14ab4635c = *(uint32_u *)(this->f0x8_64 + 92);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45e60)));
        v3 = (struct s_144c3ac30_32 *)this->f0x8_64;
    }
    if (v3->f0x60_8 == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45e40)));
        *(uint32_u *)&g_146dd5c10 = *(uint32_u *)(this->f0x8_64 + 100);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45e40)));
        v3 = (struct s_144c3ac30_32 *)this->f0x8_64;
    }
    if (v3->f0x68_8 == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45e40)));
        sub_14328fc80(*(uint32_u *)(this->f0x8_64 + 108));
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45e40)));
    }
    return;
}
