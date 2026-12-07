#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458a85b0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbb550.h"
#include "americas/src/sub_story/game/renderer/renderer_14379fba0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/network/network_1458a8660.h"

int8_t class_14650a790::vf5(struct s_140086830_43 *a2)
{
    uint128_t v1, v7;
    uint8_t v2, v6;
    struct s_140a22d30_0 *v3;
    uint32_t v4;
    uint64_t v5;
    float v8;

    ((void * (*)(FD_ANYARGS))sub_14062de50)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8),   &v1);
    v2 = a2->f0x8_8;
    v3 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v4 = *(uint32_u *)(((char *)(sub_140a22d30(v3, v2))) + 156);
    v5 = ((uint64_t)(sub_144db7b80(v4)));
    if (v5 == 0) {
        v6 = 2;
    } else {
        v7 = sub_1458a8660(((struct s_1400016d0_33 *)(sub_140a22d30(v3, v2))));
        v8 = as_f32((uint32_t)v7) + this->f0x10_f32;
        sub_141bbb550(((struct s_1400016d0_33 *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))));
        v6 = !(v8 >= as_f32((uint32_t)v1)) + 1;
    }
    return v6;
}
