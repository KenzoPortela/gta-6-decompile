#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453e4c60.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_1407ee900.h"
#include "americas/src/sub_story/game/audio/audio_144e60790.h"

void sub_1453e4c60(struct s_1453e4c60_0 *a1, uint128_t a2, uint128_t a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint32_t a8)
{
    struct s_1453e4c60_32 *v1;
    void *v2;
    uint8_t local_28[8];

    v1 = (struct s_1453e4c60_32 *)a6;
    v2 = (void *)a5;
    if (a1->f0x0_8 == 0) {
        if (as_f32((uint32_t)a2) >= a1->f0x10_f32) {
            if (as_f32((uint32_t)a3) >= a1->f0x14_f32) {
                if (a1->f0x18_f32 >= as_f32((uint32_t)a2)) {
                    if (a1->f0x1c_f32 >= as_f32((uint32_t)a3)) {
                        sub_144e60790(a2, a3, a4, v2, v1, a7, a8);
                        return;
                    }
                }
            }
        }
    }
    sub_1407ef9a0((void *)a1 + 32, local_28, ((uint64_t)(uint32_t)a3 << 32) | (uint32_t)a2);
    *(float_u *)a4 = *(float_u *)a4 + *(float_u *)local_28;
    if (v1 != NULL) {
        v1->f0x8_f32 = v1->f0x8_f32 + *(float_u *)&local_28[4];
    }
    if (v2 != NULL) {
        *(uint64_u *)v2 = 0;
        *(uint64_u *)(v2 + 8) = 0x3f800000;
    }
    return;
}
