#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144c60a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/animation/animation_140cfe800.h"
#include "americas/src/sub_story/game/script/script_141b45cb0.h"
#include "americas/src/sub_story/game/script/script_141b45f30.h"
#include "americas/src/sub_story/game/animation/animation_14312b240.h"
#include "americas/src/sub_story/game/control/control_144c60670.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t class_1467068d0::vf18(struct s_144c60670_1 *a2)
{
    void *v1;
    uint32_t v2, v6;
    uint128_t v3, v4, v9, v10;
    struct s_144c60a10_33 *v5;
    uint64_t v7, v11;
    float v8;
    uint8_t v12;
    uint8_t local_71;
    uint64_t local_70;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf24)(this)   != 0) {
        return 1;
    }
    v1 = ((char *)((void *)this)) + 152;
    local_71 = 0;
    if ((uint8_t)sub_140241810(((struct s_140188290_0 *)(v1)), &local_71) == 0) {
        v2 = local_71;
    } else if (*(uint8_t *)(this->f0xa0_64 + 16) != 0) {
        v2 = 1;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab43b78)));
        sub_145100b40(((struct class_146707380 *)(this)));
        sub_145100b00(((struct class_146707380 *)(this)));
        v3 = sub_145100b40(((struct class_146707380 *)(this)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v4);
        v5 = (struct s_144c60a10_33 *)this->f0x8_64;
        v6 = a2->f0x43c_32;
        v7 = a2->f0x4b8_64;
        v8 = as_f32((uint32_t)v3) - as_f32((uint32_t)v4) + v5->f0x58_f32;
        v9 = insert128(v3, as_u32(v8), 0, 32);
        sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_70);
        v10 = insert128(v3, as_u32(v8 + v5->f0x54_f32), 0, 32);
        v11 = local_70;
        sub_141b45f30(((struct s_140188290_0 *)(v1)), this->sub_140cfe800(this->f0x40_32), v9, v10, ((uint64_t)(((char *)((void *)a2)) + 2024)), v7 == v11, v6 - 6 < 4, 0);
        v12 = (uint8_t)sub_141b45cb0(((struct s_140188290_0 *)(v1)));
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab43b78)));
        v2 = v12;
    }
    return v2;
}
