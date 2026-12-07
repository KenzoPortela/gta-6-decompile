#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409c9e20.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/script/script_1408983b0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b020.h"

void sub_1409c9e20(struct s_1409c9e20_0 *a1, uint128_t a2, uint128_t a3, float a4)
{
    struct s_1409c9e20_33 *v1;

    if (a1 != NULL) {
        if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x50_8) != 0) {
            v1 = *(ptr_u *)(sub_144e7b570(a1) + 56);
            if (v1 != NULL) {
                sub_1409c9ea0(v1->f0x4_32, v1->f0x8_64, a2, a3, a4);
            }
        }
    }
    return;
}

uint64_t sub_1409c9ea0(int32_t a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a5;
    v2 = sub_140898a00((uint32_t)a1, a2, 2);
    if ((uint32_t)v2 != -1) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1409c9f30)(a2 + ((uint64_t)(uint32_t)v2 << 6), a3, a4, v1);
    }
    return   v2;
}

void sub_1409c9f30(struct s_1409c9f30_0 *a1, float a2, float a3, float a4)
{
    a1->f0x30_32 = as_u32(a2);
    a1->f0x34_32 = as_u32(a3);
    a1->f0x38_32 = as_u32(a4);
    return;
}
