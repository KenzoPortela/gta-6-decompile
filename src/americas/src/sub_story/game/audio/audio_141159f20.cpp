#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141159f20.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/audio/audio_14115a040.h"
#include "americas/src/sub_story/game/audio/audio_14115a060.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/task/ai_14573ee90.h"

int32_t class_14647ab10::vf5(struct s_140014c20_0 *a2, struct s_140014c20_0 *a3, uint128_t a4)
{
    uint64_t rsi;
    uint128_t v1, v4, v6, v7, v8;
    uint64_t v2;
    uint32_t v3;
    void *v5;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a2;
    v2 = sub_14115a040(*(uint32_u *)(this->f0xb0_64 + 84), a3->f0x8_32, a2->f0x8_32);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 == 0) {
        return v3;
    }
    v4 = *(uint128_t *)a3;
    v5 = (void *)this->f0xf0_64;
    v6 = v_fsub32x4(v4, v1);
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (*(uint8_t *)(((char *)(v5)) + 77) != 0 || *(uint8_t *)(((char *)(v5)) + 76) == 1) {
        if ((uint8_t)sub_14115a060(this->f0xe4_32, v8, a4) != 0) {
            return v3;
        }
    }
    if (*(uint8_t *)(((char *)(v5)) + 53) != 0 || *(uint8_t *)(((char *)(v5)) + 52) == 1) {
        if ((uint8_t)sub_14573ee90(this->f0xe8_32, v8, a4) != 0) {
            return v3;
        }
    }
    if (*(uint8_t *)(((char *)(v5)) + 29) != 0 || *(uint8_t *)(((char *)(v5)) + 28) == 1) {
        local_78 = v4;
        local_68 = v1;
        if ((uint8_t)sub_14361bfd0(this, &local_68, &local_78, a4) != 0) {
            return v3;
        }
    }
    return 0;
}
