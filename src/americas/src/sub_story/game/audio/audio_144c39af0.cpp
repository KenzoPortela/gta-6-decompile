#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c39af0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/audio/audio_1423708f0.h"
#include "americas/src/sub_story/game/audio/audio_142370910.h"
#include "americas/src/sub_story/game/task/ai_143c39820.h"
#include "americas/src/sub_story/game/audio/audio_144c399e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void class_146709ed0::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c39af0_32 *v1;
    uint32_t local_20;
    uint32_t local_1c;

    if (a3 != 1) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45e60)));
    v1 = (struct s_144c39af0_32 *)this->f0x8_64;
    if (v1->f0x40_8 == 1) {
        sub_1423708f0(&local_1c);
        this->f0x98_32 = local_1c;
        sub_142370910(&local_20);
        this->f0x9c_32 = local_20;
    }
    sub_142370890(v1->f0x38_32, v1->f0x3c_32);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45e60))); return;
}
