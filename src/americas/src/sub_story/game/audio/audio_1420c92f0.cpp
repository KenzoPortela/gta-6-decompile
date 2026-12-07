#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c92f0.h"
#include "americas/src/sub_story/game/physics/physics_14032c150.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"

int32_t class_1465e29a0::vf11(struct s_1420c92f0_1 *a2)
{
    uint64_t rbx;
    float v1;
    uint64_t v2;
    int16_t v3;
    uint32_t v4, v5, v8;
    uint128_t v6;
    bool v7;

    v1 = this->f0x30_f32;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == 0.0f) {
        return v2;
    }
    v3 = (uint16_t)sub_14536c1f0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16))));
    v4 = (int32_t)v3 - 1;
    if (v3 == 1) {
        return v2;
    }
    v5 = 0;
    do {
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)sub_1407b2ae0(this, v5),   &v6);
        v7 = !(as_f32((uint32_t)v6) > 0.0f);
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)v7;
        if (!v7) {
            return v2;
        }
        v8 = v5 + 1;
        v5 = v8;
    } while (v4 != v5);
    return v2;
}
