#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc3e60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455350b0.h"

int32_t sub_141fc3e60(struct s_141fc3e60_0 *a1, struct s_141fc3e60_1 *a2)
{
    struct s_141fc3e60_32 *v1, *v10;
    void *v2, *v3, *v7, *v8, *v11, *v16, *v17, *v23;
    uint128_t v4, v5, v9, v12, v13, v14, v18, v19;
    uint64_t v6, v22;
    struct s_141fc3e60_33 *v15;
    struct s_141fc3e60_34 *v20;
    uint32_t v21;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_141fc3e60_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        if (a1->f0x10_8 != 1) {
            v2 = (void *)a2->f0x18_64;
            if (v2 == NULL) {
                local_e8 = 0;
            } else {
                VCALL(v2, 4)(v2, &local_e8);
            }
            v3 = (void *)v1->f0x18_64;
            if (v3 != NULL) {
                v4 = *(uint128_t *)((void *)v1 + 144);
                v5 = local_e8;
                local_48 = *(uint128_t *)((void *)v1 + 160);
                local_38 = v4;
                local_58 = v5;
                local_68 = v5;
                if ((uint8_t)sub_144ea88c0(&local_38, &local_48, &local_58, &local_68) != 0) {
                    v6 = VCALL(v3, 8)(v3, &local_e8, &local_58, &local_68);
                    goto L_b7;
                }
            }
            if (a1->f0x11_8 != 0) goto L_b10;
            return 0;
        }
        v7 = (void *)v1->f0x18_64;
        if (v7 == NULL) {
            local_c8 = 0;
        } else {
            VCALL(v7, 4)(v7, &local_c8);
        }
        v8 = (void *)a2->f0x18_64;
        if (v8 != NULL) {
            VCALL(v8, 13)(v8, &local_c8, &local_e8);
        }
        v9 = local_e8;
        v10 = (struct s_141fc3e60_32 *)a1->f0x0_64;
        local_b8 = v9;
        v11 = (void *)v10->f0x18_64;
        if (v11 != NULL) {
            VCALL(v11, 13)(v11, &local_b8, &local_d8,   &v10);
            v9 = local_d8;
        }
        v12 = v_fsub32x4(v9, local_e8);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v6 = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))));
    L_b7:
        if ((uint8_t)v6 == a1->f0x11_8) {
            return 0;
        }
    }
L_b10:
    v15 = (struct s_141fc3e60_33 *)a1->f0x8_64;
    if (v15 != NULL && a1->f0x12_8 == 1) {
        v16 = (void *)a2->f0x18_64;
        if (v16 == NULL) {
            local_d8 = 0;
        } else {
            VCALL(v16, 4)(v16, &local_d8);
        }
        v17 = (void *)v15->f0x18_64;
        if (v17 == NULL) {
            return 0;
        }
        v18 = *(uint128_t *)((void *)v15 + 144);
        v19 = local_d8;
        local_88 = *(uint128_t *)((void *)v15 + 160);
        local_78 = v18;
        local_98 = v19;
        local_a8 = v19;
        if ((uint8_t)sub_144ea88c0(&local_78, &local_88, &local_98, &local_a8) == 0) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 8))(v17, &local_d8, &local_98, &local_a8)   == 0) {
            return 0;
        }
    }
    v20 = (struct s_141fc3e60_34 *)a1->f0x18_64;
    v21 = v20->f0x4_32;
    if (v21 != v20->f0x0_32) {
        v22 = v21;
    } else {
        sub_1455350b0(v20, (v21 > 1 ? v21 >> 1 : 1) + v21);
        v22 = v20->f0x4_32;
    }
    v23 = (void *)v20->f0x8_64;
    v20->f0x4_32 = v22 + 1;
    *(uint32_u *)(v23 + ((uint64_t)(uint32_t)v22 << 2)) = a2->f0x14_32;
    return 0;
}
