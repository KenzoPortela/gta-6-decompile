#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b0e8b0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/peds/peds_140803420.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/system/system_143b0da00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"

int32_t class_146528ea0::vf1()
{
    uint64_t v1, v2, v4;
    struct s_143b0e8b0_32 *v3;
    uint8_t local_88[47];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = this->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    if (v2 == 0) {
        sub_143b0e980(v1);
        return sub_145309ff0(((struct s_14012eab0_0 *)(((char *)((void *)this)) + 16)), 0);
    }
    v3 = ((struct s_14000b830_32 *)(*(ptr_u *)(v2 + 32)));
    if (v3 != NULL) {
        v4 = v3->f0x60_64;
        *(uint64_u *)&local_88[32] = 0;
        *(uint32_u *)&local_88[40] = 0;
        local_48 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_48, &local_38);
        local_58 = local_38;
        if ((uint8_t)sub_1408035a0(v4, &local_58, local_88) != 0) {
            this->f0x58_32 = *(uint32_u *)&local_88[32];
            this->f0x60_16 = *(uint16_u *)&local_88[44];
            this->f0x50_64 = *(uint64_u *)&local_88[36];
            this->f0x67_8 = (*(uint8_t *)&local_88[46] << 3) | (this->f0x67_8 & 0xf7);
        }
        v1 = this->f0x8_64;
    }
    sub_143b0e980(v1);
    return sub_145309ff0(((struct s_14012eab0_0 *)(((char *)((void *)this)) + 16)), 0);
}

void sub_143b0e980(uint64_t a1)
{
    void *v1, *v3;
    struct s_143b0e980_32 *v2;
    uint64_t v4, v5, v6;

    v1 = (void *)sub_144e3bfa0(((void *)(a1 & 0xfffffffffffffff0)));
    v2 = (struct s_143b0e980_32 *)sub_144e8f430(v1, *(uint32_u *)&g_1492d7a14);
    if (v2 != NULL) {
        if (v2->f0xc_32 != 0) {
            v3 = (void *)v2->f0x10_64;
            v4 = 0;
            v5 = 0;
            do {
                sub_14079e350(((struct s_140008d40_0 *)(((char *)(v3)) + v4)), ((void *)(&g_14678d1bb)));
                v5 = v5 + 1;
                v6 = v2->f0x10_64 + v4 + 61;
                *(uint8_t *)v6 = *(uint8_t *)v6 | 2;
                v3 = (void *)v2->f0x10_64;
                *(uint32_u *)(((char *)(v3)) + v4 + 32) = 0;
                v4 = v4 + 64;
            } while (v5 < v2->f0xc_32);
        }
    }
    return;
}
