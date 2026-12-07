#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141b9b560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_140632430.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/task/ai_145337d80.h"

int32_t class_14665a9a0::vf20()
{
    uint32_t v1, v2, v4, v6, v9;
    uint64_t v3, v7, v11;
    struct s_141b9b560_33 *v5;
    struct s_141b9b560_34 *v8;
    struct s_141b9b560_35 *v10;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x128_32;
    v2 = v1 & 0x10000;
    v3 = v2 >> 16;
    if (v2 != 0) {
        v4 = *(uint32_u *)(this->f0x10_64 + 156);
        v5 = (struct s_141b9b560_33 *)sub_144e371c0(v4);
        if (v5 == NULL) {
            v6 = v1;
        } else if ((v5->f0x63_8 & 2) != 0) {
            v6 = v1;
        } else {
            v7 = sub_14526f780(v4);
            if (v7 == 0) {
                v6 = v1;
            } else if ((uint8_t)sub_140e5b710(((struct s_140876f40_0 *)(v7 + 4256)), v5->f0x54_32) == 0) {
                v6 = v1;
            } else {
                v8 = (struct s_141b9b560_34 *)sub_144e371c0(v4);
                if (v8 == NULL) {
                    v6 = v1;
                } else {
                    (void)(atomic_xchg8((uint64_t)&v8->f0x62_8, 1));
                    v6 = this->f0x128_32;
                }
            }
        }
    } else {
        v6 = v1;
    }
    if ((v6 >> 20) & 1) {
        sub_140e5bb80(this);
        v9 = this->f0x128_32;
        if ((v9 >> 20) & 1) {
            v6 = v9;
            v3 = (v3 & 0xffffffffffffff00) | 1;
        } else {
            v10 = (struct s_141b9b560_35 *)sub_144e371c0(*(uint32_u *)(this->f0x10_64 + 156));
            if (v10 == NULL) {
                v6 = v9;
            } else {
                (void)(atomic_xchg8((uint64_t)&v10->f0x62_8, 1));
                v6 = this->f0x128_32;
            }
        }
    }
    if ((v6 >> 23) & 1) {
        v11 = sub_141b9b660(this);
        v3 = (uint32_t)((v11 & 0xffffffffffffff00) | ((uint8_t)v11 | (uint8_t)v3));
    }
    sub_144ecf9b0();
    return v3;
}

int8_t sub_141b9b660(struct class_14665a9a0 *a1)
{
    struct s_141b9b660_32 *v1;
    struct s_141b9b660_33 *v2;
    uint64_t v3;
    void *v4, *v14;
    uint128_t v5, v6, v7, v8, v9, v16, v17, v18, v19, v20, v21;
    uint32_t v10, v11, v12, v22, v23, v24, v25;
    uint8_t v13;
    struct s_141b9b660_34 *v15;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_141b9b660_32 *)a1->f0x10_64;
    v2 = (struct s_141b9b660_33 *)sub_140e5d800(((struct class_1463ca1c0 *)(a1->f0x18_64)));
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 2))(v2)   != 0) {
            if ((uint8_t)sub_144edbdd0(((struct s_140302130_0 *)(v2->f0x108_64)), ((void *)(v2->f0x110_64))) == 3) {
                VCALL(v2, 4)(v2, &local_c8,   &v3);
                v4 = ((char *)((void *)v1)) + 112;
                v5 = local_c8;
                local_98 = *(uint128_t *)v4;
                sub_144dc3790(&local_98, &local_78);
                v6 = v_fsub32x4(v5, local_78);
                v7 = v_fmul32x4(v6, v6);
                v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
                v10 = movemask32x4(v_fcmp_uge32x4(u128(0x4180000041800000, 0x4180000041800000), v9));
                if (v10 == 0) {
                    v11 = a1->f0x128_32;
                    if ((v11 >> 23) & 1) {
                        v12 = v11 & 0xff7fffff;
                        a1->f0x128_32 = v12;
                        v3 = v12;
                    } else {
                        v3 = v11;
                    }
                } else {
                    v13 = 1;
                    if ((v_fcmp_uge32x4(v9, u128(0x3f99999a3f99999a, 0x3f99999a3f99999a)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        return ((uint8_t)v10 != 0) & v13;
                    }
                    v14 = ((char *)((void *)v2)) + 208;
                    if (sub_1451c6ac0(((struct s_14013ca70_0 *)(v14))) != 0) {
                        v15 = (struct s_141b9b660_34 *)sub_1451c6ac0(((struct s_14013ca70_0 *)(v14)));
                        sub_145337d80(((struct s_1400854e0_32 *)(v15->f0x0_64)), v15->f0x10_32, &local_d8, 0);
                        local_c8 = local_d8;
                    }
                    sub_14057dea0(((struct s_140302130_0 *)(v2->f0x108_64)), ((struct s_1400854e0_0 *)(v2->f0x110_64)), &local_d8);
                    v3 = sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1392)), ((uint64_t)(&local_b8)));
                    if ((uint8_t)v3 == 0) {
                        return ((uint8_t)v10 != 0) & v13;
                    }
                    v16 = local_c8;
                    v17 = local_d8;
                    v18 = v_shuffle32x4(v_fmul32x4(v17, v_fsub32x4(local_b8, v16)), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        return ((uint8_t)v10 != 0) & v13;
                    }
                    local_a8 = *(uint128_t *)v4;
                    sub_144dc3790(&local_a8, &local_88);
                    v20 = v_shuffle32x4(v_fmul32x4(v17, v_fsub32x4(v16, local_88)), 0, 0, 1, 2, 7);
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        return ((uint8_t)v10 != 0) & v13;
                    }
                    v22 = a1->f0x128_32;
                    if ((v22 >> 24) & 1) {
                        v23 = v22;
                    } else {
                        v24 = v22 | 0x1000000;
                        a1->f0x128_32 = v24;
                        v23 = v24;
                    }
                    v3 = ((uint64_t)(sub_144e371c0(v1->f0x9c_32)));
                    if (v3 != 0 && (*(uint8_t *)(v3 + 99) & 2) == 0) {
                        *(uint8_t *)(v3 + 98) = 1;
                        v23 = a1->f0x128_32;
                    }
                    if ((v23 >> 23) & 1) {
                        a1->f0x128_32 = v23 & 0xff7fffff;
                    }
                }
                v13 = 0;
                return ((uint8_t)v10 != 0) & v13;
            }
        }
    }
    v25 = a1->f0x128_32;
    if ((v25 >> 23) & 1) {
        a1->f0x128_32 = v25 & 0xff7fffff;
    }
    return 0;
}
