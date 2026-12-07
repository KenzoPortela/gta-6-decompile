#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144feed00.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_144fdb7f0.h"
#include "americas/src/sub_story/game/physics/physics_144feedf0.h"
#include "americas/src/sub_story/game/physics/physics_144feeef0.h"

int32_t sub_144feed00(struct s_144feed00_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rbx;
    void *v1;
    struct s_144feed00_32 *v2;
    uint128_t v3, v7, v8, v9;
    uint8_t v4;
    uint32_t v5;
    struct s_144feedf0_0 *v6;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a6;
    v2 = (struct s_144feed00_32 *)a7;
    v3 = *(uint128_t *)v1;
    v4 = ((a1->f0x8_64 & v2->f0x60_64) == 0) & ((v_fcmp_uge32x4(v3, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    v5 = (rbx & 0xffffffffffffff00) | v4;
    if (v4 == 1) {
        local_58 = v3;
        v6 = (struct s_144feedf0_0 *)sub_144feeef0(a1, &local_58);
        if (v6 != NULL) {
            v7 = *(uint128_t *)v1;
            v8 = *(uint128_t *)a5;
            local_48 = *(uint128_t *)a4;
            v9 = *(uint128_t *)a2;
            local_78 = *(uint128_t *)a3;
            local_68 = v9;
            local_88 = v8;
            local_98 = v7;
            sub_144feedf0(v6, &local_68, &local_78, &local_48, &local_88, &local_98, v2);
        }
    }
    return v5;
}
