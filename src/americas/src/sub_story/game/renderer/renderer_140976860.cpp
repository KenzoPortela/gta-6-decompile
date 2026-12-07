#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140976860.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/stats/stats_1404ed500.h"
#include "americas/src/sub_story/game/physics/physics_1413bcbf0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f84b90.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/script/script_1453d5610.h"

int32_t class_14662f420::vf34(uint64_t a2, struct s_1404a7dc0_0 *a3)
{
    int32_t v1, v2, v10, v12, v21;
    uint128_t v3, v4, v5, v7, v8, v11, v14, v15, v16, v18, v19, v24, v25, v26;
    uint64_t v6, v9, v17, v27;
    uint8_t v13;
    bool v20;
    float v22, v23;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = a3->f0x5e8_32;
    v2 = v1 >> 24;
    if (__builtin_expect(!!(v2 == 19), 0)) {
        v3 = this->f0x3930_32;
        v4 = this->f0x3934_32;
        v5 = this->f0x3938_32;
        v6 = sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
        v7 = *(uint128_t *)(v6 + 112);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_a8 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(v6 + 96), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(v6 + 80), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(v6 + 64), v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7))));
        v9 = (uint64_t)&local_a8;
    } else {
        if (__builtin_expect(!!((uint8_t)v1 != 1), 1)) {
            if (__builtin_expect(!!((uint8_t)v1 != 2), 0)) {
                return (uint64_t)v1;
            }
            v10 = (v1 >> 16) & 0xff;
            local_b8 = 0;
            if (__builtin_expect(!!(v10 == 255), 1)) {
                sub_140976c70(this, &local_b8);
            } else {
                sub_1413bcbf0(((struct class_1462e6510 *)(((uint64_t (*)(FD_ANYARGS))sub_144da3240)(this->f0x40_64, 16))), v10, &local_b8);
            }
            v11 = local_b8;
            v9 = (uint64_t)local_88;
        } else {
            v12 = (v1 >> 16) & 0xff;
            local_b8 = 0;
            v13 = ((v1 & 0xfb000000) == 0x9000000) | (v2 == 17);
            if (__builtin_expect(!!(v12 != 255), 1)) {
                if (__builtin_expect(!!(v13 != 0), 0)) {
                    sub_145020b00(a3, *(uint32_u *)(((char *)((void *)this)) + (uint64_t)v12 * 2816 + 3308));
                }
                sub_140976bb0(((struct s_14018e5b0_0 *)(this)), v12, &local_b8);
            } else {
                if (v13 != 0) {
                    sub_145020b00(a3, this->f0x38ec_32);
                }
                if (v2 == 5) {
                    v14 = this->f0x3940_32;
                    v15 = this->f0x3944_32;
                    v16 = this->f0x3948_32;
                    v17 = sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
                    v18 = *(uint128_t *)(v17 + 112);
                    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    local_b8 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(v17 + 96), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(v17 + 80), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(v17 + 64), v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18))));
                } else {
                    if (v2 - 15 < 2) {
                        v20 = (int32_t)this->f0xc3c_32 < 0;
                        if (__builtin_expect(!!(!v20), 0)) {
                            if (__builtin_expect(!!((int32_t)this->f0x173c_32 >= 0), 1)) {
                                v21 = 1;
                                goto L_b23;
                            }
                        }
                        if (v20) goto L_1409768f8;
                        if ((int32_t)this->f0x223c_32 <= -1) goto L_1409768f8;
                        v21 = 0;
                    L_b23:
                        local_78 = 0;
                        local_68 = 0;
                        v22 = f32_max_x86(this->f0xcc4_f32, this->f0xcc8_f32);
                        v23 = f32_max_x86(this->f0x17c4_f32, this->f0x17c8_f32) + v22;
                        v24 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v23), insert128(0x3f800000, as_u32(1.0f - v22 / v23), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        sub_140976bb0(((struct s_14018e5b0_0 *)(this)), 0, &local_68);
                        sub_140976bb0(((struct s_14018e5b0_0 *)(this)), v21, &local_78);
                        v25 = local_68;
                        v26 = (uint32_t)v24;
                        local_b8 = v_fmuladd32x4(v_fsub32x4(local_78, v25), v_shuffle32x4(v26, v26, 0, 0, 0, 0), v25);
                        goto L_1409768fd;
                    }
                L_1409768f8:
                    sub_140976c70(this, &local_b8);
                }
            }
        L_1409768fd:
            v11 = local_b8;
            v9 = (uint64_t)local_98;
        }
        *(uint128_t *)v9 = v11;
    }
    v27 = sub_145020110(((struct s_14501fd90_1 *)(a3)), ((void *)(v9)), 1);
    return v27;
}

void sub_140976bb0(struct s_140976bb0_0 *a1, uint32_t a2, void *a3)
{
    struct s_140976bb0_32 *v1;
    void *v2, *v3, *v4;
    struct s_140976de0_1 *v5;
    uint128_t local_38;

    if (!(a2 > 3)) {
        v2 = ((char *)((void *)a1)) + (uint64_t)a2 * 2816;
        v3 = ((char *)(v2)) + 528;
        v4 = ((char *)(v2)) + 3120;
        if (__builtin_expect(!!(*(uint32_u *)&g_14abbef44 != *(uint32_u *)v4), 0)) {
            v5 = (struct s_140976de0_1 *)sub_1453d5610(((struct s_1420f7ce0_0 *)(v3)));
            if (v5 == NULL) {
                *(uint128_t *)a3 = *(uint128_t *)(((char *)(v2)) + 3104);
            } else {
                sub_140976de0(((struct class_1462e6510 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))), v5, a3);
                *(uint128_t *)(((char *)(v2)) + 3104) = *(uint128_t *)a3;
                *(uint32_u *)v4 = *(uint32_u *)&g_14abbef44;
            }
        } else {
            *(uint128_t *)a3 = *(uint128_t *)(((char *)(v2)) + 3104);
        }
    } else {
        v1 = (struct s_140976bb0_32 *)a1->f0x40_64;
        VCALL(v1, 25)(v1, &local_38);
        *(uint128_t *)a3 = local_38;
    }
    return;
}

void sub_140976c70(struct class_14662f420 *a1, void *a2)
{
    uint64_t v1, v17;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20;
    uint128_t local_38;

    sub_144ec37c0(&local_38);
    v1 = sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    v2 = *(uint128_t *)(v1 + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v3, v3, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)), local_38);
    v5 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(v1 + 64)), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(v1 + 80)), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(v1 + 96)), 0, 0, 1, 2, 7);
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 480);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v6, 0, 2, 4, 6), v_shuffle32x4(v7, v6, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v5, v6, 0, 2, 4, 6), v_shuffle32x4(v5, v6, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
    v12 = *(uint128_t *)(((char *)((void *)a1)) + 464);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v11, v8) & v_fcmp_ole32x4(v12, v11)) & 7) == 0) {
        v13 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v8, v12), v11);
        v14 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v8, v12), v_fneg32x4(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v15 = (uint32_t)v14;
        v16 = v_fadd32x4(v_fcmp_oeq32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v14, v14, 1, 1, 5, 5)), v_shuffle32x4(v14, v14, 2, 2, 6, 6)), v14) & ((v13 & u128(0x8000000080000000, 0x8000000080000000)) | v14), v11);
    } else {
        v16 = v_fmin_x86_32x4(v_fmax_x86_32x4(v11, v12), v8);
    }
    v17 = sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    v18 = *(uint128_t *)(v17 + 112);
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v20 = (uint32_t)v16;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), *(uint128_u *)(v17 + 96), v_fmuladd32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), *(uint128_u *)(v17 + 80), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(v17 + 64), v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18))));
    return;
}

void sub_140976de0(struct s_144ec05b0_1 *a1, struct s_140976de0_1 *a2, void *a3)
{
    uint64_t v1;
    uint128_t local_28;

    if (a2 != NULL) {
        v1 = sub_144f85470(((struct s_1400016d0_33 *)(a2->f0x1160_64)), (uint16_t)a2->f0x11a0_32);
        sub_144ec05b0(&local_28, a1, (uint32_t)v1);
        *(uint128_t *)a3 = local_28;
    }
    return;
}
