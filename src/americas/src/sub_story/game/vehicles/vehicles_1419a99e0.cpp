#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419a99e0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"

uint64_t class_1463cb6c8::vf1()
{
    return sub_1419a99f0(((struct class_1466503a0 *)(this->f0x20_64)));
}

uint64_t sub_1419a99f0(struct class_1466503a0 *a1)
{
    struct class_14633aab0 *v1;
    uint8_t v2;
    uint64_t v3, v10;
    void *v4, *v8;
    float v5, v7;
    bool v6;
    uint128_t v9, v11;
    uint32_t local_2c;

    v1 = (struct class_14633aab0 *)sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct class_14633aab0 *)a1->f0x280_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (a1->f0x9d0_64 != 0) & (a1->f0x9d8_64 != 0);
    if (v2 == 1) {
        a1->f0x9fc_32 = a1->f0x9ac_32;
    }
    v3 = v1->f0x10_32;
    local_2c = 0xbf800000;
    v4 = ((char *)((void *)v1)) + v3 * 48 + 24;
    v1 = (struct class_14633aab0 *)sub_145146ab0(((struct s_14003bdc0_0 *)(v4)), 0x8c064eba, &local_2c);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v5 = as_f32(local_2c);
        v6 = f32_unordered(v5, 0.0f);
        if (f32_lessgreater(v5, 0.0f) || v6) {
            return (uint64_t)v1;
        }
        v7 = a1->f0x9a0_f32;
        if (!(v7 > 0.0f)) {
            return (uint64_t)v1;
        }
        v8 = (void *)a1->f0x938_64;
        v9 = VCALL(v8, 4)(v8, v5);
        v10 = 0x628250d9;
        v11 = insert128(v9, as_u32(as_f32((uint32_t)v9) * v7), 0, 32);
    } else {
        if (v2 == 0) {
            sub_144e4df00(((struct s_14003bdc0_0 *)(v4)), 0xf11c4c9b, a1->f0x9ac_32);
        }
        sub_144e4df00(((struct s_14003bdc0_0 *)(v4)), 0x29fb503d, a1->f0x98c_32);
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(v4)), 0x1a23a772, (a1->f0xb96_8 & 0x20) >> 5);
        sub_144e4df00(((struct s_14003bdc0_0 *)(v4)), 0x421a2120, 1.0f);
        sub_144e4df00(((struct s_14003bdc0_0 *)(v4)), 0xfe53cb44, a1->f0x988_32);
        v10 = 0x8c064eba;
        v11 = a1->f0x9a0_32;
    }
    v1 = (struct class_14633aab0 *)sub_144e4df00(((struct s_14003bdc0_0 *)(v4)), v10, v11);
    return (uint64_t)v1;
}
