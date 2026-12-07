#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07750.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_140a001b0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int32_t class_14661f690::vf4(struct s_1400b6b50_32 *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1450e1340(((void *)(a2->f0xa0_64)))));
    if (v1 == 0) {
        return 0;
    }
    return this->sub_140e077a0(((void *)(*(uint64_u *)(this->f0x1c_8 == 0 ? v1 + 32 : v1 + 8))));
}

int8_t class_14661f690::sub_140e077a0(void *a2)
{
    uint128_t v1;
    float v2, v3;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_140a00230)(((char *)(a2)) + 136, this->f0x10_32,   &v1);
    if (!f32_lessgreater(as_f32((uint32_t)v1), -1.0f) && !f32_unordered(as_f32((uint32_t)v1), -1.0f)) {
        return 0;
    }
    v2 = this->f0x14_f32;
    if (v2 != -1.0f && !(as_f32((uint32_t)v1) >= v2)) {
        return 0;
    }
    v3 = this->f0x18_f32;
    if (v3 != -1.0f) {
        return v3 >= as_f32((uint32_t)v1);
    }
    return 1;
}
