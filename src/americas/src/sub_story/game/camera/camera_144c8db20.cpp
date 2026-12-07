#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c8db20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140126df0.h"
#include "americas/src/sub_story/game/audio/audio_140e16550.h"
#include "americas/src/sub_story/game/network/network_140e16580.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/physics/physics_144c8c560.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457daf90.h"

void class_1466ff390::vf13(struct s_1402422a0_32 *a2)
{
    void *v1, *v2, *v6, *v7, *v8;
    struct s_144c8db20_32 *v3;
    uint128_t v4, v11, v12, v13;
    struct s_144c8db20_33 *v5;
    uint64_t v9;
    float v10, v14;
    uint32_t local_54;
    uint64_t local_50;

    if ((this->f0x88_8 & 8) == 0) {
        return;
    }
    v1 = (void *)this->f0x98_64;
    if (v1 != NULL) {
        VCALL(v1, 10)(v1, a2, this);
    }
    v2 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v2)), 2) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v2)), &local_50);
    v3 = (struct s_144c8db20_32 *)local_50;
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_144c8d890(((struct s_14003a110_32 *)(this->f0x8_64)), v3) == 0 || a2->f0x43c_32 != 8) {
        return;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v4);
    local_54 = v4;
    sub_145100c00(((struct class_1463cda20 *)(this->f0x48_64)), &local_50);
    v5 = (struct s_144c8db20_33 *)local_50;
    if (v5 == NULL) {
        return;
    }
    do {
        v6 = (void *)v5->f0x8_64;
        if (v6 == NULL) goto continue_b15;
        if ((uint8_t)sub_140e16550(v6) == 0) {
            v7 = (void *)v5->f0x8_64;
            if (v7 == NULL) goto continue_b15;
            if ((uint8_t)sub_140e16580(v7) == 0) {
                v8 = (void *)v5->f0x8_64;
                if (v8 == NULL) goto continue_b15;
                if ((uint8_t)sub_1457daf90(v8) == 0) goto continue_b15;
            }
        }
        v9 = v5->f0x88_64;
        if (((uint8_t)v9 & 0x24) == 0) {
            return;
        }
        v5->f0x88_64 = v9 | 0x800000;
        VCALL(v5, 35)(v5, &local_54);
        v10 = as_f32(local_54);
        v11 = sub_145100b40(v5);
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v5,   &v12);
        v5->f0x40_32 = ~(uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f) & insert128(v11, as_u32(f32_min_x86(as_f32((uint32_t)v11) - as_f32((uint32_t)v12), v10)), 0, 32);
        v3->f0x101_8 = v3->f0x101_8 | 0x10;
        return;
    continue_b15:
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v5,   &v13);
        v14 = as_f32((uint32_t)v4) + as_f32((uint32_t)v13);
        v4 = insert128(v4, as_u32(v14), 0, 32);
        local_54 = as_u32(v14);
        sub_145100c00(((struct class_1463cda20 *)(v5->f0x48_64)), &local_50);
        v5 = (struct s_144c8db20_33 *)local_50;
    } while (v5 != NULL);
    return;
}
