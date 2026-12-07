#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144534850.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"

int32_t class_1466297f0::vf72()
{
    uint32_t v1;
    struct class_1466297f0 *v2;
    uint64_t v3, v4, v5, v6;
    uint64_t local_18;

    v1 = *(uint32_u *)(*(uint64_u *)(this->f0xb0_64 + 32) + 580);
    if (v1 == 0) {
        v2 = this;
        v3 = this->f0x690_64;
    } else {
        v3 = ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v1, 196)));
        this->f0x690_64 = v3;
        v2 = (struct class_1466297f0 *)__clobbered_rcx;
    }
    if (v3 != 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v4 = *(uint64_u *)(*(uint64_u *)(this->f0xb0_64 + 32) + 96);
    sub_140198500(v4, &local_18);
    v5 = local_18;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = ((uint64_t)(sub_140258b20(((struct s_140258b20_0 *)(sub_144ddb100(0))), v5, 196)));
        v4 = __clobbered_rcx;
    }
    this->f0x690_64 = v6;
    return (v4 & 0xffffffffffffff00) | (uint8_t)(v6 != 0);
}
