#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe1190.h"
#include "americas/src/sub_story/game/network/network_141226960.h"

void sub_141fe1190(struct s_14122ab10_0 *a1, void *a2)
{
    uint128_t v1, v2, v3;
    uint8_t local_79;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[64];

    local_79 = 0;
    *(uint64_u *)local_68 = 0x497423fe497423fe;
    *(uint64_u *)&local_68[8] = 0x497423fe497423fe;
    *(uint64_u *)local_78 = 0xc97423fec97423fe;
    *(uint64_u *)&local_78[8] = 0xc97423fec97423fe;
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_58 = 0x3f800000;
    *(uint32_u *)&local_58[20] = 0x3f800000;
    *(uint32_u *)&local_58[40] = 0x3f800000;
    sub_14122ab10(a1, local_68, local_78, &local_79, local_58);
    if (local_79 == 1) {
        v1 = *(uint64_u *)local_68;
        v2 = *(uint64_u *)local_78;
        v3 = v_fsub32x4(v2, v1);
        *(uint128_t *)a2 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000)), insert128(v3, as_u32(f32_max_x86(as_f32((uint32_t)v3), as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3))) * 0.5f), 0, 32), 0, 1, -1, 4);
    }
    return;
}
