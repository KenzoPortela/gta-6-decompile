#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14157be50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_1408e9f60.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ecc470.h"

void class_1465bca70::vf2()
{
    uint8_t v1, v2, v3, v4, v7;
    uint128_t v5;
    float v6;
    uint32_t v8;
    void *v9, *v12;
    uint64_t v10, v11;

    v1 = this->f0x50_8;
    v2 = ((~v1 << 1) & 2) | v1;
    v3 = v2;
    this->f0x50_8 = v2;
    if (__builtin_expect(!!((v2 & 2) == 0), 0)) {
        v4 = 0;
    } else {
        v5 = this->vt->vf7(this);
        v6 = as_f32((uint32_t)v5) + -1.0f;
        v3 = this->f0x50_8;
        v4 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v5, as_u32(v6), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v6)) << 2;
    }
    this->f0x50_8 = (v3 & 0xfb) | v4;
    this->f0x44_32 = this->f0x40_32;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf28)(this)   != 0) {
        this->vt->vf9(this, 0.0);
    }
    v7 = this->f0x50_8;
    this->f0x4c_32 = 0;
    this->f0x50_8 = (v7 & 0x86) | 0x21;
    this->sub_14157bf30();
    v8 = this->f0x14_32;
    if (v8 != 0) {
        v9 = (void *)this->f0x18_64;
        v10 = (uint64_t)v8 << 3;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(((char *)(v9)) + v11);
            VCALL(v12, 1)(v12);
            v11 = v11 + 8;
        } while (v10 != v11);
    }
    return;
}

void class_1465bca70::sub_14157bf30()
{
    uint64_t local_28;
    uint8_t local_20[32];

    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1408e9f60;
    local_28 = (uint64_t)this;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    this->sub_140ecc5b0(((struct s_140007b80_0 *)(local_20)));
    return;
}
