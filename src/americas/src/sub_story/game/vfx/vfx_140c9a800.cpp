#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140c9a800.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3840.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/audio/audio_14061ae30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf47a0.h"

void *class_1463cc000::vf6(void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint8_t local_e8[48];
    uint8_t local_a8[64];

    if (this->f0x44_8 != 1 || (this->f0x50_8 & 7) != 0) {
        v1 = sub_140c9a940(this, this->f0x10_32, this->f0x20_32);
        v2 = sub_140c9a940(this, this->f0x14_32, this->f0x24_32);
        v3 = sub_140c9a940(this, this->f0x18_32, this->f0x28_32);
        v4 = sub_140c9a940(this, this->f0x30_32, this->f0x34_32);
        v5 = insert128(v1, as_u32(f32_max_x86(f32_max_x86(as_f32((uint32_t)v1), as_f32((uint32_t)v2)), as_f32((uint32_t)v3))), 0, 32);
    } else {
        v5 = this->f0x39c_32;
        v4 = v5;
    }
    sub_140cf6980(this, local_a8, v5);
    sub_140cf6980(this, local_e8, v4);
    v6 = *(uint128_t *)&local_a8[48];
    v7 = *(uint128_t *)&local_e8[32];
    *(v256_u *)a2 = *(v256_u *)local_e8;
    *(uint128_t *)(((char *)(a2)) + 32) = v7;
    *(uint128_t *)(((char *)(a2)) + 48) = v6;
    return a2;
}

float sub_140c9a940(struct class_1463cc000 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1;
    void *v2;
    int32_t v3;
    uint32_t v4, v5;
    uint8_t local_d9[1];
    uint8_t local_d8[88];

    v1 = a1->f0x278_32;
    v2 = ((char *)((void *)a1)) + 224;
    *(uint64_u *)local_d8 = 0;
    *(uint64_u *)&local_d8[16] = 0;
    *(uint64_u *)&local_d8[32] = 0;
    *(uint64_u *)&local_d8[48] = 0;
    *(uint64_u *)&local_d8[64] = 0;
    *(uint64_u *)&local_d8[80] = 0;
    sub_14061ae30(((struct class_14667eea0 *)(v2)), 0.0, local_d8, local_d9);
    sub_1402a3840(((struct class_14667eea0 *)(v2)), a2, 1, 0);
    v3 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)a3) * 14.999999f));
    if (v3 >= 1) {
        v4 = v3;
        do {
            sub_14061ae30(((struct class_14667eea0 *)(v2)), 0.06666667f, local_d8, local_d9);
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    sub_14061ae30(((struct class_14667eea0 *)(v2)), insert128(a3, as_u32(f32_max_x86(f32_fma((float)v3, -0.06666667f, as_f32((uint32_t)a3)), 0.0f)), 0, 32), local_d8, local_d9);
    v5 = a1->f0x278_32;
    sub_1402a3840(((struct class_14667eea0 *)(v2)), v1, 1, 0);
    return as_f32(v5);
}
