#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd39f0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140126b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68100.h"

void sub_144fd39f0(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t v1;
    uint64_t v2;
    struct s_144fd3a60_0 *v3;

    v1 = *(uint32_u *)&g_14abbef4c;
    v2 = 0;
    v3 = (struct s_144fd3a60_0 *)&g_14a031828;
    do {
        if ((*(uint32_u *)(g_14a04eb90 + ((uint64_t)((uint32_t)v2 >> 5) << 2)) >> ((uint32_t)v2 & 0x1f)) & 1) {
            sub_144fd3a60(v3, v1, __noarg, a4);
            a4 = __clobbered_xmm3;
        }
        v2 = v2 + 1;
        v3 = (void *)v3 + 368;
    } while (v2 != 300);
    return;
}

void sub_144fd3a60(struct s_144fd3a60_0 *a1, float a2, uint64_t a3, uint128_t a4)
{
    float v1;
    uint8_t v2;
    uint128_t v3;

    v1 = a1->f0x164_f32 - a2;
    a1->f0x164_f32 = v1;
    if (0.0f > v1) {
        v2 = ((uint32_t)a1->f0x16d_8 + 1) % a1->f0x11c_32;
        a1->f0x16d_8 = v2;
        ((void (*)(FD_ANYARGS))sub_140126b20)(a1, v2, __noarg, a4,   &v3);
        a1->f0x164_32 = v3;
    }
    if (a1->f0x16c_8 == 0) {
        a1->f0x168_f32 = a2 + a1->f0x168_f32;
    }
    return;
}
