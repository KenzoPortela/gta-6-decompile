#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14344f3c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140113b50.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e400.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/scene/scene_1406819e0.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/camera/camera_14097cf10.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/audio/audio_141161d50.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/task/ai_14170d360.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/network/network_14184cc30.h"
#include "americas/src/sub_story/game/stats/stats_1418b3140.h"
#include "americas/src/sub_story/game/animation/animation_1419beda0.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/peds/peds_14213e740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47340.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1457c1d60.h"

void sub_14344f3c0(struct class_146409f00 *a1)
{
    uint32_t v1;
    void *v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x128_32;
    local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_14344fde0(&local_48, v1, &local_28);
    v2 = ((char *)((void *)a1)) + 1184;
    *(uint128_t *)v2 = local_28;
    local_38 = *(uint128_t *)v2;
    sub_14344ffd0(a1, &local_38);
    return;
}

void sub_14344f420(struct class_146409f00 *a1)
{
    struct s_14344f420_32 *v1;
    struct s_14529f360_0 *v2;
    uint64_t v3, v13;
    uint32_t v4, v6, v7, v8;
    struct s_14344f420_33 *v5;
    void *v9;
    uint128_t v10, v11, v12;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14344f420_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144da4370(a1->f0x5fc_16) != 0) {
        sub_1453085a0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 1472)));
    }
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1328))) != 0) {
            v3 = __clobbered_rcx;
            goto L_b12;
        }
    }
    v4 = a1->f0x128_32;
    v3 = (uint64_t)v4 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v4 >> 22) {
                v3 = v6;
            } else {
                v7 = v5->f0x30_32;
                v8 = v6 & v7;
                if (v8 == v7 && v5->f0x0_64 != 0) {
                    local_38 = *(uint128_t *)(a1->f0x10_64 + 112);
                    sub_14344fde0(&local_38, v4, &local_48);
                    v9 = ((char *)((void *)a1)) + 1184;
                    v10 = v_fsub32x4(local_48, *(uint128_u *)v9);
                    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 4.0f)) {
                        sub_144ecf9b0(); return;
                    }
                    if ((uint8_t)sub_141796a00(a1) == 0) {
                        sub_144ecf9b0(); return;
                    }
                    local_28 = local_48;
                    sub_14344ffd0(a1, &local_28);
                    *(uint128_t *)v9 = local_48;
                    sub_144ecf9b0(); return;
                }
                v3 = v8;
            }
        }
    }
L_b12:
    if ((uint8_t)sub_140005970((v3 & 0xffffffffffffff00) | a1->f0x50f_8) == 0) {
        v13 = 2;
    } else {
        v13 = 3;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v13);
    sub_144ecf9b0(); return;
}

void sub_14344f5a0(struct class_146409f00 *a1)
{
    struct s_14184cc30_0 *v1;

    v1 = (struct s_14184cc30_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_1451565c0(a1->f0x570_32, a1->f0x588_32) != 0) {
            sub_14184cc30(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 1328))); return;
        }
    }
    return;
}

void sub_14344f600(struct class_146409f00 *a1)
{
    struct s_14213e740_1 *v1;
    struct s_14344f600_34 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = (struct s_14213e740_1 *)sub_14344fa40(a1);
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1419beda0(((struct class_1466d3ea0 *)(v11)), v1, 4096);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_14344f710(struct class_146409f00 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_141797a40(a1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 10);
    }
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 142) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    }
    sub_144ecf9b0(); return;
}

void sub_14344f760(struct class_146409f00 *a1)
{
    void *v1;
    uint32_t v2;
    uint32_t local_c;

    sub_14344fa20(a1);
    v1 = (void *)a1->f0x2b0_64;
    if (v1 != NULL) {
        v2 = *(uint32_u *)v1;
        local_c = v2;
        if (v2 != -1) {
            sub_140c5ad70(*(uint32_u *)(a1->f0x10_64 + 156), &local_c);
        }
    }
    a1->f0x510_8 = 0;
    sub_1457c1d60(a1, 3, 2.0f, 4.0f, 0);
    return;
}

void sub_14344f7d0(struct class_146409f00 *a1)
{
    uint16_t v1;
    void *v2;
    uint32_t v3;
    struct s_14344f7d0_32 *v4;

    v1 = a1->f0x5fc_16;
    v2 = ((char *)((void *)a1)) + 1472;
    if ((uint8_t)sub_144da4370(v1) == 0) {
        v3 = v1;
    } else {
        sub_1453085a0(((struct s_14012eab0_0 *)(v2)));
        v3 = a1->f0x5fc_16;
    }
    if ((uint8_t)sub_1407bdfb0(v3) != 0) {
        v4 = (struct s_14344f7d0_32 *)sub_140d90cb0(((struct class_1461f5dd0 *)(v2)));
        if (v4 != NULL) {
            if ((uint8_t)sub_1452fec40(v4->f0xd0_32, ((struct class_146628a10 *)(v4->f0x1e0_64)), 0) != 0) {
                return;
            }
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    return;
}

void sub_14344f850(struct class_146409f00 *a1)
{
    if (a1->f0x519_8 != 1) {
        return;
    }
    sub_1417996f0(a1, 1, 1); return;
}

void sub_14344f870(struct class_146409f00 *a1)
{
    struct s_14344f870_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_28;

    if (a1->f0x519_8 == 1 && a1->f0x3f4_32 == 0) {
        return;
    }
    v1 = (struct s_14344f870_32 *)a1->f0x10_64;
    if ((uint8_t)sub_141798de0(v1->f0x9c_32) != 0) {
        return;
    }
    v2 = a1->f0x4f4_32;
    if (v2 != 0) {
        if ((uint32_t)sub_144dc06c0(v2) < 1000) {
            return;
        }
        if ((uint8_t)sub_141798dd0(a1->f0x198_32, a1->f0x210_8) != 0 && a1->f0x50e_8 == 0) {
            sub_141799cf0(((struct class_146408de0 *)(a1)), a1->f0x1b0_32);
            v1 = (struct s_14344f870_32 *)a1->f0x10_64;
        }
        sub_141798e10(v1, a1->f0x128_32);
        if ((uint8_t)sub_141796a00(a1) == 0) {
            local_28 = *(uint128_t *)(((char *)((void *)a1)) + 1136);
            if ((uint8_t)sub_141797c10(a1, &local_28) == 0) {
                if (a1->f0x515_8 == 0) {
                    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x50f_8) != 0) {
                        v3 = 3;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
                    }
                }
                v3 = 2;
            } else {
                v3 = 4;
            }
        } else {
            v3 = 5;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    a1->f0x4f4_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_14344f980(struct class_146409f00 *a1)
{
    if (a1->f0x519_8 != 1) {
        return;
    }
    sub_1417996f0(a1, 0, 1); return;
}

void sub_14344f9a0(struct s_14344f9a0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct class_14621d5c0 *v2;
    uint64_t v3;

    v1 = (void *)a5;
    v2 = (struct class_14621d5c0 *)sub_140871a00();
    if (v2 == NULL) {
        v3 = a1->f0x9c_32;
        v2 = NULL;
    } else {
        ((struct class_14621d5c0 *)(v2))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), *(uint32_u *)a3, 0, *(uint32_u *)a4, *(uint32_u *)v1);
        v3 = a1->f0x9c_32;
    }
    sub_140871790(v3, v2); return;
}

void sub_14344fa20(struct class_146409f00 *a1)
{
    sub_14541a710(*(uint32_u *)(a1->f0x10_64 + 156), ((char *)((void *)a1)) + 524, 0); return;
}

void *sub_14344fa40(struct class_146409f00 *a1)
{
    struct s_14344fa40_32 *v1;
    float v2;
    struct s_145454950_0 *v3;
    void *v4, *v5, *v12, *v39;
    uint128_t v6, v13, v15, v16, v17;
    uint32_t v7, v10, v11, v18, v20, v24, v25, v26, v27, v30, v33, v34, v37, v38;
    uint64_t v8, v21, v22, v29, v31, v35;
    struct s_14344fa40_33 *v9;
    struct s_14344fa40_34 *v14;
    struct s_14344fa40_35 *v19;
    struct s_14344fa40_36 *v23;
    struct s_14344fa40_37 *v28;
    struct s_14344fa40_38 *v32;
    struct s_14344fa40_39 *v36;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a0[24];
    uint128_t local_88;

    v1 = (struct s_14344fa40_32 *)a1->f0x10_64;
    local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_88, &local_b8);
    v2 = *(float_u *)&g_149e449a8;
    v3 = (struct s_145454950_0 *)sub_144f20050(v1->f0x9c_32);
    if (v3 == NULL) {
        return NULL;
    }
    sub_145454950(v3, ((struct s_140cac2c0_32 *)(local_a0)));
    v4 = *(ptr_u *)&local_a0[8];
    v5 = *(ptr_u *)&local_a0[16];
    if (v4 == v5) {
        return NULL;
    }
    v6 = (uint128_t)as_u32(v2 * v2);
    do {
        v7 = *(uint32_u *)v4;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) goto continue_14344fb33;
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) goto continue_14344fb33;
        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
        if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_14344fb33;
        v11 = v9->f0x30_32;
        if ((v10 & v11) != v11) goto continue_14344fb33;
        v12 = (void *)v9->f0x0_64;
        if (v12 == NULL) goto continue_14344fb33;
        *(ptr_u *)local_a0 = v4;
        v13 = local_b8;
        v14 = ((struct s_1400016d0_33 *)(((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32));
        do {
            local_d8 = *(uint128_t *)(((char *)((void *)v14)) + 112);
            sub_144dc3790(&local_d8, &local_c8);
            v15 = v_fsub32x4(v13, local_c8);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return NULL;
            }
            v18 = v14->f0x9c_32;
            if ((uint8_t)sub_144e3fa30(v18) == 0) {
                v19 = (struct s_14344fa40_35 *)sub_144fc0920(v18);
                if (v19 != NULL) {
                    if (((uint64_t)(sub_140113b50(v19->f0x14_32, ((void *)(v19->f0x18_64))))) == (uint64_t)v1) goto L_b28;
                }
                v20 = a1->f0x308_32;
                v21 = (uint64_t)v20 & 0x1ffff;
                if (v21 == 0x1ffff) {
                    v22 = 0;
                } else {
                    v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
                    if (v23 == NULL) {
                        v22 = 0;
                    } else {
                        v24 = *(uint32_u *)(v23->f0x28_64 + (v21 << 2));
                        v25 = v23->f0x30_32;
                        v22 = (((v20 >> 22) ^ ((v24 >> 17) & 0x3ff)) | ((v24 & v25) ^ v25)) != 0 ? 0 : v23->f0x8_32 * (uint32_t)v21 + v23->f0x0_64;
                    }
                }
                if ((uint64_t)v14 == v22) {
                    return (void *)v14;
                }
                if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
                    v26 = v1->f0xa0_32;
                    if ((uint8_t)sub_144d9d7a0((uint16_t)v26, v26 >> 16) != 0) {
                        if ((uint8_t)sub_144f47340(v14) != 0) {
                            return (void *)v14;
                        }
                    }
                }
                if ((uint8_t)sub_141161d50(v1, 1, 0) == 0) {
                    v27 = v14->f0x9c_32;
                    v28 = (struct s_14344fa40_37 *)sub_144fa1860(v27);
                    if (v28 == NULL || (v28->f0xe81_8 & 0x10) == 0) goto L_b28;
                    v29 = sub_14097d290(v27);
                } else {
                    v29 = sub_144ef6160(v14);
                }
                if ((uint8_t)v29 == 0) goto L_b28;
                return (void *)v14;
            }
        L_b28:
            v4 = ((char *)(v4)) + 4;
            for (;;) {
                if (v4 == v5) {
                    return NULL;
                }
                v30 = *(uint32_u *)v4;
                v31 = (uint64_t)v30 & 0x1ffff;
                if (v31 != 0x1ffff) {
                    v32 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
                    if (v32 != NULL) {
                        v33 = *(uint32_u *)(v32->f0x28_64 + (v31 << 2));
                        if (((v33 >> 17) & 0x3ff) == v30 >> 22) {
                            v34 = v32->f0x30_32;
                            if ((v33 & v34) != v34) {
                                v35 = 0;
                                goto continue_b36;
                            }
                            v35 = v32->f0x8_32 * (uint32_t)v31 + v32->f0x0_64;
                            goto continue_b36;
                        }
                    }
                }
                v35 = 0;
            continue_b36:
                if (v35 == 0) {
                    v4 = ((char *)(v4)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v31 == 0x1ffff) {
                return NULL;
            }
            v36 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
            if (v36 == NULL) {
                return NULL;
            }
            v37 = *(uint32_u *)(v36->f0x28_64 + (v31 << 2));
            if (((v37 >> 17) & 0x3ff) != v30 >> 22) {
                return NULL;
            }
            v38 = v36->f0x30_32;
            if ((v37 & v38) != v38) {
                return NULL;
            }
            v39 = (void *)v36->f0x0_64;
            v14 = ((struct s_1400016d0_33 *)(((char *)(v39)) + v36->f0x8_32 * (uint32_t)v31));
        } while (v39 != NULL);
        return NULL;
    continue_14344fb33:
        v4 = ((char *)(v4)) + 4;
    } while (v4 != v5);
    return NULL;
}

void sub_14344fde0(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v5, v6, v14, v17, v18;
    uint128_t v2, v4, v20, v21, v22, v23, v24, v25, v26;
    struct s_14344fde0_32 *v3;
    void *v7, *v8, *v11, *v19;
    struct s_14344fde0_33 *v9;
    int32_t v10, v13;
    uint64_t v12, v15;
    struct s_14344fde0_34 *v16;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a1;
    sub_144dc3790(&local_38, &local_78);
    v1 = a2 & 0x1ffff;
    if (v1 == 0x1ffff) {
        v2 = local_78;
        *(uint128_t *)a3 = v2;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = local_78;
        } else {
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v1 << 2));
            if (((v5 >> 17) & 0x3ff) != a2 >> 22) {
                v4 = local_78;
            } else {
                v6 = v3->f0x30_32;
                if ((v5 & v6) != v6) {
                    v4 = local_78;
                } else {
                    v7 = (void *)v3->f0x0_64;
                    if (v7 == NULL) {
                        v4 = local_78;
                    } else {
                        v8 = ((char *)(v7)) + v1 * v3->f0x8_32;
                        local_48 = *(uint128_t *)(((char *)(v8)) + 112);
                        sub_144dc3790(&local_48, a3);
                        if (*(uint8_t *)(((char *)(v8)) + 48) != 3) {
                            return;
                        }
                        v9 = (struct s_14344fde0_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v8)) + 156));
                        v10 = v9->f0x1a4_32;
                        if (v10 < 1) {
                            return;
                        }
                        v11 = ((char *)((void *)v9)) + 424;
                        v12 = v10;
                        for (;;) {
                            v13 = *(uint32_u *)(((char *)(v11)) + 4);
                            if (((uint32_t)v13 & 0x7fffffff) == 0x6f175677) break;
                            if (v12 == 1) {
                                return;
                            }
                            v11 = ((char *)(v11)) + 16;
                            v12 = v12 - 1;
                        }
                        if (v13 < 0) {
                            return;
                        }
                        v14 = *(uint32_u *)(((char *)(v11)) + 8);
                        v15 = (uint64_t)v14 & 0x1ffff;
                        if (v15 == 0x1ffff) {
                            return;
                        }
                        v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                        if (v16 == NULL) {
                            return;
                        }
                        v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                        if (((v17 >> 17) & 0x3ff) != v14 >> 22) {
                            return;
                        }
                        v18 = v16->f0x30_32;
                        if ((v17 & v18) != v18) {
                            return;
                        }
                        v19 = (void *)v16->f0x0_64;
                        if (v19 == NULL) {
                            return;
                        }
                        local_58 = *(uint128_t *)(((char *)(v19)) + (uint32_t)v15 * v16->f0x8_32 + 112);
                        sub_144dc3790(&local_58, &local_68);
                        v20 = local_78;
                        v21 = v_fsub32x4(v20, local_68);
                        v22 = v_fsub32x4(v20, *(uint128_u *)a3);
                        v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                        v24 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                        v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                        v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            return;
                        }
                        v4 = local_68;
                    }
                }
            }
        }
        *(uint128_t *)a3 = v4;
    }
    return;
}

void sub_14344ffd0(struct class_146409f00 *a1, void *a2)
{
    struct s_14344ffd0_32 *v1;
    struct s_14529f360_0 *v2;
    float v3, v5, v8, v10, v13, v15;
    void *v4, *v19, *v22;
    uint64_t v6, v20, v21;
    uint32_t v7, v9, v12, v14, v16;
    bool v11;
    v256_t v17;
    uint16_t v18;
    struct s_1450cb0e0_0 *v23;
    struct s_1450cb0e0_0 *v24;
    struct s_1450cb0e0_0 *v25;
    uint128_t local_9c8;
    uint8_t local_9b8[20];
    uint8_t local_998[164];
    uint8_t local_8e8[308];
    uint8_t local_7a8[593];
    uint64_t local_538;
    uint8_t local_530[36];
    uint8_t local_458[144];
    uint8_t local_3c8[864];

    v1 = (struct s_14344ffd0_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    local_9c8 = *(uint128_t *)a2;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_8e8))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_9c8);
    v3 = *(float_u *)&g_149e449a8;
    v4 = ((char *)((void *)a1)) + 256;
    v5 = v3 + 2.0f;
    *(ptr_u *)local_9b8 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_998)));
    *(ptr_u *)local_9b8 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_9b8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_998)));
    v6 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_998[112] = 0;
    *(uint64_u *)&local_998[136] = v6;
    *(uint64_u *)&local_998[120] = 0;
    *(uint32_u *)&local_998[160] = 0xbf800000;
    *(uint32_u *)&local_998[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_9b8)), 0);
    sub_1405bd790(((struct class_1466e16d8 *)(local_9b8)), ((struct s_1401013c0_1 *)(v4)));
    sub_14087ac80(((struct class_1466e16d8 *)(local_9b8)), 0);
    v7 = (uint32_t)sub_1451e9e50(v1->f0xf8_16, 0.5235988f, 1.0471976f, 0x2b38ffc);
    sub_1418b3140(((struct class_1466e16d8 *)(local_9b8)), 1, v3, v5, 0, v7);
    v8 = *(float_u *)&g_14a954e40;
    v9 = *(uint32_u *)&g_14a954e4c;
    v10 = *(float_u *)&local_8e8[96];
    v11 = f32_unordered(v8, v10);
    if (f32_lessgreater(v8, v10) || v11) {
        v12 = *(uint32_u *)&g_14a954e48;
        v13 = *(float_u *)&g_14a954e44;
    } else {
        v14 = *(uint32_u *)&g_14a954e48;
        if (v9 != *(uint32_u *)&local_8e8[108]) {
            v12 = v14;
            v13 = *(float_u *)&g_14a954e44;
        } else if (v14 != *(uint32_u *)&local_8e8[104]) {
            v12 = v14;
            v13 = *(float_u *)&g_14a954e44;
        } else {
            v13 = *(float_u *)&g_14a954e44;
            v15 = *(float_u *)&local_8e8[100];
            if (f32_lessgreater(v13, v15)) {
                v12 = v14;
            } else {
                if (!f32_unordered(v13, v15)) goto L_14345018b;
                v12 = v14;
            }
        }
    }
    *(float_u *)&local_8e8[96] = v8;
    *(float_u *)&local_8e8[100] = v13;
    *(uint32_u *)&local_8e8[108] = v9;
    *(uint32_u *)&local_8e8[104] = v12;
L_14345018b:
    v16 = *(uint32_u *)&local_9b8[16];
    *(uint32_u *)&local_7a8[436] = 0x3c23d70a;
    *(uint8_t *)&local_7a8[592] = 1;
    *(float_u *)&local_7a8[548] = v5;
    *(uint32_u *)&local_7a8[580] = 0xffffffff;
    *(uint32_u *)&local_530[32] = *(uint32_u *)&local_530[32] | 0x40028;
    *(uint32_u *)&local_8e8[304] = v16;
    sub_140792d60(((struct class_1464029b0 *)(local_7a8)), ((struct s_140792d60_1 *)(local_998)));
    v17 = *(v256_u *)&local_998[132];
    *(v256_u *)&local_7a8[112] = *(v256_u *)&local_998[112];
    *(v256_u *)&local_7a8[132] = v17;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->ctor_3();
    sub_1419e18f0(((struct class_14641c458 *)(local_3c8)), 5, ((struct s_1403f7a80_1 *)(local_8e8)));
    sub_140f20540(v2, ((struct class_1461bf888 *)(local_458)), ((struct class_14641c458 *)(local_3c8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1328)), ((struct class_1461bf888 *)(local_458)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->dtor();
    *(ptr_u *)local_8e8 = (void *)&g_1466e1680;
    v18 = *(uint16_u *)&local_530[18];
    if (v18 != 0) {
        v19 = *(ptr_u *)&local_530[8];
        v20 = (uint32_t)v18 << 3;
        v21 = 0;
        do {
            v22 = ((char *)(v19)) + v21;
            v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)v22));
            if (v23 != NULL) {
                sub_1450cb0e0(v23, v22);
            }
            v21 = v21 + 8;
            *(uint64_u *)v22 = 0;
        } while (v20 != v21);
        if (v19 != NULL) {
            sub_144d9c130(((uint64_t)(v19)));
        }
    }
    v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_530));
    if (v24 != NULL) {
        sub_1450cb0e0(v24, local_530);
    }
    *(uint64_u *)local_530 = 0;
    v25 = (struct s_1450cb0e0_0 *)local_538;
    if (v25 != NULL) {
        sub_1450cb0e0(v25, &local_538);
    }
    return;
}
