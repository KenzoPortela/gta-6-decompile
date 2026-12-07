#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1405b6850.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"

void sub_1405b6850(struct s_1405b6850_0 *a1)
{
    struct s_1405b6850_32 *v1;
    void *v2, *v3;
    uint128_t v4;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56);
    v2 = (void *)v1->f0x8_64;
    VCALL(v2, 15)(v2, a1->f0x448_f32 * 0.10204081f);
    v3 = (void *)a1 + 1024;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) != 0) {
        local_58 = *(uint128_t *)v3;
        sub_14084f050(v1, &local_58);
    }
    v4 = *(uint128_t *)((void *)a1 + 1040);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) {
        local_48 = v4;
        sub_144e43930(v1, &local_60);
        sub_14084f250(v1, local_60, &local_48);
    }
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    return;
}
