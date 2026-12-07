#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_1400317a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c97d0.h"
#include "americas/src/sub_story/game/stats/stats_140a28030.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd4d50.h"
#include "americas/src/sub_story/game/task/ai_1423739d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144e30830.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/animation/animation_144f65d50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a90.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9380.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd29c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd29e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd2cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299260.h"
#include "americas/src/sub_story/game/task/ai_145321660.h"
#include "americas/src/sub_story/game/task/ai_145321810.h"
#include "americas/src/sub_story/game/peds/peds_145470560.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1401025a0_16 *sub_1401025a0(void)
{
    struct s_1401025a0_33 *v1;
    struct s_1401025a0_16 *v2;
    void *v3;
    uint64_t v4, v11, v12, v17, v18;
    struct s_1401025a0_37 *v5;
    struct s_1401025a0_39 *v6;
    struct s_1401025a0_40 *v7;
    struct s_1401025a0_41 *v8;
    struct s_1401025a0_42 *v9;
    uint8_t v10, v16;
    struct s_140102c90_0 *v13;
    struct s_140102c90_0 *v14;
    struct s_1401025a0_43 *v15;
    struct s_140102ed0_0 *v19;
    struct s_140102ed0_0 *v20;

    v1 = *(ptr_u *)&g_14751f5b0;
    if (*(uint8_t *)&g_149feffb1 == 0) {
        if (__builtin_expect(!!(!(*(float_u *)(v1->f0x0_64 + 500) > 0.0f)), 0)) {
            v2 = (struct s_1401025a0_16 *)v1->f0x8_64;
            if (v2 == NULL) {
                return v2;
            }
            if (!(v2->f0x1f4_f32 > 0.0f)) {
                return v2;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 4776;
    v5 = (struct s_1401025a0_37 *)sub_144e6b090(*(uint64_u *)v4);
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)v4, 22);
    sub_144fa7a70(v5->f0x8_64, 55);
    v6 = *(ptr_u *)&g_14751f5b0;
    v7 = (struct s_1401025a0_40 *)v6->f0x0_64;
    if (v7->f0x1fb_8 == 1) {
        sub_1401031f0(v7, v5);
    }
    v8 = (struct s_1401025a0_41 *)v6->f0x8_64;
    if (__builtin_expect(!!(v8 != NULL && v8->f0x1fb_8 == 1), 0)) {
        sub_1401031f0(v8, v5);
    }
    v9 = *(ptr_u *)&g_14751f5b0;
    v10 = v9->f0x10_8;
    v11 = sub_1400c71d0(v10);
    v12 = sub_145471e90(v10);
    v13 = (struct s_140102c90_0 *)v9->f0x0_64;
    if ((v9->f0x14_8 & 1) != 0) {
        sub_140102c90(v13, v5, (uint8_t)v11, (uint8_t)v12, v9->f0x1d_8, 0);
    }
    v14 = (struct s_140102c90_0 *)v9->f0x8_64;
    if (v14 != NULL && (v9->f0x14_8 & 2) != 0) {
        sub_140102c90(v14, v5, (uint8_t)v11, (uint8_t)v12, v9->f0x1d_8, v13);
    }
    sub_144fa7a90(v5->f0x8_64);
    if ((uint8_t)sub_1403c97d0(v1->f0x10_8) == 0) {
        sub_140fd4d50(0);
    }
    sub_140a28030();
    sub_144fa7a70(v5->f0x8_64, 55);
    v15 = *(ptr_u *)&g_14751f5b0;
    v16 = v15->f0x10_8;
    v17 = sub_1400c71d0(v16);
    v18 = sub_145471e90(v16);
    v19 = (struct s_140102ed0_0 *)v15->f0x0_64;
    if ((v15->f0x14_8 & 1) != 0) {
        sub_140102ed0(v19, v5, (uint8_t)v17, (uint8_t)v18, v15->f0x1d_8, 0);
    }
    v20 = (struct s_140102ed0_0 *)v15->f0x8_64;
    if (v20 != NULL && (v15->f0x14_8 & 2) != 0) {
        sub_140102ed0(v20, v5, (uint8_t)v17, (uint8_t)v18, v15->f0x1d_8, v19);
    }
    sub_144fa7a90(v5->f0x8_64);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return sub_140369a50(*(uint64_u *)v4, 23);
}

uint64_t sub_140102830(struct s_144fa9380_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v10, v11, v19, v21, v28, v32, v39, v42, v45, v48, v49, v50, v51;
    struct s_1400317a0_0 *v3;
    void *v4, *v12, *v13, *v17, *v22, *v29, *v33, *v38, *v43;
    struct s_140102830_35 *v7;
    bool v8;
    uint16_t v9;
    struct s_140102830_34 *v14;
    uint8_t v15, v16, v20, v24, v25, v27, v30, v31, v35, v36, v37, v40, v44, v46, v47;
    struct s_140102830_46 *v18;
    struct s_140102830_47 *v23;
    struct s_140102830_43 *v26;
    struct s_140102830_48 *v34;
    struct s_140102830_49 *v41;
    struct s_140102830_44 *v52;
    uint64_t local_48;

    v1 = a2;
    v2 = v1 + (uint64_t)g_147651190;
    if ((*(uint8_t *)v2 & 1) == 0) {
        v3 = (struct s_1400317a0_0 *)sub_144fd29c0(a2);
        if (v3 != NULL) {
            local_48 = (uint64_t)a1;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v4 = (void *)*(uint64_t __seg_gs *)0x58;
            v5 = *(uint64_u *)v4 + 4776;
            *(uint8_t *)(*(uint64_u *)v5 + 0x1220c) = 0;
            v6 = ((fn_t)*(uint64_u *)(g_146202af0 + (v1 << 3)))();
            if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v7 = *(ptr_u *)v5;
            v7->f0x1220c_8 = 1;
            if ((uint8_t)v6 != 0) {
                v8 = (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & *(uint32_u *)(*(uint64_u *)&g_147651178 + ((uint64_t)(a2 >> 5) << 2))) == 0;
                if (!v8) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v7 = *(ptr_u *)v5;
                    }
                    v9 = *(uint16_u *)&g_147651170;
                    if (v9 != 0) {
                        v10 = (uint32_t)v9 >> 2;
                        v11 = (uint64_t)v7 + (v10 << 3) + 64;
                        if (*(uint64_u *)v11 != 0) {
                            *(uint64_u *)v11 = 0;
                            v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
                            sub_144d9dcb0(v7, v9, 0);
                            *(uint16_u *)((void *)v7 + (v10 << 1) + 0x6200) = 0;
                        }
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_144e31500(*(uint64_u *)v5);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_144fd29e0(*(uint64_u *)v5, v3);
                if (!v8) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_144e310f0(*(uint64_u *)v5, v3, 0);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_144fd2cf0();
                }
            }
        }
        *(uint8_t *)v2 = 1;
    }
    sub_145299260(0xffffffff);
    sub_144f65d50();
    v12 = (void *)*(uint64_t __seg_gs *)0x58;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v13 = (void *)*(uint64_t __seg_gs *)0x58;
        v14 = *(ptr_u *)v13;
        v15 = v14->f0x1294_8;
        v16 = v15;
        if (*(uint8_t *)(*(uint64_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v17 = (void *)*(uint64_t __seg_gs *)0x58;
            v18 = *(ptr_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v19 = *(uint64_u *)v17 + 4368;
            v20 = *(uint8_t *)v19;
            v21 = ((uint64_t)(v15 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v21 = *(uint8_t *)v21 & 0xf7;
            if (__builtin_expect(!!(v18->f0x8_8 == 0), 0)) {
                sub_1455db994();
                v22 = (void *)*(uint64_t __seg_gs *)0x58;
                v23 = *(ptr_u *)(v22 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v24 = v14->f0x1294_8;
                v25 = v24;
                if (__builtin_expect(!!(v23->f0x8_8 == 0), 1)) {
                    sub_1455db994();
                    v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v27 = *(uint8_t *)v19;
                    v28 = ((uint64_t)(v24 + (uint32_t)v27) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v28 = *(uint32_u *)v28 & 0xffffffef;
                    if (v26->f0x8_8 != 0) {
                        v29 = (void *)v14 + 4756;
                        v30 = v27;
                        v31 = *(uint8_t *)v29;
                        v32 = ((uint64_t)(v30 + (uint32_t)v31) << 2) + (uint64_t)g_148fcf899;
                        *(uint8_t *)v32 = *(uint8_t *)v32 & 0xfd;
                        goto L_b30;
                    }
                    sub_1455db994();
                    v33 = (void *)*(uint64_t __seg_gs *)0x58;
                    v34 = *(ptr_u *)(v33 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v35 = v14->f0x1294_8;
                    v36 = v35;
                    if (v34->f0x8_8 != 0) {
                        v37 = *(uint8_t *)v19;
                        v38 = (void *)v14 + 4756;
                        v39 = ((uint64_t)(v37 + (uint32_t)v36) << 2) + (uint64_t)g_148fcf899;
                        *(uint8_t *)v39 = *(uint8_t *)v39 & 0xfd;
                        v40 = *(uint8_t *)v38;
                        goto L_b31;
                    }
                    sub_1455db994();
                    v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v42 = ((uint64_t)(v35 + (uint32_t)*(uint8_t *)v19) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v42 = *(uint32_u *)v42 & 0xfffffdff;
                    if (__builtin_expect(!!(v41->f0x8_8 != 0), 0)) {
                        v43 = (void *)v14 + 4756;
                        v40 = *(uint8_t *)v43;
                        goto L_b31;
                    }
                    sub_1455db994();
                    v40 = v14->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    goto L_b31;
                }
                v44 = *(uint8_t *)v19;
            } else {
                v25 = v14->f0x1294_8;
                v44 = v20;
            }
            v29 = (void *)v14 + 4756;
            v45 = ((uint64_t)(v44 + (uint32_t)v25) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v45 = *(uint8_t *)v45 & 0xef;
            v46 = *(uint8_t *)v29;
            goto L_b29;
        }
        v29 = (void *)v14 + 4756;
    } else {
        v29 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        v16 = *(uint8_t *)v29;
    }
    v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    v47 = *(uint8_t *)v19;
    v48 = ((uint64_t)(v16 + (uint32_t)v47) << 2) + (uint64_t)g_148fcf898;
    *(uint8_t *)v48 = *(uint8_t *)v48 & 0xf7;
    v44 = v47;
    v49 = ((uint64_t)(v44 + (uint32_t)v16) << 2) + (uint64_t)g_148fcf898;
    *(uint8_t *)v49 = *(uint8_t *)v49 & 0xef;
    v46 = *(uint8_t *)v29;
L_b29:
    v50 = ((uint64_t)(v44 + (uint32_t)v46) << 2) + (uint64_t)g_148fcf899;
    *(uint8_t *)v50 = *(uint8_t *)v50 & 0xfd;
L_b30:
    v40 = *(uint8_t *)v29;
L_b31:
    v51 = ((uint64_t)(v40 + (uint32_t)*(uint8_t *)v19) << 2) + (uint64_t)g_148fcf898;
    *(uint32_u *)v51 = *(uint32_u *)v51 & 0xfffffbff;
    v52 = (struct s_140102830_44 *)((void * (*)(FD_ANYARGS))sub_144fd29c0)(a2, 128);
    return sub_144fa9380(a1, v52->f0x8_8 & 3, v52);
}

void sub_140102c90(struct s_140102c90_0 *a1, struct s_140102c90_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t v1, v4, v5;
    uint8_t v2;
    uint32_t v3, v6;
    uint8_t local_160[312];

    v1 = a6;
    v2 = a5;
    *(v256_u *)&local_160[76] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[44] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[12] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_160[108] = 0;
    *(uint32_u *)&local_160[116] = 0x80000000;
    *(v256_u *)&local_160[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[180] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_160[212] = 0x80000000;
    *(v256_u *)&local_160[248] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[276] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_160[308] = 0x80000000;
    sub_1423739d0(a1, local_160, a3, a4, v1);
    VCALL(a2, 34)(a2, *(uint16_u *)&g_14751f608, local_160, 312, 312);
    v3 = a1->f0x1f9_8;
    v4 = *(uint64_u *)((void *)a1 + ((uint64_t)(a3 != 0 ? v3 : v3 ^ 1) << 3) + 392) + 8;
    VCALL(a2, 54)(a2, *(uint64_u *)v4, 1);
    VCALL(a2, 26)(a2, *(uint16_u *)&g_14751f60a, *(uint64_u *)(*(uint64_u *)v4 + 40));
    VCALL(a2, 62)(a2, a1->f0x1c0_64, 5);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_14751f616, a1->f0x1c0_64);
    if (v2 == 0) {
        VCALL(a2, 40)(a2, *(uint16_u *)&g_14751f60e, *(uint64_u *)&g_148fcfc38);
        v5 = 0;
        v6 = 7;
    } else {
        VCALL(a2, 52)(a2, *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x1fa_8 << 3) + 456), 1);
        VCALL(a2, 40)(a2, *(uint16_u *)&g_14751f60e, *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x1fa_8 << 3) + 272));
        VCALL(a2, 62)(a2, a1->f0x1d8_64, 5);
        v5 = a1->f0x1d8_64;
        v6 = 8;
    }
    VCALL(a2, 18)(a2, *(uint16_u *)&g_14751f620, v5);
    sub_145321660(a1, a2, a1->f0x1e0_8, v6);
    VCALL(a2, 52)(a2, a1->f0x1c0_64, 1);
    VCALL(a2, 41)(a2, *(uint16_u *)&g_14751f608);
    return;
}

void sub_140102ed0(struct s_140102ed0_0 *a1, struct s_140102ed0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t v1, v4, v9, v10, v12;
    v256_t v2, v3, v5, v6, v7, v8;
    uint8_t v11;
    uint8_t local_158[312];

    if (a1->f0x1b8_64 == 0) {
        return;
    }
    if (a1->f0x1c8_64 == 0) {
        return;
    }
    if (a1->f0x1d0_64 == 0) {
        return;
    }
    v1 = a6;
    *(uint32_u *)&local_158[20] = 0;
    *(uint64_u *)&local_158[12] = 0;
    sub_1423739d0(a1, local_158, a3, a4, v1);
    v2 = *(v256_u *)((void *)a1 + 776);
    v3 = *(v256_u *)((void *)a1 + 808);
    v4 = *(uint16_u *)&g_14751f608;
    *(v256_u *)&local_158[184] = *(v256_u *)((void *)a1 + 840);
    *(v256_u *)&local_158[152] = v3;
    *(v256_u *)&local_158[120] = v2;
    v5 = *(v256_u *)((void *)a1 + 872);
    v6 = *(v256_u *)((void *)a1 + 904);
    *(v256_u *)&local_158[280] = *(v256_u *)((void *)a1 + 936);
    *(v256_u *)&local_158[248] = v6;
    *(v256_u *)&local_158[216] = v5;
    v7 = *(v256_u *)((void *)a1 + 968);
    v8 = *(v256_u *)((void *)a1 + 1000);
    *(v256_u *)&local_158[88] = *(v256_u *)((void *)a1 + 1032);
    *(v256_u *)&local_158[56] = v8;
    *(v256_u *)&local_158[24] = v7;
    VCALL(a2, 34)(a2, v4, local_158, 312, 312);
    if (a1->f0x1b8_64 == 0) {
        VCALL(a2, 26)(a2, *(uint16_u *)&g_14751f612, 0);
        v9 = 0;
    } else {
        v10 = *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x1f9_8 << 3) + 424) + 8;
        VCALL(a2, 54)(a2, *(uint64_u *)v10, 1);
        VCALL(a2, 26)(a2, *(uint16_u *)&g_14751f612, *(uint64_u *)(*(uint64_u *)v10 + 40));
        VCALL(a2, 62)(a2, a1->f0x1b8_64, 5);
        v9 = a1->f0x1b8_64;
    }
    v11 = a5;
    VCALL(a2, 18)(a2, *(uint16_u *)&g_14751f61c, v9);
    if (a1->f0x1c8_64 == 0 || a1->f0x1d0_64 == 0) {
        VCALL(a2, 40)(a2, *(uint16_u *)&g_14751f60c, *(uint64_u *)&g_148406210);
        VCALL(a2, 40)(a2, *(uint16_u *)&g_14751f60e, *(uint64_u *)&g_148fcfc38);
        v12 = 0;
    } else {
        VCALL(a2, 52)(a2, *(uint64_u *)((void *)a1 + ((uint64_t)((uint32_t)a1->f0x1fa_8 ^ 1) << 3) + 456), 1);
        VCALL(a2, 40)(a2, *(uint16_u *)&g_14751f60c, *(uint64_u *)((void *)a1 + ((uint64_t)((uint32_t)a1->f0x1fa_8 ^ 1) << 3) + 272));
        VCALL(a2, 54)(a2, a1->f0x120_64, 1);
        VCALL(a2, 40)(a2, *(uint16_u *)&g_14751f60e, a1->f0x120_64);
        VCALL(a2, 62)(a2, *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x1fa_8 << 3) + 456), 5);
        v12 = *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x1fa_8 << 3) + 456);
    }
    VCALL(a2, 18)(a2, *(uint16_u *)&g_14751f61e, v12);
    sub_145321660(a1, a2, a1->f0x1e0_8, (uint32_t)v11 + 9);
    VCALL(a2, 52)(a2, *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x1fa_8 << 3) + 456), 1);
    VCALL(a2, 41)(a2, *(uint16_u *)&g_14751f608);
    return;
}

uint64_t sub_1401031f0(struct s_1401031f0_0 *a1, struct s_1401031f0_1 *a2)
{
    struct s_1401031f0_32 *v1;
    void *v2, *v11, *v14, *v22, *v25;
    uint8_t v3;
    uint64_t v4, v5, v6, v7, v8, v9, v12, v15, v16, v17, v18, v19, v21, v24, v26, v27;
    uint32_t v10, v13, v20, v23;
    uint8_t local_48[8];

    v1 = (struct s_1401031f0_32 *)a1->f0xc8_64;
    v2 = (void *)v1->f0xc68_64;
    v3 = *(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v2 + ((uint64_t)a1->f0x1e0_8 << 2)) >> 15) & 0x1ff) * 24 + 5);
    VCALL(a2, 12)(a2, *(uint64_u *)(v1->f0xc60_64 + ((uint64_t)v3 << 3)), v2, 2319);
    VCALL(a2, 34)(a2, *(uint16_u *)&g_14751f606, (void *)a1 + ((uint32_t)((uint64_t)a1->f0x1f8_8 * 3) << 5) + 584, 96, 96);
    v4 = *(uint64_u *)&g_14ab4e7c0;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v5;
    *(uint32_u *)local_48 = v5;
    v6 = a1->f0x188_64;
    v7 = a1->f0x1a8_64;
    v8 = a1->f0x198_64;
    v9 = a1->f0x1c8_64;
    v10 = (uint32_t)a1->f0x8198_8 ^ 1;
    VCALL(a2, 62)(a2, v6, 5);
    VCALL(a2, 62)(a2, v8, 5);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_14751f616, v6);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_14751f618, v8);
    v11 = (void *)a2->f0x0_64;
    if (v9 == 0) {
        v12 = *(uint16_u *)&g_14751f61e;
        v9 = 0;
        v13 = v10;
    } else {
        v13 = v10 | 4;
        VTCALL(v11, 62)(a2, v9, 5);
        v11 = (void *)a2->f0x0_64;
        v12 = *(uint16_u *)&g_14751f61e;
    }
    ((fn_t)*(uint64_u *)(v11 + 144))(a2, v12, v9);
    if (v7 == 0) {
        v14 = (void *)a2->f0x0_64;
        v15 = *(uint16_u *)&g_14751f61a;
        v7 = 0;
    } else {
        v13 = v13 | 8;
        VCALL(a2, 62)(a2, v7, 5);
        v14 = (void *)a2->f0x0_64;
        v15 = *(uint16_u *)&g_14751f61a;
    }
    ((fn_t)*(uint64_u *)(v14 + 144))(a2, v15, v7);
    *(uint32_u *)&local_48[4] = v13 | 2;
    VCALL(a2, 62)(a2, a1->f0x1c0_64, 5);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_14751f620, a1->f0x1c0_64);
    VCALL(a2, 13)(a2, local_48, 2, 0);
    sub_145321810(a1, a2);
    v16 = a1->f0x190_64;
    v17 = a1->f0x1b0_64;
    v18 = a1->f0x1a0_64;
    v19 = a1->f0x1d0_64;
    VCALL(a2, 62)(a2, v16, 5);
    VCALL(a2, 62)(a2, v18, 5);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_14751f616, v16);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_14751f618, v18);
    v20 = *(uint32_u *)&local_48[4];
    if (v19 == 0) {
        *(uint32_u *)&local_48[4] = v20 & 0xfffffffb;
        v21 = *(uint16_u *)&g_14751f61e;
        v22 = (void *)a2->f0x0_64;
        v19 = 0;
    } else {
        *(uint32_u *)&local_48[4] = v20 | 4;
        VCALL(a2, 62)(a2, v19, 5);
        v22 = (void *)a2->f0x0_64;
        v21 = *(uint16_u *)&g_14751f61e;
    }
    ((fn_t)*(uint64_u *)(v22 + 144))(a2, v21, v19);
    v23 = *(uint32_u *)&local_48[4];
    if (v17 == 0) {
        *(uint32_u *)&local_48[4] = v23 & 0xfffffff7;
        v24 = *(uint16_u *)&g_14751f61a;
        v25 = (void *)a2->f0x0_64;
        v17 = 0;
    } else {
        *(uint32_u *)&local_48[4] = v23 | 8;
        VCALL(a2, 62)(a2, v17, 5);
        v25 = (void *)a2->f0x0_64;
        v24 = *(uint16_u *)&g_14751f61a;
    }
    ((fn_t)*(uint64_u *)(v25 + 144))(a2, v24, v17);
    v26 = *(uint16_u *)&g_14751f620;
    *(uint8_t *)&local_48[4] = *(uint8_t *)&local_48[4] & 0xfd;
    VCALL(a2, 18)(a2, v26, 0);
    VCALL(a2, 13)(a2, local_48, 2, 0);
    sub_145321810(a1, a2);
    v27 = VCALL(a2, 41)(a2, *(uint16_u *)&g_14751f606);
    a1->f0x1fb_8 = 0;
    return v27;
}
