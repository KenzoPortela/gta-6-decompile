#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1434e3d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_140265230.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/peds/peds_1434ae710.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"

uint64_t sub_1434e3d60(struct s_1434e3d60_0 *a1)
{
    return sub_1434e3d80(((struct s_1434e3d80_0 *)(a1)), (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25));
}

uint64_t sub_1434e3d80(struct s_1434e3d80_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v5, v24;
    uint64_t v2, v6, v7, v14, v15, v22, v25;
    struct s_1434e3d80_32 *v3;
    bool v8, v13;
    uint8_t v9;
    void *v10;
    uint128_t v11, v12, v18, v19, v20, v23;
    struct s_1434e3d80_35 *v16;
    struct s_1434e3d80_33 *v17, *v26;
    struct s_1434e3d80_34 *v21;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2 - 5;
    if (v1 > 1) {
        if ((uint32_t)a2 == 4) {
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        } else {
            v2 = 0;
        }
    } else {
        v3 = (struct s_1434e3d80_32 *)a1->f0x10_64;
        if (v3 == NULL) {
            v4 = *(uint32_u *)156;
        } else {
            v5 = v3->f0x9c_32;
            v6 = ((uint64_t)(sub_144d9f7c0(v5)));
            if (v6 != 0) {
                v7 = ((uint64_t)(sub_140265230(v5)));
                v8 = v7 == 0;
                if (v8) {
                    v9 = 0;
                } else {
                    v10 = (void *)(v7 + 2096);
                    sub_140066dc0(((struct s_140066dc0_0 *)(v10)));
                    v11 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 816), *(uint128_u *)v10);
                    v12 = v_fmul32x4(v11, v11);
                    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 4.84f;
                    v14 = sub_1434bb930(v3->f0x9c_32);
                    v9 = (uint8_t)v14 & v13;
                }
                v15 = sub_145126de0(((struct s_140030170_0 *)(v6 + 8144)));
                if ((uint8_t)v15 == 0) {
                    v2 = (v15 & 0xffffffffffffff00) | (v8 & v9);
                } else {
                    v2 = 0;
                }
                v16 = (struct s_1434e3d80_35 *)a1->f0x20_64;
                if (((v16 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v16->f0xd0_32 & 0x7ff) != 22) {
                    return v2;
                }
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (v16->f0x338_32 != 0));
            }
            v4 = v5;
        }
        v17 = (struct s_1434e3d80_33 *)sub_144e63d10(v4);
        if (v17 == NULL) {
            v18 = 0;
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            return ((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)(0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))));
        }
        v21 = (struct s_1434e3d80_34 *)v17->f0x860_64;
        if (v21 != NULL) {
            if ((v21->f0x1d_8 & 2) != 0) {
                v22 = v17->f0x688_64;
                local_a0 = 0xffffffff00000000;
                *(uint64_u *)local_98 = v22;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v23);
                v24 = (uint32_t)(uint16_t)v23 | 0x10000;
                if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v17))->vf47(local_98, &local_a0, v24) != 0) {
                    sub_144e40a00(v17, local_98);
                    local_78 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                    sub_144dc3790(&local_78, &local_68);
                    v25 = local_a0;
                    local_88 = local_68;
                    ((void (*)(FD_ANYARGS))sub_14551dd20)(v25, &local_58, &local_88, v24,   &v17);
                    v18 = v_fsub32x4(*(uint128_t *)local_98, local_58);
                    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    return ((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)(0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))));
                }
            }
        }
        ((void (*)(FD_ANYARGS))sub_144e40a00)(v17, local_98,   &v26);
        v18 = v_fsub32x4(*(uint128_t *)local_98, *(uint128_u *)(((char *)((void *)v17)) + 2096));
        v17 = v26;
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v2 = ((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)(0.01f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))));
    }
    return v2;
}
