#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f29fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

int8_t class_1461d8570::vf6()
{
    struct s_140f29fc0_32 *v1;
    float v2, v4;
    uint128_t v3, v5;

    v1 = (struct s_140f29fc0_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = this->f0x28_f32;
        v3 = (uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000);
        v4 = f32_max_x86(as_f32((uint32_t)v3), v2);
        v5 = insert128(v3, as_u32(v4), 0, 32);
        if (v4 > 0.0f) {
            sub_140f2a010(((void *)(v1->f0x10_64)), this->f0x30_64, v5);
            return 1;
        }
    }
    return 0;
}

void sub_140f2a010(void *a1, uint64_t a2, float a3)
{
    struct s_140f2a010_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_140f2a010_32 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(a1, 44)(a1))), 0x4866e845);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x74_32;
    if (v2 == 0) {
        return;
    }
    v3 = ((char *)((void *)v1)) + 128;
    v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
    do {
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)(v3)) + 80))) == a2) {
            v1->f0x490_32 = 0;
            v1->f0x498_32 = as_u32(a3);
            v1->f0x494_32 = (uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)(((char *)(v3)) + 64) + 12));
            return;
        }
        v3 = ((char *)(v3)) + 144;
        v4 = v4 - 144;
    } while (v4 != 0);
    return;
}
