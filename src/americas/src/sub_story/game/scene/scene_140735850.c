#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140735850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/physics/physics_1453aba30.h"

void sub_140735850(void *a1, void *a2, void *a3, struct s_140735850_3 *a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a5;
    *(v256_u *)(a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    if (a4 == NULL || (a4->f0xb4_32 & 0x3e) != 46) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)a4 & 0xffffffffffffff00) | (uint8_t)(a4->f0x30_8 == 4);
    }
    sub_145025b00(a1, a4, v1, v2, 0, 1);
    *(uint8_t *)a3 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) == 0;
    *(uint8_t *)a2 = (uint8_t)sub_1453aba30(a4, v1, 0, 0);
    return;
}
