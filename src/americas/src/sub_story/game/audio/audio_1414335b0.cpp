#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1414335b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b3860.h"
#include "americas/src/sub_story/game/streaming/streaming_141426860.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3110.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"

int32_t class_146509fb0::vf3(uint64_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 < 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint32_t)a2 != 1), 0)) {
        if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
            v1 = 1;
        } else if (a3 == 1) {
            sub_141433660(this);
            v1 = 0;
        } else if (a3 != 0) {
            v1 = 0;
        } else {
            sub_141433640(this, a2);
            v1 = 0;
        }
    } else if (a3 != 1) {
        v1 = 0;
    } else {
        sub_141433600(this);
        v1 = 0;
    }
    return v1;
}

void sub_141433600(struct class_146509fb0 *a1)
{
    if (__builtin_expect(!!((uint8_t)((struct class_146509f00 *)(a1))->sub_140f8ff80(((struct s_1400016d0_33 *)(a1->f0x38_64)), *(uint32_u *)&g_148fe3abc, *(uint32_u *)&g_148fe3acc) != 0), 0)) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    return;
}

void sub_141433640(struct class_146509fb0 *a1, uint64_t a2)
{
    a1->vt->vf6(a1, 1);
    sub_140f90160(((struct class_146509f00 *)(a1))); return;
}

void sub_141433660(struct class_146509fb0 *a1)
{
    void *v1;
    uint128_t v2;
    struct s_1400f70b0_0 *v3;
    int32_t v4;
    uint64_t v5, v6;
    struct s_141433750_1 *v7;
    uint8_t local_288[48];
    uint128_t local_258;
    uint8_t local_248[16];
    uint8_t local_238[512];

    v1 = (void *)a1->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_148fe3ab8;
    v3 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
    local_258 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_258, local_248);
    v4 = (uint32_t)sub_144f8d270(v3, local_248, v2, local_238, 32, 0);
    if (v4 < 1) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1);
        return;
    }
    v5 = (uint64_t)(uint32_t)v4 << 4;
    v6 = 0;
    do {
        v7 = (struct s_141433750_1 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_288 + v6 + 80) - 1780));
        if (v7 == NULL) goto continue_b6;
        if ((uint8_t)sub_141433910(a1->f0x20_32, ((void *)(a1->f0x28_64)), v7) != 0) {
            sub_141433750(a1, v7);
            sub_141433b30(a1, v7);
        }
    continue_b6:
        v6 = v6 + 16;
    } while (v5 != v6);
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1);
    return;
}

void sub_141433750(struct class_146509fb0 *a1, struct s_141433750_1 *a2)
{
    struct s_141433750_32 *v1;
    uint64_t v2, v7;
    uint32_t v3, v6, v10, v11;
    uint128_t v4, v8;
    struct s_141433750_33 *v5;
    struct s_141433750_34 *v9;
    void *v12;
    uint8_t local_c4[4];
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[48];
    uint8_t local_68[72];

    v1 = (struct s_141433750_32 *)VCALL(a2, 21)(a2);
    if (v1 == NULL) {
        return;
    }
    local_bc = 0xffffffff;
    v2 = sub_140047dc0(((struct s_14002cb00_35 *)(v1->f0x18_64)), 0x8bc68b21, &local_bc);
    v3 = local_bc;
    if (((v3 != -1) & (uint8_t)v2) != 1) {
        return;
    }
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    *(uint128_t *)local_98 = v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7), u128(0x8000000080000000, 0x80000000bf800000)));
    *(uint128_t *)&local_98[16] = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint64_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[40] = 0x3f800000;
    local_a8 = 0;
    sub_141fd3110(((struct s_1400ff690_0 *)(local_68)), a2, v3, &local_a8);
    v5 = (struct s_141433750_33 *)sub_1412b3ec0(((struct class_14650a270 *)(a1)), ((struct s_1401013c0_1 *)(local_68)), local_98, 0.0);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x88_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        v8 = 0x3dcccccd;
    } else {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v8 = 0x3dcccccd;
        } else {
            v10 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
            if (((v10 >> 17) & 0x3ff) != v6 >> 22) {
                v8 = 0x3dcccccd;
            } else {
                v11 = v9->f0x30_32;
                if ((v10 & v11) != v11) {
                    v8 = 0x3dcccccd;
                } else {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 == NULL) {
                        v8 = 0x3dcccccd;
                    } else if (*(uint8_t *)(((char *)(v12)) + v9->f0x8_32 * (uint32_t)v7 + 48) != 2) {
                        v8 = 0x3dcccccd;
                    } else {
                        sub_144fe3370(((struct s_1400016d0_33 *)(((char *)(v12)) + (uint32_t)v7 * v9->f0x8_32)), &local_c0, local_c4, 1);
                        v8 = (uint128_t)as_u32(as_f32(local_c0) * 0.5f * *(float_u *)&g_148fe3ac0);
                    }
                }
            }
        }
    }
    local_b8 = *(uint128_t *)(((char *)((void *)v5)) + 64);
    sub_141426860(a1, ((struct s_141426860_1 *)(v5)), &local_b8, v8);
    return;
}

int8_t sub_141433910(uint32_t a1, void *a2, struct s_141433910_2 *a3)
{
    uint32_t v1, v2, v3, v8, v11, v12, v13;
    uint64_t v4, v5, v6, v7, v9, v15;
    struct s_141433910_32 *v10;
    uint8_t v14, v19;
    uint128_t v16, v17, v18;
    uint8_t local_68[28];

    if (a3->f0xfa_8 != 0) {
        return 0;
    }
    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 3088 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 3088;
    v5 = (uint64_t)(v2 >> 4) * 3088 + (v2 & 0xf) * 192;
    if (v5 != v4) {
        v6 = v4 + 16;
        v7 = v5 + 16;
        do {
            v8 = *(uint32_u *)(((char *)(a2)) + v7 + 152);
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 != 0x1ffff) {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                if (v10 != NULL) {
                    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                    if (((v11 >> 17) & 0x3ff) == v8 >> 22 && (v12 = v10->f0x30_32, (v11 & v12) == v12) && (uint32_t)v9 * v10->f0x8_32 + v10->f0x0_64 == (uint64_t)a3) {
                        return 0;
                    }
                }
            }
            if (v2 == v1) {
                v13 = v1;
                goto continue_b20;
            }
            v13 = v2 + 1;
            for (;;) {
                if (v13 >= v1) {
                    if (__builtin_expect(!!(v13 == v1), 1)) {
                        v13 = v1;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v13 >> 4) * 3088 + (v13 & 0xf)))) break;
                v13 = v13 + 1;
            }
        continue_b20:
            v7 = (uint64_t)(v13 >> 4) * 3088 + (v13 & 0xf) * 192 + 16;
            v2 = v13;
        } while (v7 != v6);
    }
    v14 = a3->f0x30_8;
    v15 = sub_144dd12a0(v14, a3->f0x9c_32, local_68);
    if (__builtin_expect(!!((uint8_t)v15 == 0), 0)) {
        v16 = 0;
    } else {
        v15 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v14 << 3)) + 8);
        v16 = *(uint128_t *)(v15 + ((uint64_t)*(uint32_u *)local_68 << 4));
    }
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 0.05f) {
        v19 = 0;
    } else {
        if (a3->f0x20_64 != 0) {
            ((void * (*)(FD_ANYARGS))class_1462e6510__vf70)((struct class_1462e6510 *)a3, local_68,   &v15);
            if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)&local_68[24] - *(float_u *)&local_68[8]) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_148fe3ac4) {
                return 0;
            }
        }
        v19 = 1;
    }
    return v19;
}

void sub_141433b30(struct class_146509fb0 *a1, struct s_141433b30_1 *a2)
{
    struct s_144e25a70_0 *v1;
    struct s_141433b30_32 *v2;
    uint32_t v3, v4;
    void *v5, *v7, *v12;
    uint64_t v6, v19;
    struct s_141433b30_33 *v8;
    struct s_141433b30_35 *v9;
    int16_t v10, v11, v18;
    uint128_t v13, v14, v15, v20, v21, v22, v23, v24, v25;
    struct s_141433b30_36 *v16;
    struct s_141433b30_38 *v17;
    struct s_141426860_1 *v26;
    struct s_141426860_1 *v27;
    uint32_t local_194;
    uint8_t local_190[6];
    uint8_t local_188[48];
    uint8_t local_158[48];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint8_t local_a8[64];

    v1 = (struct s_144e25a70_0 *)sub_144e258f0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141433b30_32 *)VCALL(a2, 21)(a2);
    if (v2 == NULL) {
        return;
    }
    local_194 = 0xffffffff;
    if ((uint8_t)sub_140047dc0(((struct s_14002cb00_35 *)(v2->f0x18_64)), 0x659da09b, &local_194) == 0) {
        return;
    }
    v3 = local_194;
    sub_144e25ab0(v1, ((struct s_1402c5990_0 *)(local_190)), v3);
    v4 = *(uint32_u *)local_190;
    v5 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v6 = (uint32_t)(uint16_t)v4 << 4;
    v7 = ((char *)(v5)) + v6;
    if (*(uint16_u *)(((char *)(v7)) + 8) != (uint16_t)(v4 >> 16)) {
        return;
    }
    v8 = ((struct s_141433b30_33 *)(*(ptr_u *)v7));
    if (v8 == NULL) {
        return;
    }
    v9 = ((struct s_141433b30_35 *)(*(ptr_u *)(v8->f0x8_64 + 32)));
    if (v9 == NULL) {
        return;
    }
    if (v9->f0x10_8 == 6) {
        v10 = *(uint16_u *)&local_190[4];
        if (v10 != 0xfffe) {
            v11 = (uint16_t)sub_1403dc2f0(v8, v10);
            if (v11 == 0xffff || v11 >= v9->f0x9a_16) {
                return;
            }
            if (*(uint64_u *)(v9->f0x70_64 + ((uint64_t)v11 << 3)) == 0) {
                return;
            }
            v5 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        }
    }
    v12 = ((char *)((void *)a2)) + 64;
    v13 = *(uint128_t *)v12;
    v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    *(uint128_t *)local_158 = v_fmuladd32x4(v15, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v14, 0x3f800000));
    *(uint128_t *)&local_158[16] = v13;
    *(uint128_t *)local_188 = v_fmuladd32x4(v_fneg32x4(v15), u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v14, u128(0x8000000080000000, 0x80000000bf800000)));
    *(uint128_t *)&local_188[16] = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint64_u *)&local_158[32] = 0;
    *(uint64_u *)&local_158[40] = 0x3f800000;
    *(uint64_u *)&local_188[32] = 0;
    *(uint64_u *)&local_188[40] = 0x3f800000;
    v16 = ((struct s_141433b30_36 *)(*(ptr_u *)(((char *)(v5)) + v6)));
    v17 = ((struct s_141433b30_38 *)(*(ptr_u *)(v16->f0x8_64 + 32)));
    if (v17->f0x10_8 == 6) {
        v18 = *(uint16_u *)&local_190[4];
        if (v18 != 0xfffe) {
            v19 = ((uint64_t)(sub_1403dc2f0(v16, v18)));
            v17 = ((struct s_141433b30_38 *)(*(ptr_u *)(v17->f0x70_64 + ((uint64_t)(uint16_t)v19 << 3))));
        }
    }
    v20 = *(uint128_t *)(((char *)((void *)v17)) + 32);
    v21 = v_fmul32x4(v_fadd32x4(v20, *(uint128_u *)(((char *)((void *)v17)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v22 = v_fsub32x4(v20, v21);
    v23 = v_shuffle32x4(v22, v22, 1, 1, 3, 3);
    v24 = insert128(v23, as_u32(as_f32((uint32_t)v23) * *(float_u *)&g_148fe3ac8), 0, 32);
    v25 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
    local_f8 = v_fadd32x4(v21, v_shuffle32x4(v25, v25, 0, -1, -1, 4));
    sub_141fd3110(((struct s_1400ff690_0 *)(local_a8)), a2, v3, &local_f8);
    v26 = (struct s_141426860_1 *)sub_1412b3ec0(((struct class_14650a270 *)(a1)), ((struct s_1401013c0_1 *)(local_a8)), local_158, 0.0);
    if (v26 != NULL) {
        local_108 = *(uint128_u *)v12 ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_141426860(a1, v26, &local_108, v24);
    }
    local_118 = v_fadd32x4(v21, v_shuffle32x4(v22, v22, 0, -1, -1, 4));
    sub_141fd3110(((struct s_1400ff690_0 *)(local_e8)), a2, v3, &local_118);
    v27 = (struct s_141426860_1 *)sub_1412b3ec0(((struct class_14650a270 *)(a1)), ((struct s_1401013c0_1 *)(local_e8)), local_188, 0.0);
    if (v27 != NULL) {
        local_128 = *(uint128_t *)v12;
        sub_141426860(a1, v27, &local_128, v24);
    }
    return;
}
