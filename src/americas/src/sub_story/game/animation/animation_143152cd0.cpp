#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143152cd0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"

int8_t class_14671a890::vf1(struct s_140014c60_34 *a2, void *a3, uint64_t a4)
{
    void *v1;
    uint64_t v2;
    float v3;
    uint128_t v4, v5;
    uint8_t local_58[64];

    if (a2->f0x18_64 != 0) {
        *(v256_u *)local_58 = v256(0, 0, 0, 0);
        *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_58[20] = 0x3f800000;
        *(uint32_u *)&local_58[40] = 0x3f800000;
        v1 = (void *)this->f0x10_64;
        if (v1 != NULL) {
            v2 = VCALL(v1, 1)(v1, a2, local_58, a4, 0x3f800000);
            if ((uint8_t)v2 != 0) {
                v3 = this->f0x8_f32;
                v4 = v_fsub32x4(*(uint128_t *)&local_58[48], *(uint128_u *)(((char *)(a3)) + 48));
                v5 = v_fmul32x4(v4, v4);
                if (v3 * v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
