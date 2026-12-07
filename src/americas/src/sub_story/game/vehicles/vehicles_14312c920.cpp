#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312c920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/physics/physics_14300cfb0.h"
#include "americas/src/sub_story/game/task/ai_14312c800.h"
#include "americas/src/sub_story/game/text/text_1437e84d0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1463ce620::vf9()
{
    struct s_1402499a0_0 *v1;
    struct s_14312c920_35 *v2;
    struct s_14312c920_36 *v3;
    struct s_14312c920_37 *v4;
    struct s_14300cfb0_0 *v5;
    void *v6;
    uint32_t v7, v9, v12, v13;
    struct s_14312c920_40 *v8;
    uint64_t v10;
    struct s_14312c920_42 *v11;
    uint32_t local_24;
    uint64_t local_20;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf8)(this)   == 0) {
        this->f0x20_8 = this->f0x20_8 | 1;
    }
    v1 = ((struct class_1463cd830 *)(*(ptr_u *)(this->f0x18_64 + 72)));
    if (v1 == NULL) {
        return 0;
    }
    sub_1402499a0(v1, &local_20, *(uint32_u *)(this->f0x8_64 + 24), 1, 0);
    v2 = (struct s_14312c920_35 *)local_20;
    if (v2 == NULL) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   != 2) {
        return 0;
    }
    v3 = (struct s_14312c920_36 *)sub_144eae890(v2->f0x110_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14312c920_37 *)sub_144f3f020(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    local_24 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_24 = 0;
    }
    if ((uint8_t)sub_1437e8a30(v4, *(uint32_u *)(this->f0x8_64 + 32), &local_24) != 0) {
        return 0;
    }
    v5 = (struct s_14300cfb0_0 *)v4->f0x30_64;
    v6 = (void *)v4->f0x40_64;
    v7 = *(uint32_u *)(this->f0x8_64 + 32);
    v8 = (struct s_14312c920_40 *)sub_1406d44d0(v5, v6, v7);
    if (v8 == NULL || (v8->f0x34_8 & 0x20) == 0) {
        v9 = *(uint32_u *)(((char *)(sub_140081ac0(v5, v6, v7))) + 8);
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 != 0x1ffff) {
            v11 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
            if (v11 != NULL) {
                v12 = v11->f0x30_32;
                v13 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                return (((v9 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64 : 0;
            }
        }
    }
    return 0;
}
