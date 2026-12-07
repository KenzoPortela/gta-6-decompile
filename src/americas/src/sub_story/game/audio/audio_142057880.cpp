#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142057880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140675780.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"

int8_t class_14650bb80::vf5(struct s_140086830_43 *a2)
{
    struct s_1406758f0_0 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_1406758f0_0 *)sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    v2 = sub_140ea43e0(v1, this->f0x10_8);
    v3 = ((uint8_t)sub_1406758f0(v1, this->f0x10_8) ^ 1) & (uint8_t)v2;
    return 2 - (uint8_t)(this->f0x11_8 != 0 ? v3 : (uint32_t)(uint8_t)v2);
}
