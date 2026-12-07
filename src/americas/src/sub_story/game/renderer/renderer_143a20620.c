#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a20620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/animation/animation_140524900.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/control/control_140759930.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c7600.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88df0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b870b0.h"
#include "americas/src/sub_story/game/text/text_140f18690.h"
#include "americas/src/sub_story/game/renderer/renderer_141180ac0.h"
#include "americas/src/sub_story/game/audio/audio_1415615c0.h"
#include "americas/src/sub_story/game/audio/audio_1415618b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415acfd0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/physics/physics_1416d4220.h"
#include "americas/src/sub_story/game/network/network_1419102e0.h"
#include "americas/src/sub_story/game/script/script_141ae1e90.h"
#include "americas/src/sub_story/game/frontend/frontend_141b5d950.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/frontend/frontend_141d11290.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/frontend/frontend_1435dd8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/script/script_145171180.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6070.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d61c0.h"
#include "americas/src/sub_story/game/scene/scene_145585a50.h"
#include "americas/src/sub_story/game/scene/scene_145585bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0560.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458f9950.h"
#include "americas/src/sub_story/game/peds/peds_145ef69a0.h"

void sub_143a20620(void)
{
    struct s_143a20620_32 *v1, *v2;
    struct s_143a20620_33 *v3, *v4;
    uint32_t v5, v6, v10, v12, v17, v18, v22, v24, v29, v34, v35, v36;
    uint8_t v7, v19;
    uint64_t v8, v9, v11, v15, v20, v21, v23, v31;
    int32_t v13, v25, v26;
    void *v14, *v27, *v30, *v32;
    struct s_143a20620_34 *v16;
    int64_t v28;
    struct s_1415acfd0_0 *v33;
    uint64_t local_c8;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    sub_1400fd6e0(&g_14ab4e8d0);
    if (*(uint64_u *)&g_14ab4e900 != 0) {
        v1 = *(ptr_u *)&g_14ab4e8f8;
        for (;;) {
            if (v1 == NULL) continue;
            for (;;) {
                v2 = (struct s_143a20620_32 *)v1->f0x10_64;
                if (v2 != NULL) {
                    v1 = v2;
                } else {
                    break;
                }
            }
            sub_141ae1e90(v1);
            v3 = *(ptr_u *)&g_14ab4e8f8;
            if (v3 != NULL) {
                for (;;) {
                    v4 = (struct s_143a20620_33 *)v3->f0x10_64;
                    if (v4 != NULL) {
                        v3 = v4;
                    } else {
                        break;
                    }
                }
                sub_141d11290(&g_14ab4e8f8, &local_c8, v3);
            }
            v5 = (uint32_t)(((uint64_t)v1 - *(uint64_u *)&g_14ab4e7e0) >> 4) * 0x677d46cf;
            v6 = *(uint32_u *)&g_14ab4e800 <= v5 ? 0xffffffff : v5;
            v7 = (uint8_t)v6 & 0x1f;
            v8 = v6 >> 5 << 2;
            v9 = *(uint64_u *)&g_14ab4e7e8 + v8;
            v10 = atomic_and32(v9, rol32(0xfffffffe, v7));
            v11 = *(uint64_u *)&g_14ab4e7f0 + v8;
            v12 = atomic_or32(v11, shl32(1, v7));
            if (*(uint64_u *)&g_14ab4e900 == 0) break;
            v1 = *(ptr_u *)&g_14ab4e8f8;
        }
    }
    sub_140522430(&g_14ab4e8d0);
    local_c8 = (uint64_t)&g_14ab4e7d0;
    *(ptr_u *)local_48 = &local_c8;
    *(ptr_u *)&local_48[8] = (void *)sub_143a0eac0;
    *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1454d61c0(local_48);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    sub_1454d6070(local_68);
    sub_1400fd6e0(&g_14ab50990);
    v13 = *(uint32_u *)&g_14ab509c0;
    if (v13 >= 1) {
        v14 = *(ptr_u *)&g_14ab509b8;
        v15 = 0;
        for (;;) {
            v16 = *(ptr_u *)(v14 + (v15 << 3));
            if (v16 != NULL) break;
            v15 = v15 + 1;
            if ((uint64_t)v13 == v15) goto L_b21;
        }
        do {
            sub_141180ac0(v16->f0x10_64);
            v17 = (uint32_t)((v16->f0x10_64 - *(uint64_u *)&g_14ab4e860) >> 4) * 0xb6db6db7;
            v18 = *(uint32_u *)&g_14ab4e880 <= v17 ? 0xffffffff : v17;
            v19 = (uint8_t)v18 & 0x1f;
            v20 = v18 >> 5 << 2;
            v21 = *(uint64_u *)&g_14ab4e868 + v20;
            v22 = atomic_and32(v21, rol32(0xfffffffe, v19));
            v23 = *(uint64_u *)&g_14ab4e870 + v20;
            v24 = atomic_or32(v23, shl32(1, v19));
            v16 = (struct s_143a20620_34 *)v16->f0x18_64;
            if (v16 != NULL) continue;
            v25 = *(uint32_u *)&g_14ab509c0;
            v26 = v15 + 1;
            if (v26 >= v25) continue;
            v27 = *(ptr_u *)&g_14ab509b8;
            v28 = (int64_t)v26 + 1;
            for (;;) {
                v16 = *(ptr_u *)(v27 + (v28 << 3) - 8);
                if (v16 != NULL) break;
                if (v28 < v25) {
                    v28 = v28 + 1;
                } else {
                    break;
                }
            }
            v15 = v28 - 1;
        } while (v16 != NULL);
    }
L_b21:
    sub_145ef69a0();
    sub_140522430(&g_14ab50990);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    sub_145585a50(local_88);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    sub_145585bb0(local_a8);
    v29 = *(uint32_u *)&g_14ab54e80;
    v30 = *(ptr_u *)&g_14ab54e88;
    if (__builtin_expect(!!(v29 == 0), 0)) {
        v31 = 0;
    } else {
        v32 = v30;
        v31 = 0;
        while (*(uint64_u *)v32 == 0) {
            v31 = v31 + 1;
            if (v29 == v31) goto L_b34;
            v32 = v32 + 16;
        }
    }
    if ((uint32_t)v31 != v29) {
        for (;;) {
            v33 = *(ptr_u *)(v30 + ((uint64_t)(uint32_t)v31 << 4) + 8);
            if (v33 != NULL) {
                sub_1415acfd0(v33);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v33, 96);
            }
            for (;;) {
                v34 = (uint32_t)v31 + 1;
                if (v34 >= v29) {
                    if (v34 == v29) {
                        v30 = *(ptr_u *)&g_14ab54e88;
                        goto L_b34;
                    }
                    v31 = v34;
                } else {
                    if (*(uint64_u *)(v30 + ((uint64_t)v34 << 4)) != 0) break;
                    v31 = v34;
                }
            }
            v31 = v34;
        }
    }
L_b34:
    v35 = *(uint32_u *)&g_14ab54e84;
    for (;;) {
        if (v35 == 0) break;
        if (*(uint64_u *)v30 != 0) {
            v36 = v35 - 1;
            *(uint64_u *)v30 = 0;
            *(uint32_u *)&g_14ab54e84 = v36;
            v35 = v36;
        }
        v30 = v30 + 16;
    }
    return;
}

void sub_143a20930(struct s_143a20930_0 *a1, uint64_t a2)
{
    uint128_t v1, v2, v3, v4, v5;
    int32_t v6, v7, v8, v9;
    uint64_t v10, v11;
    int32_t v12, v13, v14, v17, v19, v20, v21, v22;
    uint8_t v15, v16;
    void *v18;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = *(uint128_t *)a1;
    v2 = a1->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_fadd32x4(v3, v1);
    v5 = v_fsub32x4(v1, v3);
    v6 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3))));
    v7 = f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3))));
    local_54 = v7;
    if (v6 >= v7) {
        return;
    }
    v8 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v5)));
    v9 = f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)v4)));
    local_58 = v8;
    if (v8 >= v9) {
        return;
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v11 = (uint32_t)v6;
    do {
        v12 = local_58;
        *(uint64_u *)&local_50[8] = v11;
        v13 = (uint32_t)(v11 << 1) & 2;
        v14 = ((uint32_t)v11 & 0x3e) >> 1;
        do {
            v15 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            if (v15 != 0) {
                v16 = v15;
            } else {
                sub_1455db994();
                v16 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            v17 = *(uint32_u *)v10 & 6;
            v18 = *(ptr_u *)&g_14ab56068;
            v19 = *(uint32_u *)(*(uint64_u *)(v18 + ((uint64_t)*(uint32_u *)(g_14ab56088 + ((uint64_t)(v17 == 0) << 2)) << 3)) + 132) * v14 + ((v12 >> 1) & 0x1f);
            *(uint32_u *)local_50 = v19;
            *(uint8_t *)&local_50[4] = shl32(1, (uint8_t)((v12 & 1) | v13));
            if (v16 != 0) {
                v20 = v17;
            } else {
                sub_1455db994();
                v20 = *(uint32_u *)v10 & 6;
                v18 = *(ptr_u *)&g_14ab56068;
            }
            sub_1455c0560(*(uint64_u *)(v18 + ((uint64_t)*(uint32_u *)(g_14ab56088 + ((uint64_t)(v20 == 0) << 2)) << 3)), local_50, (uint32_t)a2);
            v21 = v12 + 1;
            v12 = v21;
        } while ((uint32_t)v9 != v12);
        v22 = (uint32_t)*(uint64_u *)&local_50[8] + 1;
        v11 = v22;
    } while (v22 != local_54);
    return;
}

void sub_143a20ad0(uint32_t a1)
{
    struct class_1464705a8 *v1;
    struct class_1464705a8 *v2;
    uint64_t v3, v4;
    struct s_143a20ad0_32 *v5;
    struct s_144faf600_0 *v6;
    struct s_144faf600_0 *v7;
    struct s_144faf600_0 *v8;
    struct s_143a20ad0_33 *v9;
    struct s_144faf600_0 *v10;
    struct s_144faf600_0 *v11;
    struct s_144faf600_0 *v12;
    struct s_141b78860_0 *v13;
    struct s_144faf600_0 *v14;
    struct s_143a20ad0_34 *v15;
    struct s_144faf600_0 *v16;
    struct s_143a20ad0_35 *v17;
    struct s_144faf600_0 *v18;

    sub_143a20d00(a1);
    *(uint16_u *)&g_14ab54e50 = 0;
    if (__builtin_expect(!!(a1 == 8), 0)) {
        sub_143a20620();
        sub_143a20d70(); return;
    }
    if (__builtin_expect(!!(a1 != 1), 0)) {
        return;
    }
    sub_1435ddaf0(&g_14ab56020);
    sub_1435ddaf0(&g_14ab56068);
    v1 = *(ptr_u *)&g_14ab551a8;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_14ab551a8 = 0;
    v2 = *(ptr_u *)&g_14ab551b0;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
    }
    *(uint64_u *)&g_14ab551b0 = 0;
    v3 = *(uint64_u *)&g_14ab551a0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = *(uint64_u *)&g_14ab55198;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint128_u *)&g_14ab55198 = 0;
    v5 = *(ptr_u *)&g_14ab56060;
    if (v5 != NULL) {
        v6 = (struct s_144faf600_0 *)v5->f0x0_64;
        if (v6 != NULL) {
            sub_144faf600(v6);
            v5->f0x0_64 = 0;
        }
        v7 = (struct s_144faf600_0 *)v5->f0x8_64;
        if (v7 != NULL) {
            sub_144faf600(v7);
            v5->f0x8_64 = 0;
        }
        v8 = (struct s_144faf600_0 *)v5->f0x10_64;
        if (v8 != NULL) {
            sub_144faf600(v8);
            v5->f0x10_64 = 0;
        }
        sub_142495980(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
    }
    v9 = *(ptr_u *)&g_14ab56208;
    if (v9 != NULL) {
        v10 = (struct s_144faf600_0 *)v9->f0x0_64;
        if (v10 != NULL) {
            sub_144faf600(v10);
            v9->f0x0_64 = 0;
        }
        v11 = (struct s_144faf600_0 *)v9->f0x8_64;
        if (v11 != NULL) {
            sub_144faf600(v11);
            v9->f0x8_64 = 0;
        }
        v12 = (struct s_144faf600_0 *)v9->f0x10_64;
        if (v12 != NULL) {
            sub_144faf600(v12);
            v9->f0x10_64 = 0;
        }
        sub_142495980(v9);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 64);
    }
    v13 = *(ptr_u *)&g_14ab56118;
    if (v13 != NULL) {
        sub_141b78860(v13);
        *(uint64_u *)&g_14ab56118 = 0;
    }
    v14 = *(ptr_u *)&g_14ab56110;
    if (v14 != NULL) {
        sub_144faf600(v14);
        *(uint64_u *)&g_14ab56110 = 0;
    }
    v15 = *(ptr_u *)&g_14ab56128;
    v16 = (struct s_144faf600_0 *)v15->f0x8_64;
    sub_141b78860(v15);
    sub_144faf600(v16);
    *(uint64_u *)&g_14ab56128 = 0;
    v17 = *(ptr_u *)&g_14ab56120;
    v18 = (struct s_144faf600_0 *)v17->f0x8_64;
    sub_141b78860(v17);
    *(uint64_u *)&g_14ab56120 = 0;
    sub_144faf600(v18);
    sub_14529c130(*(uint64_u *)&g_14ab56108);
    *(uint64_u *)&g_14ab56108 = 0;
    sub_143a13860(); return;
}

void sub_143a20d00(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v6;
    void *v3;

    if (a1 != 1) {
        return;
    }
    v1 = *(uint32_u *)(sub_145171180() + 88);
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)&g_14ab56258;
            v4 = v2 << 3;
            v5 = *(uint64_u *)(v3 + v4);
            if (v5 != 0) {
                sub_144d9c130(v5);
                v3 = *(ptr_u *)&g_14ab56258;
            }
            *(uint64_u *)(v3 + v4) = 0;
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    v6 = *(uint64_u *)&g_14ab56258;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_14ab56258 = 0;
    return;
}

void sub_143a20d70(void)
{
    struct s_143a0f630_16 *v1;

    for (;;) {
        if (*(uint64_u *)&g_14ab509f8 == 0) break;
        v1 = (struct s_143a0f630_16 *)sub_143a0f630();
        if (v1 != NULL) {
            sub_1458f9c50(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
        }
    }
    return;
}
