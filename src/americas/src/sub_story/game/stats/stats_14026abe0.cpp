#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14026abe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14512ae40.h"

uint128_t class_14667f380::vf6(struct s_140001140_32 *a2, struct s_140001140_32 *a3)
{
    uint16_t v1;
    void *v2, *v3, *v11;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15;

    v1 = this->f0x18_16;
    v2 = (void *)a2->f0x8_64;
    v3 = (void *)this->f0x10_64;
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v3, v1, v2, 0,   &v4);
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v3, v1, v2, 1,   &v5);
    v6 = this->f0x94_32;
    v7 = this->f0x98_32;
    v8 = *(uint128_u *)(((char *)((void *)this)) + 156);
    v9 = *(uint128_u *)(((char *)((void *)this)) + 160);
    if (a3 == NULL) {
        v10 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v11 = (void *)a3->f0x8_64;
        ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v3, v1, v11, 0,   &v12);
        ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v3, v1, v11, 1,   &v13);
        v10 = v_shuffle32x4(v13, v12, 0, 4, 2, 3);
    }
    v14 = v_shuffle32x4(v5, v4, 0, 4, 2, 3);
    v15 = v_fmul32x4(v10, v_fadd32x4(v_fmax_x86_32x4(v_fsub32x4(v14, v_shuffle32x4(v9, v7, 0, 4, 2, 3)), 0), v_fmax_x86_32x4(v_fsub32x4(v_shuffle32x4(v8, v6, 0, 4, 2, 3), v14), 0)));
    return v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
}
