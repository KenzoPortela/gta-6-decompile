#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140051b60.h"
#include "americas/src/sub_story/game/physics/physics_140051b80.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794e90.h"
#include "americas/src/sub_story/game/control/control_1409cd440.h"
#include "americas/src/sub_story/game/physics/physics_141743c70.h"
#include "americas/src/sub_story/game/network/network_141b390b0.h"
#include "americas/src/sub_story/game/system/system_141b55ee0.h"
#include "americas/src/sub_story/game/animation/animation_141db5670.h"
#include "americas/src/sub_story/game/network/network_141df78c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aac0.h"
#include "americas/src/sub_story/game/renderer/renderer_142617e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ed560.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ed590.h"
#include "americas/src/sub_story/game/renderer/renderer_14290b490.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/peds/peds_144f655d0.h"
#include "americas/src/sub_story/game/scene/scene_1450df420.h"
#include "americas/src/sub_story/game/scene/scene_1450df4f0.h"
#include "americas/src/sub_story/game/scene/scene_1450df570.h"
#include "americas/src/sub_story/game/physics/physics_1450df5f0.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"
#include "americas/src/sub_story/game/animation/animation_145bac530.h"
#include "americas/src/sub_story/game/animation/animation_145bac680.h"

void sub_14020ab20(struct s_14020ab20_0 *a1, struct s_1450df4f0_0 *a2)
{
    uint8_t local_728[1808];

    sub_14020ae70(a2);
    if ((int32_t)a1->f0x1260_32 > 0) {
        sub_14020ad30(a1, local_728, 1);
        memcpy(a2, local_728, 1808);
        sub_14020ad30(a1, local_728, 2);
        memcpy((void *)a2 + 1808, local_728, 1808);
        sub_14020ad30(a1, local_728, 4);
        memcpy((void *)a2 + 3616, local_728, 1808);
        sub_14020ad30(a1, local_728, 8);
        memcpy((void *)a2 + 5424, local_728, 1808);
        sub_14020ad30(a1, local_728, 16);
        memcpy((void *)a2 + 7232, local_728, 1808);
        sub_14020ad30(a1, local_728, 32);
        memcpy((void *)a2 + 9040, local_728, 1808);
        sub_14020ad30(a1, local_728, 64);
        memcpy((void *)a2 + 0x2a60, local_728, 1808);
        sub_14020ad30(a1, local_728, 128);
        memcpy((void *)a2 + 0x3170, local_728, 1808);
        sub_14020ad30(a1, local_728, 256);
        memcpy((void *)a2 + 0x3880, local_728, 1808);
        sub_14020ad30(a1, local_728, 512);
        memcpy((void *)a2 + 0x3f90, local_728, 1808);
        sub_14020ad30(a1, local_728, 1024);
        memcpy((void *)a2 + 0x46a0, local_728, 1808);
    }
    a1->f0x1260_32 = 0;
    return;
}

void sub_14020ad30(struct s_14020ad30_0 *a1, struct s_14020ad30_1 *a2, uint16_t a3)
{
    int32_t v1;
    void *v2;
    struct s_14020ad30_32 *v3;
    uint64_t v4;
    bool v5;
    uint8_t local_138[160];

    sub_1450df420(a2);
    a2->f0x704_16 = a3;
    v1 = a1->f0x1260_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 64;
    v3 = (void *)a1 + 96;
    v4 = ((int64_t)v1 << 5) + ((int64_t)v1 << 8);
    do {
        if (v3->f0x0_64 == 0) goto continue_b5;
        if ((v3->f0x10_16 & a3) == 0) goto continue_b5;
        if ((int32_t)a2->f0x700_32 >= 8) goto continue_b5;
        sub_14020afa0(v3, local_138, v2);
        if (0.0f >= *(float_u *)&local_138[100]) goto continue_b5;
        if ((v_fcmp_ugt32x4(*(uint128_t *)&local_138[112], 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b5;
        v5 = *(uint64_u *)&local_138[144] != 0;
        if (!v5 || *(int32_u *)&local_138[152] > -1) {
            if (v5 || *(uint32_u *)&local_138[156] != 0) {
                memcpy((void *)a2 + (int64_t)(int32_t)a2->f0x700_32 * 224, local_138, 224);
                a2->f0x700_32 = a2->f0x700_32 + 1;
            }
        }
    continue_b5:
        v3 = (void *)v3 + 288;
        v4 = v4 - 288;
    } while (v4 != 0);
    return;
}

struct s_1450df4f0_0 *sub_14020ae70(struct s_1450df4f0_0 *a1)
{
    sub_1450df420(a1);
    sub_1450df420((void *)a1 + 1808);
    sub_1450df420((void *)a1 + 3616);
    sub_1450df420((void *)a1 + 5424);
    sub_1450df420((void *)a1 + 7232);
    sub_1450df420((void *)a1 + 9040);
    sub_1450df420((void *)a1 + 0x2a60);
    sub_1450df420((void *)a1 + 0x3170);
    sub_1450df420((void *)a1 + 0x3880);
    sub_1450df420((void *)a1 + 0x3f90);
    sub_1450df420((void *)a1 + 0x46a0);
    sub_14020af10(a1);
    return a1;
}

void sub_14020af10(struct s_1450df4f0_0 *a1)
{
    sub_1450df4f0(a1);
    sub_1450df4f0((void *)a1 + 1808);
    sub_1450df4f0((void *)a1 + 3616);
    sub_1450df4f0((void *)a1 + 5424);
    sub_1450df4f0((void *)a1 + 9040);
    sub_1450df4f0((void *)a1 + 0x2a60);
    sub_1450df4f0((void *)a1 + 0x3170);
    sub_1450df4f0((void *)a1 + 0x3880);
    sub_1450df4f0((void *)a1 + 0x3f90);
    sub_1450df4f0((void *)a1 + 0x46a0); return;
}

void sub_14020afa0(struct s_14020afa0_0 *a1, struct s_14020afa0_1 *a2, struct s_14020b5e0_0 *a3)
{
    struct s_14020afa0_32 *v1, *v12, *v59, *v61;
    v256_t v2, v3, v50, v51;
    void *v4, *v42, *v44, *v47, *v55, *v57, *v58;
    struct s_14020afa0_33 *v5;
    bool v6;
    int64_t v7;
    uint8_t v8, v14, v56;
    float v9, v35, v36, v37, v46, v52;
    uint16_t v10, v11;
    int32_t v13, v53;
    uint64_t v15, v33;
    uint128_t v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34,
        v39, v40, v41, v43, v45, v48, v49, v54;
    uint32_t v38;
    struct s_14020b720_0 *v60;
    uint8_t local_b8[12];

    sub_1450df5f0(a2);
    sub_1450df570(a2);
    v1 = (struct s_14020afa0_32 *)a1->f0x0_64;
    v2 = *(v256_u *)((void *)v1 + 48);
    v3 = *(v256_u *)((void *)v1 + 80);
    v4 = (void *)a2 + 64;
    *(v256_u *)v4 = *(v256_u *)((void *)v1 + 112);
    *(v256_u *)&a2->f0x20_32 = v3;
    *(v256_u *)a2 = v2;
    v5 = (struct s_14020afa0_33 *)sub_14020b590(v1);
    a2->f0x90_64 = (uint64_t)v5;
    v6 = v5 != NULL;
    if (v6) {
        v7 = a1->f0x30_32;
        v8 = v5->f0x3e_8;
        v9 = (float)v7 * 0.001f;
        if (v8 == 3) {
            v10 = 1;
        } else {
            v10 = v5->f0x3c_16;
        }
        v11 = v10 / (uint16_t)((uint64_t)(v8 == 2) * 5 + 1);
        v12 = (struct s_14020afa0_32 *)a1->f0x0_64;
        v13 = f32_to_i32_trunc(v9 * v12->f0x18_f32);
        a2->f0x98_32 = v13;
        if (a1->f0x34_8 == 1) {
            a2->f0x98_32 = v13 % v11;
            v14 = 1;
        } else {
            if (v11 <= v13) {
                a2->f0x98_32 = v12->f0x1c_8 != 0 ? (uint32_t)v11 - 1 : 0xffffffff;
            }
            v14 = 0;
        }
    } else {
        v14 = a1->f0x34_8;
        v12 = (struct s_14020afa0_32 *)a1->f0x0_64;
    }
    v15 = sub_14020b5e0(a3, v12, v14 & 1);
    a2->f0x9c_32 = v15;
    if (a1->f0x57_8 == 1) {
        v16 = *(uint128_t *)((void *)a1 + 96);
        v17 = *(uint128_t *)((void *)a1 + 112);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v17, v16)) & 3) != 0) {
            v18 = v_sitof32x4(insert128((uint128_t)*(uint32_u *)&g_1499fecf8, *(uint32_u *)&g_1499fecfc, 32, 32));
            v19 = v_shuffle32x4(v18, v18, 0, 1, 4, 4);
            v20 = v_fsub32x4(v17, v16);
            v21 = v_fmul32x4(v20, v20);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = (uint32_t)v22;
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v25 = rsqrtps(v24);
            v26 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v22);
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            v28 = rcpps(v27);
            v29 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28), v20);
            v30 = atan2f(v_shuffle32x4(v29, v29, 1, 1, 3, 3), v29);
            v31 = rcpps(v19);
            if (a1->f0x80_8 != 1) {
                v16 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v17, v16));
            }
            v32 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31);
            if (v6) {
                v33 = v5->f0x3a_16;
                v34 = insert128(__clobbered_xmm5, as_u32((float)(int32_t)(uint32_t)v5->f0x38_16), 0, 32);
            } else {
                v34 = insert128(__clobbered_xmm5, as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_14020b510((uint32_t)v15)), 0, 32);
                v33 = sub_14020b550((uint32_t)v15);
            }
            v35 = as_f32((uint32_t)v30) * 57.295776f;
            v36 = v35;
            v37 = (float)(int64_t)(uint64_t)(uint32_t)v33;
            v38 = *(uint32_u *)(a1->f0x0_64 + 148);
            v39 = v_shuffle32x4(v34, insert128(__clobbered_xmm5, as_u32(v37), 0, 32), 0, 4, 2, 3);
            if (v38 != 4) {
                if (v38 != 2) {
                    if (v38 == 3) {
                        v37 = as_f32((uint32_t)v34);
                    } else {
                        v37 = as_f32((uint32_t)v34);
                        v36 = v35 + -180.0f;
                    }
                } else {
                    v36 = v35 + 90.0f;
                }
            } else {
                v36 = v35 + -90.0f;
            }
            v40 = v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0);
            v41 = rcpps(v40);
            if (a1->f0x81_8 != 0) {
                v36 = 0.0f;
            }
            a2->f0x20_f32 = v36 + a2->f0x20_f32;
            v42 = (void *)a2 + 16;
            *(uint128_t *)v42 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v27, v32), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41), v_shuffle32x4(v39, v34, 0, 1, 4, 4))), *(uint128_u *)v42);
            *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v_fadd32x4(v32, v32), v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), *(uint128_u *)a2);
        }
    }
    if (a1->f0xa5_8 != 0) {
        v43 = *(uint128_t *)a2;
        v44 = (void *)a2 + 16;
        v45 = *(uint128_t *)v44;
        v46 = a2->f0x20_f32;
        v47 = (void *)a2 + 48;
        v48 = *(uint128_t *)v47;
        v49 = *(uint128_t *)v4;
        v50 = *(v256_u *)((void *)a1 + 208);
        v51 = *(v256_u *)((void *)a1 + 240);
        *(v256_u *)a2 = *(v256_u *)((void *)a1 + 176);
        *(v256_u *)&a2->f0x20_32 = v50;
        *(v256_u *)v4 = v51;
        *(uint128_t *)a2 = v_fadd32x4(v43, *(uint128_u *)a2);
        *(uint128_t *)v44 = v_fmul32x4(v45, *(uint128_u *)v44);
        v52 = v46 + a2->f0x20_f32;
        *(uint128_t *)v47 = v_fmul32x4(v48, *(uint128_u *)v47);
        *(uint128_t *)v4 = v_fadd32x4(v49, *(uint128_u *)v4);
    } else {
        v52 = a2->f0x20_f32;
    }
    v53 = a1->f0x50_32;
    a2->f0x20_f32 = f32_fma((float)v53, 90.0f, v52);
    if (a1->f0x54_8 == 1 && ((uint8_t)v53 & 1) != 0) {
        v54 = v_sitof32x4(insert128((uint128_t)*(uint32_u *)&g_1492d7928, *(uint32_u *)&g_1492d7924, 32, 32));
        v55 = (void *)a2 + 16;
        *(uint128_t *)v55 = v_fmul32x4(v_fdiv32x4(v_shuffle32x4(v54, v54, 1, 0, 5, 5), v_shuffle32x4(v54, v54, 0, 1, 4, 4)), *(uint128_u *)v55);
    }
    if (a2->f0x50_8 != 0) {
        v56 = 1;
    } else {
        v56 = a1->f0x110_32;
    }
    a2->f0x50_8 = v56;
    if (a1->f0x55_8 == 1) {
        v57 = (void *)a2 + 16;
        *(uint128_t *)v57 = v_fmul32x4(*(uint128_t *)v57, u128(0xbf800000bf800000, 0x3f800000bf800000));
    }
    if (a1->f0x56_8 == 1) {
        v58 = (void *)a2 + 16;
        *(uint128_t *)v58 = v_fmul32x4(*(uint128_t *)v58, u128(0x3f8000003f800000, 0xbf8000003f800000));
    }
    v59 = (struct s_14020afa0_32 *)a1->f0x0_64;
    a2->f0x64_f32 = a1->f0x14_f32 * v59->f0x90_f32;
    *(uint128_t *)((void *)a2 + 112) = *(uint128_t *)((void *)a1 + 32);
    a2->f0x80_32 = a1->f0x38_32;
    a2->f0x84_32 = a1->f0x3c_32;
    a2->f0x88_8 = a1->f0x40_8;
    a2->f0x8c_32 = a1->f0x44_32;
    v60 = *(ptr_u *)&g_147b944d0;
    a2->f0x60_32 = v59->f0x28_32;
    sub_14020b720(v60, local_b8, a1->f0x48_32, a1->f0x4c_32);
    a2->f0xa0_64 = *(uint64_u *)local_b8;
    a2->f0xa8_32 = *(uint32_u *)&local_b8[8];
    a2->f0xac_64 = a1->f0x84_64;
    *(uint128_t *)((void *)a2 + 192) = *(uint128_t *)((void *)a1 + 144);
    a2->f0xd0_32 = a1->f0xa0_32;
    a2->f0xd4_8 = a1->f0xa4_8;
    a2->f0xd5_8 = a1->f0x111_8;
    v61 = (struct s_14020afa0_32 *)a1->f0x0_64;
    a2->f0xd6_8 = v61->f0x9c_8;
    a2->f0xb4_32 = v61->f0x98_32;
    return;
}

int32_t sub_14020b510(uint32_t a1)
{
    struct s_14020b510_32 *v1;

    v1 = (struct s_14020b510_32 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14020b540(v1->f0x8_64);
}

int32_t sub_14020b540(struct s_14020b540_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x1f8_32;
}

int32_t sub_14020b550(uint32_t a1)
{
    struct s_14020b550_32 *v1;

    v1 = (struct s_14020b550_32 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14020b580(v1->f0x8_64);
}

int32_t sub_14020b580(struct s_14020b580_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x1fc_32;
}

uint64_t sub_14020b590(struct s_14020b590_0 *a1)
{
    uint64_t v1;
    uint32_t local_14;

    if (a1 == NULL || a1->f0x4_32 != 0) {
        return 0;
    }
    v1 = sub_14020bbd0(a1->f0x8_64);
    sub_140019da0(a1->f0x10_32, &local_14);
    return sub_14020b9e0((uint32_t)v1, local_14);
}

int32_t sub_14020b5e0(struct s_14020b5e0_0 *a1, struct s_14020b5e0_1 *a2, uint8_t a3)
{
    uint32_t v1, v2, v4, v5, v6;
    struct s_14020b5e0_32 *v3;
    uint128_t v7;
    uint64_t v8;

    if (a2 == NULL || a2->f0x4_32 != 1) {
        return 0;
    }
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = a2->f0x0_32;
        v3 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(v2 % v1) << 3));
        for (; v3 != NULL; v3 = v3->f0x20_64) {
            if (v2 == v3->f0x0_32) goto L_b6;
        }
    }
    sub_145bac680(a1, a2);
    sub_141b39130(a1, a2);
    v4 = a1->f0x8_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = a2->f0x0_32;
    v3 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(v5 % v4) << 3));
    for (; v3 != NULL; v3 = v3->f0x20_64) {
        if (v5 == v3->f0x0_32) {
            v3->f0x10_8 = 1;
            goto L_b6;
        }
    }
    return 0;
L_b6:
    v6 = v3->f0x8_32;
    if ((uint32_t)sub_14020b840(v6, 1, 1) != 2) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_14020b6f0)(v6,   &v7);
    if (a3 == 0) {
        if (v3->f0xc_32 > (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v7) * 1000.0f)) {
            return 0;
        }
    }
    if (a2->f0x24_8 == 1) {
        if (v3->f0x18_64 != 0) {
            return v6;
        }
        v8 = sub_14020b990(v6);
        if (v8 == 0) {
            return v6;
        }
        v3->f0x18_64 = v8;
        sub_14020b9a0(v6, v8);
    }
    sub_141743c70(v6);
    return v6;
}

void sub_14020b6f0(uint32_t a1)
{
    struct s_14020b6f0_32 *v1;

    v1 = (struct s_14020b6f0_32 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1409cd440(v1->f0x8_64); return;
}

void sub_14020b720(struct s_14020b720_0 *a1, struct s_14020b720_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v6, v11, v21;
    struct s_14020b720_32 *v2;
    struct s_14020b720_33 *v3;
    uint16_t v4, v15, v20;
    void *v5, *v10, *v12, *v13, *v14, *v16, *v17, *v19;
    uint64_t v7, v8, v9, v18, v22;

    v1 = a3;
    v2 = (struct s_14020b720_32 *)sub_141f6aac0();
    v3 = *(ptr_u *)&g_149aae570;
    v4 = v3->f0x10_16;
    if (v4 != 0) {
        v5 = (void *)v3->f0x8_64;
        v6 = v2->f0x2d8_32;
        v7 = v4;
        v8 = (uint64_t)v5;
        do {
            v9 = v7 >> 1;
            v10 = (void *)(v8 + (v9 << 4));
            v11 = *(uint32_u *)v10;
            v7 = v11 >= a3 ? v9 : ~v9 + v7;
            v8 = v11 < a3 ? (uint64_t)v10 + 16 : v8;
        } while ((int64_t)v7 > 0);
        if (v8 != (uint64_t)v5 + ((uint32_t)v4 << 4) && *(uint32_u *)v8 == a3) {
            if (v6 == 1) {
                v12 = (void *)(v8 + 4);
                v1 = *(uint32_u *)v12;
            } else if (v6 == 3) {
                v13 = (void *)(v8 + 12);
                v1 = *(uint32_u *)v13;
            } else if (v6 == 2) {
                v14 = (void *)(v8 + 8);
                v1 = *(uint32_u *)v14;
            }
        }
    }
    a2->f0x8_32 = 0xffffffff;
    a2->f0x0_64 = 0;
    v15 = a1->f0x8_16;
    if (v15 == 0) {
        return;
    }
    v16 = (void *)a1->f0x0_64;
    v17 = v16;
    v18 = 0;
    while (*(uint32_u *)v17 != v1) {
        v18 = v18 + 1;
        if (v15 == v18) {
            return;
        }
        v17 = v17 + 40;
    }
    v19 = v16 + (uint64_t)(uint32_t)v18 * 40;
    v20 = *(uint16_u *)(v19 + 16);
    v21 = (uint32_t)sub_1428ed560(*(uint64_u *)(v19 + 8), v20, a4);
    if (((v21 < v20) & ((int32_t)v21 > -1)) == 1) {
        v22 = *(uint64_u *)(v19 + 32);
        sub_1428ed590(v19);
        a2->f0x0_64 = v22;
        a2->f0x8_32 = v21;
    }
    return;
}

int32_t sub_14020b840(uint32_t a1, uint8_t a2, uint8_t a3)
{
    struct s_14020b840_32 *v1;
    uint32_t v2;
    struct s_14020b840_33 *v3, *v5, *v6;
    uint8_t v4, v8, v9, v10;
    bool v7, v11;

    v1 = (struct s_14020b840_32 *)sub_140051b60(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14020b840_33 *)v1->f0x8_64;
        if (v3 == NULL) {
            return 1;
        }
        if (v3->f0x1c4_8 == 11) {
            v4 = (uint8_t)sub_143a176e0(v1) - 1;
            if (v4 <= 2) {
                return *(uint32_u *)(g_1465223b4 + ((uint64_t)v4 << 2));
            }
        }
        v5 = (struct s_14020b840_33 *)v1->f0x8_64;
        if (v5 == NULL) {
            return 1;
        }
        v6 = (struct s_14020b840_33 *)v1->f0x8_64;
        v7 = v5->f0x1c4_8 == 9;
        v8 = v7;
        if (v6 != NULL && v1->f0x5f2_8 == 1) {
            v9 = v1->f0x8ae_8;
            v8 = v7 | v9;
            if (!v7 && v9 != 0) {
                v8 = v6->f0x1c4_8 == 6;
            }
        }
        if (v8 == 0 || a2 != 0) {
            v10 = v8 & a2;
            if (((v10 ^ 1) | a3) != 0) {
                return (uint32_t)v10 + 1;
            }
        } else if (v1->f0x50c_8 == 0) {
            v11 = sub_140051b80(v1->f0x4c8_32) == 0;
            if ((a3 | v11) != 0) {
                return 2 - (uint32_t)v11;
            }
        } else if (a3 != 0) {
            return 2;
        }
        if (v1->f0x510_8 == 1) {
            if ((uint8_t)sub_144f65600(v1) != 0) {
                return 1;
            }
        }
        if ((v1->f0x29b_8 & 0x20) == 0) {
            v2 = 2;
        } else {
            v2 = 1;
        }
    }
    return v2;
}

uint64_t sub_14020b990(uint32_t a1)
{
    return sub_14020bf50(a1);
}

uint64_t sub_14020b9a0(uint32_t a1, uint64_t a2)
{
    struct s_14020b9d0_0 *v1;

    v1 = (struct s_14020b9d0_0 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14020b9d0)(v1, a2);
}

void sub_14020b9d0(struct s_14020b9d0_0 *a1, uint64_t a2)
{
    a1->f0x515_8 = 1;
    a1->f0x5e8_64 = a2;
    return;
}

uint64_t sub_14020b9e0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v6, v7, v16, v18, v19;
    void *v2, *v12, *v23, *v25, *v26;
    uint32_t v3, v5, v9, v13, v15, v17, v20, v24, v27, v28;
    uint8_t v4, v10, v11, v14, v21, v22;
    struct s_14020b9e0_32 *v8;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = *(uint64_u *)&g_147b98df0 + (uint64_t)a1 * 40;
    v2 = (void *)(v1 + 24);
    v3 = *(uint32_u *)v2;
    v4 = a2 == 0;
    if ((v4 | (v3 == 0)) == 0) {
        v5 = v3 - 1;
        v6 = *(uint64_u *)(v1 + 32);
        v7 = v5 & a2;
        v8 = (struct s_14020b9e0_32 *)(v6 + v7 * 24);
        v9 = *(uint32_u *)v8;
        v10 = v9 != 0;
        v11 = v10;
        if (((v9 != a2) & v10) == 1) {
            v12 = (void *)(v6 + 24);
            for (;;) {
                v7 = ((uint32_t)(((uint64_t)v12 + v7 * 24 - v6) >> 3) * 0xaaaaaaab) & v5;
                v8 = (struct s_14020b9e0_32 *)(v6 + v7 * 24);
                v13 = *(uint32_u *)v8;
                v11 = v13 != 0;
                if (v13 == 0) break;
                if (v13 == a2) break;
            }
        }
        if (v11 != 0) {
            v14 = 0;
            goto L_b17;
        }
    }
    sub_141db5670(a1, a2);
    v15 = *(uint32_u *)v2;
    if (((v15 == 0) | v4) != 0) {
        v16 = 0;
        sub_14290be00(a1, a2);
        return v16;
    }
    v17 = v15 - 1;
    v18 = *(uint64_u *)(v1 + 32);
    v19 = v17 & a2;
    v8 = (struct s_14020b9e0_32 *)(v18 + v19 * 24);
    v20 = *(uint32_u *)v8;
    v21 = v20 != 0;
    v22 = v21;
    if (((v20 != a2) & v21) == 1) {
        v23 = (void *)(v18 + 24);
        for (;;) {
            v19 = ((uint32_t)(((uint64_t)v23 + v19 * 24 - v18) >> 3) * 0xaaaaaaab) & v17;
            v8 = (struct s_14020b9e0_32 *)(v18 + v19 * 24);
            v24 = *(uint32_u *)v8;
            v22 = v24 != 0;
            if (v24 == 0) break;
            if (v24 == a2) break;
        }
    }
    if (v22 == 0) {
        v16 = 0;
        sub_14290be00(a1, a2);
        return v16;
    }
    v14 = 1;
L_b17:
    v16 = v8->f0x8_64;
    if (v16 == 0) {
        v25 = (void *)(v1 + 8);
        v26 = *(ptr_u *)v25;
        if (v26 != NULL) {
            if ((uint8_t)sub_144e7ac10(v26) == 0) {
                v16 = v8->f0x8_64;
            } else {
                sub_144f16940(*(uint64_u *)v25, &local_38);
                v16 = sub_14290bd10(local_38, a2);
                v8->f0x8_64 = v16;
            }
            if (v16 != 0) goto L_b18;
        }
        v16 = 0;
        goto L_b28;
    }
L_b18:
    sub_144f16940(*(uint64_u *)(v1 + 8), &local_34);
    v27 = local_34;
    if ((~v27 & 0xfffffff) != 0) {
        sub_1453c6320(&local_3c, v27);
        v28 = local_3c;
        if ((~v28 & 0x3fffff) != 0) {
            sub_144d9ed60(*(uint32_u *)&g_14ab42e90, v28);
        }
    }
L_b28:
    if (v14 == 0) {
        return v16;
    }
    sub_14290be00(a1, a2);
    return v16;
}

int32_t sub_14020bbd0(uint64_t a1)
{
    uint128_t xmm7;
    uint32_t v1, v2, v11, v17, v21, v22, v23, v25, v26, v40, v45;
    uint64_t v3, v4, v5, v9, v10, v15, v18, v20, v24, v28, v33, v42, v44, v46;
    uint8_t v6, v7;
    void *v8, *v19, *v34, *v41, *v47;
    struct s_14020bbd0_32 *v12;
    uint128_t v13, v31, v37, v39;
    struct s_14020bbd0_33 *v14, *v27, *v43;
    bool v16;
    v256_t v29, v30, v32, v35, v36, v38;

    v1 = *(uint32_u *)&g_147b98df8;
    if (v1 != 0) {
        if (a1 != 0) {
            v2 = v1 - 1;
            v3 = *(uint64_u *)&g_147b98e00;
            v4 = v2 & (uint32_t)a1;
            v5 = *(uint64_u *)(v3 + (v4 << 4));
            v6 = v5 != 0;
            if (((v5 != a1) & v6) != 1) {
                v7 = v6;
            } else {
                v8 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v8 - v3) >> 4) & v2;
                    v9 = v4 << 4;
                    v10 = *(uint64_u *)(v3 + v9);
                    v7 = v10 != 0;
                } while (v10 != 0 && v10 != a1);
            }
            if (v7 != 0) {
                return *(uint32_u *)(v3 + (v4 << 4) + 8);
            }
        }
    }
    v11 = *(uint32_u *)&g_147b98dec;
    v12 = (struct s_14020bbd0_32 *)sub_145bac530();
    v12->f0x0_64 = a1;
    v12->f0x8_64 = 0;
    v12->f0x10_32 = 0;
    v13 = v_eq32x4(xmm7, xmm7);
    v14 = *(ptr_u *)&g_147b98e00;
    v15 = *(uint32_u *)&g_147b98df8;
    for (;;) {
        v16 = (uint32_t)v15 == 0;
        if (!v16) {
            v17 = v15 - 1;
            v18 = v17 & (uint32_t)a1;
            v19 = (void *)v14 + (v18 << 4);
            v20 = *(uint64_u *)v19;
            if (v20 != a1) {
                while (v20 != 0) {
                    v18 = (uint32_t)(((uint64_t)v19 - (uint64_t)v14 + 16) >> 4) & v17;
                    v19 = (void *)v14 + (v18 << 4);
                    v20 = *(uint64_u *)v19;
                    if (v20 == a1) goto L_b39;
                }
                if (*(uint32_u *)&g_147b98dfc == (uint32_t)v15 * 75 / 100) goto L_b17;
                *(uint64_u *)v19 = a1;
                *(uint32_u *)&g_147b98dfc = *(uint32_u *)&g_147b98dfc + 1;
                v14 = *(ptr_u *)&g_147b98e00;
                v21 = (uint32_t)(((uint64_t)v19 - (uint64_t)v14) >> 4);
                v22 = *(uint32_u *)&g_147b98df8;
                if (v22 == v21) {
                    v15 = v21;
                    break;
                }
                v15 = v21;
                do {
                    if (*(uint64_u *)((void *)v14 + ((uint64_t)(uint32_t)v15 << 4)) != 0) {
                        *(uint32_u *)((void *)v14 + ((uint64_t)(uint32_t)v15 << 4) + 8) = v11;
                        return v11;
                    }
                    v23 = (uint32_t)v15 + 1;
                    v15 = v23;
                } while (v22 != v23);
                v15 = v22;
                break;
            }
            for (;;) {
            L_b39:
                if ((uint32_t)v15 == (uint32_t)v18) break;
                v24 = (uint32_t)v18;
                if (*(uint64_u *)((void *)v14 + (v24 << 4)) != 0) {
                    v15 = v24;
                    *(uint32_u *)((void *)v14 + ((uint64_t)(uint32_t)v15 << 4) + 8) = v11;
                    return v11;
                }
                v18 = (uint32_t)v18 + 1;
            }
            break;
        }
    L_b17:
        v25 = v15 << 1;
        v26 = v25 < 33 ? 32 : v25;
        v27 = (struct s_14020bbd0_33 *)sub_144d9c140(8, (uint64_t)v26 << 4);
        *(ptr_u *)&g_147b98e00 = v27;
        *(uint32_u *)&g_147b98df8 = v26;
        v28 = ((uint64_t)v26 + 3) & 0xfffffffffffffffc;
        v29 = zext256_64((uint64_t)v26 - 1);
        v30 = v_shuffle64x4(v29, v29, 0, 0, 0, 0);
        v31 = trunc128_256(v30) ^ u128(0x8000000000000000, 0x8000000000000000);
        v32 = xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v33 = 0;
        v34 = (void *)v27 + 48;
        do {
            v35 = v_shuffle64x4(zext256_64(v33), zext256_64(v33), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v35) ^ u128(0x8000000000000000, 0x8000000000000000), v31) & 1) != 0) {
                *(uint64_u *)(v34 - 48) = 0;
            }
            v36 = or256(v35, v256(0x3, 0x2, 0x1, 0x0));
            v37 = v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v31);
            if (((uint8_t)((v_shuffle32x4(v37, v37, 2, 2, 2, 2) ^ v13) >> 32) & 1) != 0) {
                *(uint64_u *)(v34 - 32) = 0;
            }
            v38 = v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32);
            v39 = extract64_256(v38, 128);
            if (((uint8_t)((v_shuffle64x2(v39, v39, 0, 0) ^ v13) >> 64) & 1) != 0) {
                *(uint64_u *)(v34 - 16) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v38, 128), extract128_256(v38, 128), 2, 2, 2, 2) ^ v13) >> 96) & 1) != 0) {
                *(uint64_u *)v34 = 0;
            }
            v33 = v33 + 4;
            v34 = v34 + 64;
        } while (v28 != v33);
        if (!v16) {
            v40 = v26 - 1;
            v41 = (void *)v27 + 16;
            v42 = ((uint64_t)(uint32_t)v15 << 4) + (uint64_t)v14;
            v43 = v14;
            do {
                v44 = v43->f0x0_64;
                if (v44 == 0) goto continue_14020beb1;
                v45 = v44;
                for (;;) {
                    v46 = (uint64_t)(v45 & v40) << 4;
                    v47 = (void *)v27 + v46;
                    if (*(uint64_u *)v47 == 0) break;
                    v45 = (v46 + (uint64_t)v41 - (uint64_t)v27) >> 4;
                }
                *(uint64_u *)v47 = v44;
                *(uint32_u *)(v47 + 8) = v43->f0x8_32;
                v43->f0x0_64 = 0;
            continue_14020beb1:
                v43 = (void *)v43 + 16;
            } while ((uint64_t)v43 != v42);
        }
        if (v14 == NULL) {
            v14 = v27;
            v15 = v26;
        } else {
            sub_144d9c130(v14);
            v14 = *(ptr_u *)&g_147b98e00;
            v15 = *(uint32_u *)&g_147b98df8;
        }
    }
    *(uint32_u *)((void *)v14 + ((uint64_t)(uint32_t)v15 << 4) + 8) = v11;
    return v11;
}

uint64_t sub_14020bf50(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v14, v15, v16, v18, v20, v21, v23, v24, v25, v32, v33, v35,
        v37, v39, v41, v43, v44, v46, v47, v48, v49, v51, v52, v55, v57, v58, v59, v60, v61, v65;
    void *v2, *v10, *v13, *v19, *v30, *v36, *v42, *v45, *v53, *v56;
    uint128_t v7, v11, v50, v54;
    uint64_t v17, v22, v26, v27, v28, v29, v34, v38, v40, v63, v64;
    struct s_14020bf50_33 *v31;
    struct s_14020b540_0 *v62;
    bool v66;
    uint32_t local_16c;
    uint8_t local_168[17];
    uint32_t local_14c;
    uint8_t local_148[17];

    v1 = *(uint32_u *)&g_149165ab0;
    v2 = *(ptr_u *)&g_149165ab8;
    local_16c = a1;
    if (v1 != 0) {
        v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = v1 - 1;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = v2 + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v13 + (v15 << 4)) != a1) goto continue_14020bfee;
                    if ((v15 | (v9 << 4)) == -1) goto break_b11;
                    sub_141df78c0(&g_149165ab0, local_148, &local_16c);
                    v16 = *(uint32_u *)&local_148[12];
                    if (*(uint8_t *)&local_148[16] == 0) {
                        v17 = v16 >> 4;
                        v18 = v16 & 0xf;
                        v19 = *(ptr_u *)local_148;
                    } else {
                        v19 = *(ptr_u *)local_148;
                        v20 = v16 & 0xf;
                        v17 = v16 >> 4;
                        *(uint32_u *)(v19 + v17 * 272 + (v20 << 4) + 16) = a1;
                        v18 = v20;
                    }
                    return *(uint64_u *)(v19 + v17 * 272 + (v18 << 4) + 24);
                continue_14020bfee:
                    v21 = (v14 - 1) & v14;
                    v14 = v21;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b11:
    v22 = sub_140051b60(a1) + 8;
    memcpy(local_148, *(uint64_u *)v22 + 88, 264);
    v23 = v1 << 4;
    if (v23 == 0) {
        v24 = 0;
    } else {
        v24 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) break;
            v25 = v24 + 1;
            if (v23 == v25) {
                v24 = v23;
                break;
            }
            v24 = v25;
        }
    }
    v26 = (uint64_t)(v1 & 0xfffffff) * 272;
    v27 = (uint64_t)(v24 >> 4) * 272 + (uint8_t)(v24 << 4);
    if (v27 == v26) {
        return 0;
    }
    v28 = v26 + 16;
    v29 = v27 + 16;
    for (;;) {
        v30 = v2 + v29;
        if (*(uint32_u *)v30 <= 10) {
            v31 = *(ptr_u *)(v30 + 8);
            if (v31 != NULL) {
                if (v31->f0x30_8 != 0) {
                    if ((uint8_t)sub_141b55ee0(local_148, v31) != 0) {
                        v32 = *(uint32_u *)v30;
                        if (v32 == -1) break;
                        local_14c = v32;
                        sub_141df78c0(&g_149165ab0, local_168, &local_14c);
                        v33 = *(uint32_u *)&local_168[12];
                        if (*(uint8_t *)&local_168[16] == 0) {
                            v34 = v33 >> 4;
                            v35 = v33 & 0xf;
                            v36 = *(ptr_u *)local_168;
                        } else {
                            v36 = *(ptr_u *)local_168;
                            v37 = v33 & 0xf;
                            v34 = v33 >> 4;
                            *(uint32_u *)(v36 + v34 * 272 + (v37 << 4) + 16) = v32;
                            v35 = v37;
                        }
                        v38 = *(uint64_u *)(v36 + v34 * 272 + (v35 << 4) + 24);
                        sub_141df78c0(&g_149165ab0, local_168, &local_16c);
                        v39 = *(uint32_u *)&local_168[12];
                        if (*(uint8_t *)&local_168[16] == 0) {
                            v40 = v39 >> 4;
                            v41 = v39 & 0xf;
                            v42 = *(ptr_u *)local_168;
                        } else {
                            v42 = *(ptr_u *)local_168;
                            v43 = v39 & 0xf;
                            v40 = v39 >> 4;
                            *(uint32_u *)(v42 + v40 * 272 + (v43 << 4) + 16) = local_16c;
                            v41 = v43;
                        }
                        *(uint64_u *)(v42 + v40 * 272 + (v41 << 4) + 24) = v38;
                        v44 = *(uint32_u *)&g_149165ab0;
                        if (v44 != 0) {
                            v45 = *(ptr_u *)&g_149165ab8;
                            v46 = v44 - 1;
                            v47 = ((v32 >> 16) ^ v32) * 0x85ebca6b;
                            v48 = ((v47 >> 13) ^ v47) * 0xc2b2ae35;
                            v49 = (v48 >> 16) ^ v48;
                            v50 = (uint8_t)v49 & 0x7f;
                            v51 = v49 >> 7;
                            for (;;) {
                                v52 = v51 & v46;
                                v53 = v45 + (uint64_t)v52 * 272;
                                v54 = *(uint128_t *)v53;
                                v55 = movemask8x16(v_eq8x16(v54, v_shuffle8x16(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v55 != 0) {
                                    v56 = v53 + 16;
                                    v57 = (uint16_t)v55;
                                    do {
                                        v58 = ctz32(v57);
                                        if (*(uint32_u *)(v56 + (v58 << 4)) != v32) goto continue_14020c310;
                                        v59 = v58 | (v52 << 4);
                                        if (v59 == -1) goto break_b53;
                                        sub_140794e90(&g_149165ab0, v59);
                                        goto break_b53;
                                    continue_14020c310:
                                        v60 = (v57 - 1) & v57;
                                        v57 = v60;
                                    } while (v57 != 0);
                                }
                                if (movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0)) != 0) break;
                                v51 = v52 + 1;
                            }
                        }
                    break_b53:
                        v61 = local_16c;
                        *(uint32_u *)(g_149165ad0 + ((uint64_t)v32 << 2)) = v61;
                        v62 = *(ptr_u *)v22;
                        v63 = sub_14020b580(v62);
                        v64 = sub_14020b540(v62);
                        sub_142617e10(v61, (uint32_t)v64, (uint32_t)v63);
                        return v38;
                    }
                }
            }
        }
        if (v24 == v23) {
            v65 = v23;
            goto continue_b34;
        }
        v65 = v24 + 1;
        for (;;) {
            v66 = v65 == v23;
            if (v65 >= v23) {
                if (v66) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v65 >> 4) * 272 + (v65 & 0xf)))) goto continue_b34;
            v65 = v65 + 1;
        }
        v65 = v23;
    continue_b34:
        v29 = (uint64_t)(v65 >> 4) * 272 + (uint8_t)(v65 << 4) + 16;
        if (v29 == v28) {
            return 0;
        }
        v24 = v65;
    }
    return 0;
}
