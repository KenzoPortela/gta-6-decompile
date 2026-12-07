#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211b3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/network/network_14512ae40.h"

uint128_t class_14667f460::vf6(struct s_140001140_32 *a2, struct s_140001140_32 *a3)
{
    uint16_t v1;
    void *v2, *v3, *v13;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21;

    v1 = this->f0x18_16;
    v2 = (void *)a2->f0x8_64;
    v3 = (void *)this->f0x10_64;
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v3, v1, v2, 0,   &v4);
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v3, v1, v2, 1,   &v5);
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v3, v1, v2, 2,   &v6);
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v3, v1, v2, 3,   &v7);
    v8 = *(uint128_u *)(((char *)((void *)this)) + 84);
    v9 = *(uint128_u *)(((char *)((void *)this)) + 88);
    v10 = this->f0x68_32;
    v11 = this->f0x6c_32;
    v12 = this->f0x70_32;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v13 = (void *)a3->f0x8_64;
        ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v3, v1, v13, 0,   &v14);
        ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v3, v1, v13, 1,   &v15);
        ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v3, v1, v13, 2,   &v16);
        ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v3, v1, v13, 3,   &v17);
        v18 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v14, v16, 0, 4, 2, 3), v15, 0, 1, 4, 3), v17, 0, 1, 2, 4);
    } else {
        v18 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    v19 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v4, v6, 0, 4, 2, 3), v5, 0, 1, 4, 3), v7, 0, 1, 2, 4);
    v20 = v_fmul32x4(v18, v_fadd32x4(v_fmax_x86_32x4(v_fsub32x4(v19, v_shuffle32x4(v_shuffle32x4(v9, v10, 0, 4, 2, 3), v12, 0, 1, 2, 4)), 0), v_fmax_x86_32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v8, v9, 0, 7, 2, 3), v9, 0, 1, 5, 7), v11, 0, 1, 2, 4), v19), 0)));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
}
