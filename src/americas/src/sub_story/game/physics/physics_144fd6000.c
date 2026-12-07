#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fd6000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_140129490.h"
#include "americas/src/sub_story/game/audio/audio_1401294b0.h"
#include "americas/src/sub_story/game/network/network_1401294f0.h"
#include "americas/src/sub_story/game/scene/scene_1401298b0.h"
#include "americas/src/sub_story/game/system/system_140129960.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b220.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/vfx/GpuParticleSort.h"
#include "americas/src/sub_story/game/vfx/vfx_141af3c50.h"
#include "americas/src/sub_story/game/vfx/vfx_141af3ff0.h"
#include "americas/src/sub_story/game/system/system_141f794a0.h"
#include "americas/src/sub_story/game/peds/peds_144adbe00.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/physics/physics_144e6c270.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/system/system_144fd70c0.h"
#include "americas/src/sub_story/game/physics/physics_144fd7120.h"
#include "americas/src/sub_story/game/physics/physics_144fd7370.h"
#include "americas/src/sub_story/game/physics/physics_144fd89c0.h"
#include "americas/src/sub_story/game/peds/peds_14506d4f0.h"
#include "americas/src/sub_story/game/peds/peds_145161c50.h"
#include "americas/src/sub_story/game/system/system_1451fb620.h"
#include "americas/src/sub_story/game/task/ai_14524c0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dff30.h"

int32_t sub_144fd6000(struct s_144fd6260_0 *a1, struct s_144fd61e0_0 *a2, struct s_144fd61d0_2 *a3)
{
    uint64_t rbp;
    int64_t v1, v3, v4, v7, v8, v12, v14, v16;
    uint8_t v2, v6;
    void *v5, *v13;
    float v9;
    int64_t v10;
    uint32_t v11, v15;
    uint64_t local_60;
    uint128_t local_58;

    v1 = (rbp & 0xffffffffffffff00) | 1;
    v2 = *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1);
    v3 = sub_144fd6260(a1, a2, a3, 1);
    v4 = *(uint64_u *)&g_14a924830;
    v5 = (void *)a1 + 640;
    v6 = *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1);
    v7 = *(uint64_u *)(*(uint64_u *)&g_146b16378 + 144);
    if (__builtin_expect(!!(v7 != (uint64_t)sub_144fd61d0), 0)) {
        v8 = ((fn_t)v7)(v4, a2, a3, *(uint32_u *)(v5 + ((uint32_t)v6 << 7) + 108));
    } else {
        v8 = sub_144fd61d0(__noarg, __noarg, a3);
    }
    if ((uint8_t)v8 != 0) {
        sub_144fd61b0(a2);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_14524caf0(a1, a3, (uint8_t)v3, 1) == 0) {
        v1 = 0;
        sub_144fd61b0(a2);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v9 = *(float_u *)((void *)a1 + ((uint64_t)v2 << 2) + 0x60c4);
    if ((int32_t)(as_u32(v9) & 0x7fffffff) > 2139095039) {
        v1 = 0;
        sub_144fd61b0(a2);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v10 = f32_to_i64_trunc(v9);
    local_60 = v10;
    if ((uint32_t)v10 > 0xc7ff) {
        v1 = 0;
        sub_144fd61b0(a2);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v11 = *(uint32_u *)((void *)a1 + (uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) * 0x2d78 + 0x3100);
    if (v11 == 0) {
        v1 = 0;
        sub_144fd61b0(a2);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v12 = ((uint32_t)(uint8_t)v3 << 4) + (uint64_t)g_14a924b90;
    v13 = (void *)a1 + 968;
    v14 = 0;
    v1 = 0;
    do {
        v15 = (uint32_t)sub_140129490(*(uint32_u *)(v13 + (uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) * 0x2d78), local_60, (uint8_t)v3);
        if (v15 != 0) {
            v16 = *(uint32_u *)(v5 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 108);
            local_58 = *(uint128_u *)v12;
            sub_144fd7370(a2, &local_58, v16, (uint32_t)v14, v15);
            v1 = (v1 & 0xffffffffffffff00) | 1;
        }
        v14 = v14 + 1;
        v13 = v13 + 164;
    } while (v11 != v14);
    sub_144fd61b0(a2);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_144fd61b0(struct s_144fd61e0_0 *a1)
{
    sub_144fd61c0(a1, *(uint16_u *)&g_14a92d60e); return;
}

void sub_144fd61c0(struct s_144fd61e0_0 *a1, uint16_t a2)
{
    sub_144fd61e0(a1, a2); return;
}

int8_t sub_144fd61d0(uint64_t a1, uint64_t a2, struct s_144fd61d0_2 *a3)
{
    return sub_144ed92b0(a3->f0x3bc_32);
}

void sub_144fd61e0(struct s_144fd61e0_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v4;
    struct s_144fd61e0_32 *v2;

    v1 = *(uint64_u *)(a1->f0x0_64 + 328);
    if (v1 != (uint64_t)sub_140051e80) {
        ((fn_t)v1)(a1, a2, sub_140051e80); return;
    }
    if ((uint16_t)a2 != 0) {
        v2 = (struct s_144fd61e0_32 *)a1->f0x8_64;
        v3 = (uint32_t)(uint16_t)a2 >> 2;
        v4 = (uint64_t)v2 + (v3 << 3) + 64;
        if (*(uint64_u *)v4 != 0) {
            *(uint64_u *)v4 = 0;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)a2 & 3));
            sub_144e2f870(v2, (uint16_t)a2, 0);
            *(uint16_u *)((void *)v2 + (v3 << 1) + 0x6200) = 0;
        }
    }
    return;
}

int32_t sub_144fd6260(struct s_144fd6260_0 *a1, struct s_144fd6260_1 *a2, struct s_144fd6260_2 *a3, uint64_t a4)
{
    struct s_144fd6260_32 *v1;
    uint8_t v2, v10, v27, v28, v33, v34;
    uint64_t v3, v4, v7, v39, v41, v45, v46, v48, v50, v51, v53, v54, v56, v57, v60, v61, v63, v64, v65,
        v67, v69;
    struct s_144e6cf90_0 *v5;
    struct s_144fd6260_33 *v6;
    uint16_t v8, v15, v16, v38, v47, v52, v58, v66;
    struct s_144fd6260_34 *v9, *v49, *v55, *v62, *v68;
    uint32_t v11, v12, v14, v17, v18, v19, v20, v21, v22, v23, v24, v26, v29, v30, v31, v32, v36, v37,
        v40, v42, v44;
    struct s_144fd6260_37 *v13;
    struct s_144fd6260_39 *v25;
    bool v35, v43;
    struct s_144fd6260_36 *v59;
    uint16_t local_98;
    uint8_t local_83;
    uint8_t local_82[10];
    uint8_t local_78[6];
    uint8_t local_70[6];
    uint8_t local_6a[42];

    v1 = *(ptr_u *)&g_14a943ab0;
    *(uint8_t *)local_82 = 0;
    local_83 = 0;
    v2 = a4;
    if (*(uint8_t *)((void *)a1 + (uint64_t)v1->f0x1_8 * 0x2d78 + 0x3104) == 1) {
        sub_1401294b0(*(uint64_u *)(a1->f0x88_64 + 48), a1->f0x90_64, local_82, &local_83);
    }
    if (*(uint8_t *)local_82 == 1) {
        v3 = (uint32_t)sub_140129960(a2, a3);
    } else {
        v3 = 0;
    }
    v4 = sub_144fd6810(a1, a3, v3, local_83, (uint8_t)a4);
    v5 = *(ptr_u *)&g_14a92d460;
    v6 = *(ptr_u *)((void *)v5 + ((uint64_t)(uint32_t)sub_144e6cf90(v5) << 3));
    v7 = *(uint64_u *)(a2->f0x0_64 + 432);
    if (__builtin_expect(!!(v7 != (uint64_t)sub_144fd7120), 1)) {
        ((fn_t)v7)(a2, v6, 1);
    } else if (v6 != NULL) {
        v8 = v6->f0x12_16;
        if ((uint16_t)(v8 - 1) < *(uint16_u *)&g_14a943ab8) {
            v9 = (struct s_144fd6260_34 *)a2->f0x8_64;
            v10 = v9->f0x12295_8;
            *(uint8_t *)&local_82[1] = a4;
            v9->f0x121a4_8 = 1;
            *(uint32_u *)local_70 = 0xffffffff;
            *(uint16_u *)&local_70[4] = 0xffff;
            v11 = v10 == 0 ? (uint32_t)65 : 257;
            if (v9->f0x1220c_8 == 1) {
                v12 = v9->f0x12190_32;
                v13 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v8 << 3) - 8);
                v14 = v9->f0x12194_32;
                v15 = v13->f0x80_16;
                if (__builtin_expect(!!(v15 != 1), 0)) {
                    *(uint32_u *)&local_6a[14] = v11;
                    *(ptr_u *)&local_6a[34] = v9;
                    *(uint32_u *)&local_6a[18] = v14;
                    sub_144dbe210(local_70, local_6a, v6);
                    v16 = *(uint16_u *)&local_6a[2];
                    if (v16 < 32) {
                        v2 = v12;
                        goto L_b30;
                    }
                    v18 = *(uint16_u *)&local_6a[4];
                    v17 = *(uint16_u *)local_6a;
                    *(uint32_u *)&local_6a[10] = v18;
                    v19 = v17 & 0xf;
                    v20 = (uint32_t)v16 & 0xf;
                    v21 = v17 >> 5;
                    v22 = v18 >> 12;
                    v23 = ((uint32_t)v16 >> 5) + v21;
                    *(uint32_u *)&local_82[6] = v21;
                    *(uint32_u *)&local_6a[22] = v20 + v19;
                    v24 = v22 - v20;
                    v25 = (void *)v13 + ((uint64_t)(v12 * v15) << 3) + ((uint64_t)(v22 * v21 + v19) << 3) + 132;
                    *(ptr_u *)&local_6a[26] = v25;
                    v26 = v19;
                    v27 = 0;
                    v28 = 0;
                    v29 = v21;
                    do {
                        v30 = *(uint32_u *)&local_6a[18];
                        v31 = v25->f0x4_32;
                        v32 = v26 + 1;
                        v33 = v27 | (v31 == v30);
                        v34 = v28 | (v31 != v30);
                        v35 = v32 == *(uint32_u *)&local_6a[22];
                        v36 = v29 + v35;
                        v25 = (void *)v25 + ((uint64_t)(v35 ? v24 : 0) << 3) + 8;
                        v26 = v35 ? v19 : v32;
                        v27 = v33;
                        v28 = v34;
                        v29 = v36;
                    } while (v29 != v23);
                    v37 = *(uint32_u *)&local_6a[22];
                    v9 = *(ptr_u *)&local_6a[34];
                    if ((v34 & 1) != 0) {
                        *(uint32_u *)&local_6a[6] = v19;
                        if ((v33 & 1) == 0) {
                            v2 = v37;
                            goto L_b30;
                        }
                        *(uint32_u *)&local_6a[10] = *(uint32_u *)&local_6a[10] & 0xf000;
                        *(uint32_u *)&local_82[2] = *(uint32_u *)&local_6a[6];
                        do {
                            if (*(uint32_u *)(*(uint64_u *)&local_6a[26] + 4) == *(uint32_u *)&local_6a[18]) {
                                v38 = *(uint32_u *)&local_6a[10];
                                *(uint16_u *)local_78 = (*(uint32_u *)&local_82[6] << 5) | (*(uint32_u *)&local_82[2] & 0xf);
                                *(uint16_u *)&local_78[2] = 33;
                                v39 = *(uint64_u *)&local_6a[34];
                                *(uint16_u *)&local_78[4] = v38;
                                sub_14506d4f0(v39, 0, v6, local_78, (uint16_t)*(uint32_u *)&local_6a[14]);
                            }
                            v40 = *(uint32_u *)&local_82[6];
                            v41 = *(uint64_u *)&local_6a[26];
                            v42 = *(uint32_u *)&local_82[2] + 1;
                            v43 = v42 == v37;
                            *(uint32_u *)&local_82[2] = v43 ? *(uint32_u *)&local_6a[6] : v42;
                            v44 = v40 + v43;
                            *(uint32_u *)&local_82[6] = v44;
                            *(uint64_u *)&local_6a[26] = v41 + ((uint64_t)(v43 ? v24 : 0) << 3) + 8;
                        } while (v44 != v23);
                        v2 = v37;
                        goto L_b30;
                    }
                    *(uint16_u *)&local_78[4] = *(uint16_u *)&local_70[4];
                    *(uint32_u *)local_78 = *(uint32_u *)local_70;
                    local_98 = *(uint32_u *)&local_6a[14];
                    v45 = (uint64_t)local_78;
                    v2 = v37;
                } else {
                    if (*(uint32_u *)((void *)v13 + ((uint64_t)v12 << 3) + 136) != v14) {
                        v2 = v12;
                        goto L_b30;
                    }
                    local_98 = v11;
                    *(uint32_u *)local_6a = 0xffffffff;
                    *(uint16_u *)&local_6a[4] = 0xffff;
                    v45 = (uint64_t)local_6a;
                    v2 = v12;
                }
                sub_14506d4f0(v9, 0, v6, v45, local_98);
            }
        L_b30:
            v2 = *(uint8_t *)&local_82[1];
        }
    }
    v46 = v6->f0x28_64;
    v47 = *(uint16_u *)&g_14a92d606;
    v48 = *(uint64_u *)(a2->f0x0_64 + 208);
    if (__builtin_expect(!!(v48 != (uint64_t)sub_1452dff30), 1)) {
        ((fn_t)v48)(a2, v47, v46);
    } else if (v47 != 0) {
        v49 = (struct s_144fd6260_34 *)a2->f0x8_64;
        v50 = (uint32_t)v47 >> 2;
        v51 = (uint64_t)v49 + (v50 << 3) + 64;
        if (*(uint64_u *)v51 != v46) {
            *(uint64_u *)v51 = v46;
            v49->f0x20_64 = v49->f0x20_64 | ((uint64_t)1 << ((uint8_t)v47 & 3));
            sub_144e2f870(v49, v47, 0);
            *(uint16_u *)((void *)v49 + (v50 << 1) + 0x6200) = 0;
        }
    }
    v52 = *(uint16_u *)&g_14a92d60c;
    if (v52 != 0) {
        v53 = *(uint64_u *)&g_14a924d90;
        v54 = *(uint64_u *)(a2->f0x0_64 + 152);
        if (!(v54 != (uint64_t)sub_141f794a0)) {
            v55 = (struct s_144fd6260_34 *)a2->f0x8_64;
            v56 = (uint32_t)v52 >> 2;
            v57 = (uint64_t)v55 + (v56 << 3) + 0x5540;
            if (*(uint64_u *)v57 != v53) {
                *(uint64_u *)v57 = v53;
                v55->f0x20_64 = v55->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v52 & 3));
                sub_144e6cda0(v55, v52, 0);
                *(uint16_u *)((void *)v55 + (v56 << 1) + 0x70c0) = 0;
            }
        } else {
            ((fn_t)v54)(a2, v52, v53);
        }
    }
    v58 = *(uint16_u *)&g_14a92d614;
    v59 = *(ptr_u *)(a1->f0x90_64 + 440);
    v60 = *(uint64_u *)(a2->f0x0_64 + 320);
    if (v60 != (uint64_t)sub_1451fb620) {
        ((fn_t)v60)(a2, v58, v59);
    } else {
        if (v59 == NULL) {
            v61 = 0;
        } else {
            v61 = v59->f0x28_64;
        }
        if (v58 != 0) {
            v62 = (struct s_144fd6260_34 *)a2->f0x8_64;
            v63 = (uint32_t)v58 >> 2;
            v64 = (uint64_t)v62 + (v63 << 3) + 64;
            if (*(uint64_u *)v64 != v61) {
                *(uint64_u *)v64 = v61;
                v62->f0x20_64 = v62->f0x20_64 | ((uint64_t)1 << ((uint8_t)v58 & 3));
                sub_144e2f870(v62, v58, 0);
                *(uint16_u *)((void *)v62 + (v63 << 1) + 0x6200) = 0;
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_144fd69a0)(a1, a2, a3, *(uint16_u *)&g_14a92d60e);
    v65 = *(uint64_u *)&g_14a92d4d8;
    v66 = *(uint16_u *)&g_14a92d60a;
    v67 = *(uint64_u *)(a2->f0x0_64 + 144);
    if (v67 != (uint64_t)sub_145161c50) {
        ((fn_t)v67)(a2, v66, v65);
        v65 = __clobbered_r8;
    } else if (v66 != 0) {
        v68 = (struct s_144fd6260_34 *)a2->f0x8_64;
        v69 = (uint64_t)v68 + ((uint64_t)((uint32_t)v66 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v69 != v65) {
            *(uint64_u *)v69 = v65;
            v68->f0x20_64 = v68->f0x20_64 | ((uint64_t)16 << ((uint8_t)v66 & 3));
        }
    }
    if ((int8_t)a3->f0x3bc_8 < 0) {
        sub_1401298b0(a2, v2, v65);
    }
    return v4;
}

int32_t sub_144fd6810(struct s_144fd6810_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    int8_t v1, v2, v5, v7, v10;
    int32_t v3, v9;
    uint64_t v4;
    bool v6;
    struct s_144fd6810_36 *v8;

    v1 = a5;
    v2 = *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1);
    v3 = *(uint32_u *)(*(uint64_u *)(a1->f0x88_64 + 48) + 396);
    if (v3 > 2) {
        v4 = (uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) * 0x2d78;
        v5 = *(uint8_t *)((void *)a1 + v4 + 0x3104);
        v6 = (uint8_t)a3 != 0;
        if (!v6 && (uint8_t)a4 == 0) {
            v7 = 30;
            if (v5 == 0) {
                return v1 != 0 ? (uint32_t)v7 : (uint32_t)30;
            }
            if (*(uint8_t *)(*(uint64_u *)(a1->f0x88_64 + 48) + 424) != 1) {
                return v1 != 0 ? (uint32_t)v7 : (uint32_t)12;
            }
            if (*(uint8_t *)((void *)a1 + v2 + 0x60d8) == 1) {
                v8 = *(ptr_u *)&g_14a943ab0;
                v7 = 26 - *(uint8_t *)(a2 + v8->f0x1_8 + 1068);
                return v1 != 0 ? (uint32_t)v7 : (uint32_t)(uint8_t)(*(uint8_t *)(a2 + *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) + 1068) + 19);
            }
            v7 = 25;
            return v1 != 0 ? (uint32_t)v7 : (uint32_t)15;
        }
        v7 = 30;
        if (v5 == 0) {
            return v1 != 0 ? (uint32_t)v7 : (uint32_t)30;
        }
        if (*(uint8_t *)(*(uint64_u *)(a1->f0x88_64 + 48) + 424) != 1) {
            return v1 != 0 ? (uint32_t)v7 : (uint32_t)(uint8_t)((uint8_t)a4 == 0 ? (uint32_t)(uint8_t)(((uint8_t)a3 << 1) | 0xc) : 13);
        }
        v9 = a3 << 1;
        v10 = (uint8_t)a4 != 0 ? (v6 ? (uint32_t)((uint8_t)(a4 << 1) | 0x10) : 16) : (uint32_t)(uint8_t)((uint8_t)v9 + 15);
        if (*(uint8_t *)((void *)a1 + v2 + 0x60d8) == 1) {
            v7 = v6 ? 30 : (uint32_t)(uint8_t)(26 - *(uint8_t *)(a2 + *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) + 1068));
            return v1 != 0 ? (uint32_t)v7 : (uint32_t)(uint8_t)(v6 ? 30 : (uint32_t)(uint8_t)(*(uint8_t *)(a2 + *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) + 1068) + 19));
        }
        return v1 != 0 ? (uint32_t)25 : (uint32_t)v10;
    }
    v7 = 30;
    return v1 != 0 ? (uint32_t)v7 : (uint32_t)(uint8_t)((uint8_t)v3 + 9);
}

void sub_144fd69a0(struct s_144fd69a0_0 *a1, struct s_144fd69a0_1 *a2, void *a3)
{
    uint16_t v1, v13, v14, v17, v21, v22, v45, v49, v51, v56, v64, v70, v77;
    struct s_144fd69a0_32 *v2;
    struct s_144fd69a0_33 *v3;
    uint64_t v4, v6, v7, v8, v9, v11, v50, v52, v54, v55, v58, v59, v61, v62, v63, v65, v67, v68, v71,
        v72, v74, v75, v78, v79, v81, v82;
    struct s_144fd69a0_34 *v5, *v15, *v53, *v60, *v66, *v73, *v80;
    struct s_144fd69a0_36 *v10;
    struct s_144fd69a0_37 *v12;
    uint8_t v16, v34, v35, v40, v41;
    uint32_t v18, v20, v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v36, v37, v38, v39, v43, v44,
        v46, v48;
    struct s_144fd69a0_43 *v19;
    struct s_144fd69a0_44 *v32;
    bool v42, v47;
    void *v57;
    struct s_144fd69a0_39 *v69;
    struct s_144fd69a0_40 *v76;
    struct s_144fd69a0_42 *v83;
    uint32_t local_88;
    uint8_t local_84[6];
    uint8_t local_7c[20];
    uint8_t local_66[38];

    sub_1401294f0(a1, a2, a3);
    v1 = *(uint16_u *)&g_14a92d616;
    if (v1 != 0) {
        v2 = (struct s_144fd69a0_32 *)a1->f0x98_64;
        if (v2 != NULL) {
            v3 = (struct s_144fd69a0_33 *)sub_144fd7070(v2->f0x60_64);
            v4 = *(uint64_u *)(a2->f0x0_64 + 320);
            if (v4 != (uint64_t)sub_1451fb620) {
                ((fn_t)v4)(a2, v1, v3);
            } else {
                v5 = (struct s_144fd69a0_34 *)a2->f0x8_64;
                if (v3 == NULL) {
                    v6 = 0;
                } else {
                    v6 = v3->f0x28_64;
                }
                v7 = (uint32_t)v1 >> 2;
                v8 = (uint64_t)v5 + (v7 << 3) + 64;
                if (*(uint64_u *)v8 != v6) {
                    *(uint64_u *)v8 = v6;
                    v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
                    sub_144e2f870(v5, v1, 0);
                    *(uint16_u *)((void *)v5 + (v7 << 1) + 0x6200) = 0;
                }
            }
        }
    }
    v9 = *(uint64_u *)(*(uint64_u *)&g_146b16378 + 176);
    if (v9 != (uint64_t)sub_144fd7060) {
        v10 = (struct s_144fd69a0_36 *)((fn_t)v9)(*(uint64_u *)&g_14a924830);
    } else {
        v10 = (struct s_144fd69a0_36 *)((uint64_t (*)(FD_ANYARGS))sub_144fd7060)(96);
    }
    if (v10 != NULL) {
        v11 = *(uint64_u *)(a2->f0x0_64 + 416);
        if (v11 != (uint64_t)sub_144fd89c0) {
            ((fn_t)v11)(a2, v10, 1);
        } else {
            v12 = (struct s_144fd69a0_37 *)v10->f0x8_64;
            v13 = v12->f0x12_16;
            if ((uint16_t)(v13 - 1) < *(uint16_u *)&g_14a943ab8) {
                v14 = v10->f0x16_16;
                v15 = (struct s_144fd69a0_34 *)a2->f0x8_64;
                *(ptr_u *)&local_66[30] = a1;
                v16 = v15->f0x12295_8;
                v17 = v16 == 0 ? (uint32_t)65 : 257;
                *(uint16_u *)&local_84[4] = v14;
                *(uint32_u *)local_84 = v10->f0x12_32;
                v15->f0x121a4_8 = 1;
                if (v15->f0x1220c_8 == 1) {
                    v18 = v15->f0x12190_32;
                    v19 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v13 << 3) - 8);
                    v20 = v15->f0x12194_32;
                    v21 = v19->f0x80_16;
                    if (v21 != 1) {
                        *(uint32_u *)&local_7c[16] = v20;
                        *(ptr_u *)&local_66[22] = v15;
                        *(ptr_u *)&local_66[14] = v12;
                        ((int32_t (*)(FD_ANYARGS))sub_144dbe210)(local_84, local_66, v12, 65);
                        v22 = *(uint16_u *)&local_66[2];
                        if (v22 < 32) goto L_b38;
                        v23 = *(uint16_u *)local_66;
                        v24 = *(uint16_u *)&local_66[4];
                        v25 = (uint32_t)v22 & 0xf;
                        *(uint32_u *)&local_7c[12] = v24;
                        v26 = v23 & 0xf;
                        v27 = v23 >> 5;
                        v28 = v24 >> 12;
                        v29 = v25 + v26;
                        v30 = ((uint32_t)v22 >> 5) + v27;
                        local_88 = v27;
                        v31 = v28 - v25;
                        v32 = (void *)v19 + ((uint64_t)(v18 * v21) << 3) + ((uint64_t)(v28 * v27 + v26) << 3) + 132;
                        *(ptr_u *)&local_66[6] = v32;
                        v33 = v26;
                        v34 = 0;
                        v35 = 0;
                        v36 = v27;
                        do {
                            v37 = *(uint32_u *)&local_7c[16];
                            v38 = v32->f0x4_32;
                            v39 = v33 + 1;
                            v40 = v34 | (v38 == v37);
                            v41 = v35 | (v38 != v37);
                            v42 = v39 == v29;
                            v43 = v36 + v42;
                            v32 = (void *)v32 + ((uint64_t)(v42 ? v31 : 0) << 3) + 8;
                            v33 = v42 ? v26 : v39;
                            v34 = v40;
                            v35 = v41;
                            v36 = v43;
                        } while (v36 != v30);
                        v12 = *(ptr_u *)&local_66[14];
                        v15 = *(ptr_u *)&local_66[22];
                        if ((v41 & 1) != 0) {
                            *(uint32_u *)&local_7c[8] = v26;
                            if ((v40 & 1) == 0) goto L_b38;
                            *(uint32_u *)&local_7c[12] = *(uint32_u *)&local_7c[12] & 0xf000;
                            v44 = *(uint32_u *)&local_7c[8];
                            do {
                                if (*(uint32_u *)(*(uint64_u *)&local_66[6] + 4) == *(uint32_u *)&local_7c[16]) {
                                    *(uint16_u *)local_7c = (local_88 << 5) | (v44 & 0xf);
                                    v45 = *(uint32_u *)&local_7c[12];
                                    *(uint16_u *)&local_7c[2] = 33;
                                    *(uint16_u *)&local_7c[4] = v45;
                                    sub_14506d4f0(*(uint64_u *)&local_66[22], 0, *(uint64_u *)&local_66[14], local_7c, v17);
                                }
                                v46 = v44 + 1;
                                v47 = v46 == v29;
                                v44 = v47 ? *(uint32_u *)&local_7c[8] : v46;
                                v48 = local_88 + v47;
                                *(uint64_u *)&local_66[6] = *(uint64_u *)&local_66[6] + ((uint64_t)(v47 ? v31 : 0) << 3) + 8;
                                local_88 = v48;
                            } while (v48 != v30);
                            goto L_b38;
                        }
                        v49 = *(uint16_u *)&local_84[4];
                        *(uint32_u *)local_7c = *(uint32_u *)local_84;
                        *(uint16_u *)&local_7c[4] = v49;
                        v50 = (uint64_t)local_7c;
                    } else {
                        if (*(uint32_u *)((void *)v19 + ((uint64_t)v18 << 3) + 136) != v20) goto L_b38;
                        *(uint32_u *)local_66 = 0xffffffff;
                        *(uint16_u *)&local_66[4] = 0xffff;
                        v50 = (uint64_t)local_66;
                    }
                    sub_14506d4f0(v15, 0, v12, v50, v17);
                }
            L_b38:
                a1 = *(ptr_u *)&local_66[30];
            }
        }
        v51 = *(uint16_u *)&g_14a92d618;
        v52 = *(uint64_u *)(a2->f0x0_64 + 208);
        if (v52 != (uint64_t)sub_1452dff30) {
            ((fn_t)v52)(a2, v51, v10);
        } else if (v51 != 0) {
            v53 = (struct s_144fd69a0_34 *)a2->f0x8_64;
            v54 = (uint32_t)v51 >> 2;
            v55 = (uint64_t)v53 + (v54 << 3) + 64;
            if (*(uint64_u *)v55 != (uint64_t)v10) {
                *(ptr_u *)v55 = v10;
                v53->f0x20_64 = v53->f0x20_64 | ((uint64_t)1 << ((uint8_t)v51 & 3));
                sub_144e2f870(v53, v51, 0);
                *(uint16_u *)((void *)v53 + (v54 << 1) + 0x6200) = 0;
            }
        }
    }
    v56 = *(uint16_u *)&g_14a92d61a;
    v57 = a3 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 5);
    v58 = *(uint64_u *)(v57 + 4136);
    v59 = *(uint64_u *)(a2->f0x0_64 + 208);
    if (__builtin_expect(!!(v59 != (uint64_t)sub_1452dff30), 0)) {
        ((fn_t)v59)(a2, v56, v58);
    } else if (v56 != 0) {
        v60 = (struct s_144fd69a0_34 *)a2->f0x8_64;
        v61 = (uint32_t)v56 >> 2;
        v62 = (uint64_t)v60 + (v61 << 3) + 64;
        if (*(uint64_u *)v62 != v58) {
            *(uint64_u *)v62 = v58;
            v60->f0x20_64 = v60->f0x20_64 | ((uint64_t)1 << ((uint8_t)v56 & 3));
            sub_144e2f870(v60, v56, 0);
            *(uint16_u *)((void *)v60 + (v61 << 1) + 0x6200) = 0;
        }
    }
    v63 = *(uint64_u *)(v57 + 4144);
    v64 = *(uint16_u *)&g_14a92d61c;
    v65 = *(uint64_u *)(a2->f0x0_64 + 208);
    if (v65 != (uint64_t)sub_1452dff30) {
        ((fn_t)v65)(a2, v64, v63);
    } else if (v64 != 0) {
        v66 = (struct s_144fd69a0_34 *)a2->f0x8_64;
        v67 = (uint32_t)v64 >> 2;
        v68 = (uint64_t)v66 + (v67 << 3) + 64;
        if (*(uint64_u *)v68 != v63) {
            *(uint64_u *)v68 = v63;
            v66->f0x20_64 = v66->f0x20_64 | ((uint64_t)1 << ((uint8_t)v64 & 3));
            sub_144e2f870(v66, v64, 0);
            *(uint16_u *)((void *)v66 + (v67 << 1) + 0x6200) = 0;
        }
    }
    v69 = *(ptr_u *)&g_14a92d678;
    v70 = *(uint16_u *)&g_14a92d610;
    v71 = *(uint64_u *)(a2->f0x0_64 + 200);
    if (v71 != (uint64_t)sub_144fd70c0) {
        ((fn_t)v71)(a2, v70, v69);
    } else {
        if (v69 == NULL) {
            v72 = 0;
        } else {
            v72 = v69->f0x28_64;
        }
        if (v70 != 0) {
            v73 = (struct s_144fd69a0_34 *)a2->f0x8_64;
            v74 = (uint32_t)v70 >> 2;
            v75 = (uint64_t)v73 + (v74 << 3) + 64;
            if (*(uint64_u *)v75 != v72) {
                *(uint64_u *)v75 = v72;
                v73->f0x20_64 = v73->f0x20_64 | ((uint64_t)1 << ((uint8_t)v70 & 3));
                sub_144e2f870(v73, v70, 0);
                *(uint16_u *)((void *)v73 + (v74 << 1) + 0x6200) = 0;
            }
        }
    }
    v76 = *(ptr_u *)&g_14a92d670;
    v77 = *(uint16_u *)&g_14a92d612;
    v78 = *(uint64_u *)(a2->f0x0_64 + 200);
    if (v78 != (uint64_t)sub_144fd70c0) {
        ((fn_t)v78)(a2, v77, v76);
    } else {
        if (v76 == NULL) {
            v79 = 0;
        } else {
            v79 = v76->f0x28_64;
        }
        if (v77 != 0) {
            v80 = (struct s_144fd69a0_34 *)a2->f0x8_64;
            v81 = (uint32_t)v77 >> 2;
            v82 = (uint64_t)v80 + (v81 << 3) + 64;
            if (*(uint64_u *)v82 != v79) {
                *(uint64_u *)v82 = v79;
                v80->f0x20_64 = v80->f0x20_64 | ((uint64_t)1 << ((uint8_t)v77 & 3));
                sub_144e2f870(v80, v77, 0);
                *(uint16_u *)((void *)v80 + (v81 << 1) + 0x6200) = 0;
            }
        }
    }
    v83 = *(ptr_u *)((void *)a1 + (uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) * 0x2d78 + 0x30f8);
    if (v83 != NULL) {
        VCALL(a2, 54)(a2, v83->f0x0_64, 1);
        VCALL(a2, 54)(a2, v83->f0x10_64, 1);
        VCALL(a2, 25)(a2, *(uint16_u *)&g_14a92d610, v83->f0x0_64);
        VCALL(a2, 25)(a2, *(uint16_u *)&g_14a92d612, v83->f0x10_64); return;
    }
    return;
}

uint64_t sub_144fd7060(void)
{
    return sub_144fd7090();
}

void *sub_144fd7070(struct s_144fd7070_0 *a1)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)a1->f0x80_64;
        if (v1 != NULL) {
            return v1;
        }
    }
    return *(ptr_u *)&g_14a92da38;
}

void *sub_144fd7090(void)
{
    struct s_144e6cf90_0 *v1;

    v1 = *(ptr_u *)&g_14ab56060;
    return *(ptr_u *)(*(uint64_u *)((void *)v1 + ((uint64_t)(uint32_t)sub_144e6cf90(v1) << 3)) + 40);
}
