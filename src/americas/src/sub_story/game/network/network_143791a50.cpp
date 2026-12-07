#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143791a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/network/network_143791920.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int32_t class_14650dbc0::vf5(struct s_140086830_43 *a2)
{
    uint64_t rdi;
    struct s_143791a50_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5;
    bool v6;

    v1 = (struct s_143791a50_32 *)sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    v2 = (rdi & 0xffffffffffffff00) | 2;
    if (v1 == NULL) {
        return v2;
    }
    v3 = sub_144f3aef0(v1->f0x9c_32);
    if (v3 == 0) {
        return v2;
    }
    v4 = this->f0x14_32;
    v5 = sub_1450e52e0(((void *)(v3 + 16)), this->f0x10_32);
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v6 = (uint32_t)v5 == 0;
    } else {
        v6 = this->f0x14_32 < (uint32_t)v5;
    }
    return (uint32_t)(uint8_t)(v6 + 1);
}
