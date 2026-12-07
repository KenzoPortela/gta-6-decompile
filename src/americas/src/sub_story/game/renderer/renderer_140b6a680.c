#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6a680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/network/network_14059d080.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/physics/physics_14518ae40.h"

void sub_140b6a680(uint64_t a1, struct s_140b6a680_1 *a2, struct s_140b6a680_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140b6a680_33 *v1;

    v1 = (struct s_140b6a680_33 *)a6;
    if (a2->f0xb8_8 != 0) {
        return;
    }
    sub_140b6a6b0(*(uint64_u *)(a3->f0x10_64 + 136), v1->f0x10_64); return;
}

uint64_t sub_140b6a6b0(struct s_140b6a6c0_0 *a1, uint128_t a2)
{
    return sub_140b6a6c0(a1, insert128(a2, as_u64(as_f64((uint64_t)a2) * 100.0), 0, 64));
}

uint64_t sub_140b6a6c0(struct s_140b6a6c0_0 *a1, double a2)
{
    uint64_t v1, v3;
    uint8_t v2;
    uint8_t local_38[32];

    v1 = as_u64(a2) << 12;
    v2 = v1 != 0;
    if ((((~as_u64(a2) & 0x7ff0000000000000) == 0) & v2) != 0) {
        v3 = (v1 & 0xffffffffffffff00) | v2;
    } else {
        *(v256_u *)local_38 = *(v256_u *)sub_14059d080(a1->f0x48_64);
        *(float_u *)&local_38[12] = (float)(a2 * 0.01);
        sub_14518b010(a1, local_38);
        v3 = VCALL(a1, 54)(a1, 0);
    }
    return v3;
}
