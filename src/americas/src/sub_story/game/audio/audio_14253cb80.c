#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14253cb80.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/animation/animation_1407c8d20.h"
#include "americas/src/sub_story/game/scene/scene_140958bc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089140.h"
#include "americas/src/sub_story/game/camera/camera_141089770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/animation/animation_145b581e0.h"

int8_t sub_14253cb80(struct s_14253cb80_0 *a1, struct s_14253cb80_1 *a2, struct s_14253cb80_2 *a3)
{
    uint64_t v1, v5, v9;
    void *v2, *v4;
    int32_t v3, v6;
    uint128_t v7, v8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a3 != NULL) {
        if (a3->f0x30_8 != 3) {
            v1 = 0;
        } else {
            v1 = sub_144dd7510(a3->f0x9c_32);
        }
        v2 = (void *)a1->f0x48_64;
        if (v2 != a3 && (((uint64_t)v2 != v1) | (v1 == 0)) != 0) {
            return 0;
        }
    }
    v3 = a1->f0x1f0_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = (void *)a2->f0x18_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = 46;
    v6 = v3;
    for (;;) {
        local_98 = *(uint128_t *)*(uint64_u *)((void *)a1 + (v5 << 3));
        if (v4 != NULL) {
            v7 = *(uint128_t *)((void *)a2 + 144);
            v8 = local_98;
            local_68 = *(uint128_t *)((void *)a2 + 160);
            local_58 = v7;
            local_78 = v8;
            local_88 = v8;
            if ((uint8_t)sub_144ea88c0(&local_58, &local_68, &local_78, &local_88) != 0) {
                v9 = VCALL(v4, 8)(v4, &local_98, &local_78, &local_88);
                if ((uint8_t)v9 != 0) {
                    return 1;
                }
                v6 = a1->f0x1f0_32;
            }
        }
        if ((int64_t)(v5 - 45) >= v6) {
            return 0;
        }
        v5 = v5 + 1;
        v4 = (void *)a2->f0x18_64;
    }
}

int8_t sub_14253ccb0(struct s_14253ccb0_0 *a1, void *a2, float a3, struct s_14253ccb0_3 *a4)
{
    uint128_t v1, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint64_t v2, v6, v7;
    void *v3, *v8;
    int32_t v4;
    float v5;
    bool v20;
    uint8_t v21;

    v1 = *(uint128_t *)a2;
    if (a4 != NULL) {
        if (a4->f0x30_8 != 3) {
            v2 = 0;
        } else {
            v2 = sub_144dd7510(a4->f0x9c_32);
        }
        v3 = (void *)a1->f0x48_64;
        if (v3 != a4 && (((uint64_t)v3 != v2) | (v2 == 0)) != 0) {
            return 0;
        }
    }
    v4 = a1->f0x1f0_32;
    if (v4 < 1) {
        return 0;
    }
    v5 = a3 * a3;
    v6 = (int64_t)v4 - 1;
    v7 = 0;
    for (;;) {
        v8 = *(ptr_u *)((void *)a1 + (v7 << 3) + 368);
        v9 = *(uint128_t *)(v8 + 16);
        v10 = v_fsub32x4(*(uint128_t *)v8, v9);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v1, v9), v10), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v16 = rcpps(v15);
        v17 = v_fsub32x4(v_fmuladd32x4(v10, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v15) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9), v1);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        v21 = v20;
        if (v20) {
            return v21;
        }
        if (v6 != v7) {
            v7 = v7 + 1;
        } else {
            break;
        }
    }
    return v21;
}

void sub_14253ce20(void *a1, struct s_14253ce30_1 *a2)
{
    sub_14253ce30(a1 + 1024, a2); return;
}

void sub_14253ce30(struct s_14253ce30_0 *a1, struct s_14253ce30_1 *a2)
{
    int32_t v1, v4;
    void *v2, *v9, *v10;
    int64_t v3;
    uint128_t v5, v8;
    uint16_t v6;
    uint64_t v7, v11;

    v1 = a1->f0x80_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1 + 17;
    v3 = 0;
    v4 = v1;
    do {
        if (*(uint8_t *)(v2 - 1) == 1 && (*(uint8_t *)v2 & 1) == 0) goto continue_b8;
        v5 = *(uint128_t *)(v2 - 17);
        v6 = a2->f0x8_16;
        if (v6 != a2->f0xa_16) {
            v7 = v6;
        } else {
            sub_141089770(a2, (uint64_t)v6 + 16, v6);
            v7 = a2->f0x8_16;
        }
        v8 = v_shuffle32x4(v5, 0x41200000, 0, 1, 2, 4);
        v9 = (void *)a2->f0x0_64;
        a2->f0x8_16 = v7 + 1;
        v10 = v9 + ((uint32_t)((uint64_t)(uint16_t)v7 * 3) << 5);
        *(uint128_t *)v10 = v_fadd32x4(v8, u128(0xc1200000c1200000, 0xc1200000c1200000));
        *(uint128_t *)(v10 + 16) = v_fadd32x4(v8, u128(0x4120000041200000, 0x4120000041200000));
        *(uint32_u *)(v10 + 68) = 0;
        v11 = *(uint64_u *)(v10 + 72);
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        *(uint128_u *)(v10 + 64) = 0;
        *(uint32_u *)(v10 + 80) = 0;
        *(uint64_u *)(v10 + 84) = 0x100030000000d;
        *(uint8_t *)(v10 + 92) = 1;
        v4 = a1->f0x80_32;
    continue_b8:
        v3 = v3 + 1;
        v2 = v2 + 32;
    } while (v3 < v4);
    return;
}

void sub_14253cf80(void)
{
    sub_1407c8d40();
    sub_145b58400(); return;
}

int32_t sub_14253cfa0(struct s_14253cb80_1 *a1, struct s_14253cb80_2 *a2)
{
    int32_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint32_u *)&g_1495874f8;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((int64_t)v1 << 3) - 8;
        v4 = 0;
        for (;;) {
            v2 = sub_14253cb80(*(uint64_u *)(g_1495871d8 + v4), a1, a2);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            if (v3 != v4) {
                v4 = v4 + 8;
            } else {
                break;
            }
        }
    }
    return v2;
}

int32_t sub_14253d000(void *a1, uint128_t a2, struct s_14253ccb0_3 *a3)
{
    int32_t v1;
    uint64_t v2, v4, v5;
    uint128_t v3;
    struct s_14253ccb0_0 *v6;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_1495874f8;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a1;
        v4 = ((int64_t)v1 << 3) - 8;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(g_1495871d8 + v5);
            local_58 = v3;
            v2 = sub_14253ccb0(v6, &local_58, a2, a3);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            if (v4 != v5) {
                v5 = v5 + 8;
            } else {
                break;
            }
        }
    }
    return v2;
}
