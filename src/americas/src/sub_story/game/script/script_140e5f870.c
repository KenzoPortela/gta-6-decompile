#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e5f870.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cfa0.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9e2b0.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"

void sub_140e5f870(void)
{
    sub_140e5f880(); return;
}

void sub_140e5f880(void)
{
    uint32_t v1, v12, v16, v19, v21;
    uint64_t v2, v9;
    uint128_t v3, v5, v7, v8, v13, v18;
    float v4, v6, v10, v11;
    int32_t v14, v17;
    bool v15, v20;
    struct s_140e5f880_32 *v22;
    uint8_t local_a8[16];
    uint8_t local_98[12];

    v1 = (uint32_t)sub_140e5fb90(0xe947723d);
    v2 = sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000);
    if ((uint8_t)sub_140e5fb70() == 0) {
        v3 = *(uint32_u *)&g_14ab4a03c;
    } else {
        sub_144e75fe0(local_a8);
        sub_14067d060(local_98, local_a8);
        v4 = *(float_u *)&local_98[8] * 10.0f;
        v3 = ~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
    }
    v5 = *(uint128_t *)&g_149e6ffd0;
    if ((uint8_t)v2 != 0) {
        if (0.0f >= *(float_u *)&g_149e6ffd0) {
            v1 = 0xffffffff;
        }
    } else {
        v5 = v_fmax_x86_32x4((uint128_t)*(uint64_u *)&g_14ab4a044, v_select32x4(v_fcmp_ugt32x4(0, v5), v_shuffle32x4(v3, (uint128_t)*(uint32_u *)&g_14ab4a040, 0, 4, 2, 3), v5));
        if (__builtin_expect(!!(*(float_u *)&g_14ab4a01c > 0.0f), 1)) {
            v1 = 0xffffffff;
        } else if (*(float_u *)&g_14ab4a020 > 0.0f) {
            v1 = 0xffffffff;
        } else if (0.0f >= as_f32((uint32_t)v5)) {
            v1 = 0xffffffff;
        }
    }
    v6 = *(float_u *)&g_149e6ffd8;
    v7 = *(uint32_u *)&g_14ab4a054;
    v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v6), v7, (uint128_t)as_u32(v6));
    if (as_f32((uint32_t)v8) > 0.0f) {
        v9 = sub_140e5fb90(0x62f8544c);
        v10 = as_f32((uint32_t)v5) * as_f32((uint32_t)v8);
        v11 = as_f32((uint32_t)v5) - v10;
        v12 = v9;
        v13 = ~insert128(v5, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v11)), 0, 32);
        v8 = insert128(v5, as_u32(v10), 0, 32);
    } else {
        v12 = 0xffffffff;
        v13 = v5;
    }
    v14 = *(uint32_u *)&g_149e6ffe8;
    v15 = v14 > -1;
    v16 = v15 ? 0xffffffff : v12;
    v17 = v15 ? (uint32_t)v14 : v1;
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        v18 = 0;
    } else if ((uint8_t)sub_144f7b6a0() != 0) {
        v18 = 0;
    } else if (*(uint8_t *)&g_14abbe2e1 != 1) {
        v18 = *(uint32_u *)&g_14abbef4c;
    } else {
        v18 = 0;
    }
    v19 = *(uint32_u *)&g_14ab4a028;
    v20 = *(uint32_u *)&g_149e6ffc8 == 0;
    v21 = v_shuffle32x4(v5, v5, 1, 1, 3, 3);
    sub_140e5fbd0(v18, (uint32_t)v17, *(uint64_u *)&g_149e6fe70 == 0, v13, v21, v19, &g_149e6fe70);
    sub_140e5fbd0(v18, v16, *(uint64_u *)&g_149e6fe78 == 0, v8, v21, v19, &g_149e6fe78);
    *(uint32_u *)&g_149e6fc3c = v17;
    *(uint8_t *)&g_149e6fc42 = (*(uint32_u *)&g_149e6ffc8 != 0) & v20;
    *(uint64_u *)&g_149e6fc4c = 0;
    v22 = *(ptr_u *)&g_149e6fe70;
    if (__builtin_expect(!!(v22 != NULL), 0)) {
        *(float_u *)&g_149e6fc4c = v22->f0x4_f32 * v22->f0x8_f32;
        *(uint32_u *)&g_149e6fc50 = v22->f0xc_32;
    }
    sub_140e60040(__noarg, __noarg, v7);
    sub_140e60410(); return;
}

int8_t sub_140e5fb70(void)
{
    return 0.0f != *(float_u *)&g_14ab4a050;
}

int32_t sub_140e5fb90(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_149e6fc5c;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_149e6fc60;
    v3 = 0;
    while (*(uint32_u *)v2 != a1) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0xffffffff;
        }
        v2 = v2 + 576;
    }
    return v3;
}

void sub_140e5fbd0(float a1, uint32_t a2, uint64_t a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v2, v31, v33, v34;
    void *v3, *v9, *v10, *v12, *v18, *v19, *v22, *v30, *v39, *v40, *v42;
    struct s_140e5fbd0_32 *v4, *v14, *v24, *v27, *v28, *v44;
    float v5, v46;
    uint64_t v6, v8, v11, v13, v17, v20, v21, v23, v25, v32, v38, v41, v43, v49;
    int32_t v7, v16, v29, v35, v37, v48;
    struct s_140e5fbd0_33 *v15, *v36, *v45, *v47;
    uint8_t v26;

    v1 = a5;
    v2 = a6;
    v3 = (void *)a7;
    if (a2 == -1) {
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) {
            return;
        }
        v5 = v4->f0x28_f32 - a1;
        v4->f0x28_f32 = v5;
        v4->f0x4_32 = 0;
        if (!(0.0f >= v5)) {
            return;
        }
        v6 = v4->f0x30_64;
        if (v6 != 0) {
            v7 = *(uint32_u *)&g_149e6ffc8;
            v8 = (int64_t)v7 << 3;
            v9 = (void *)g_149e6fec8 + v8;
            if (v7 == 0) {
                v10 = (void *)g_149e6fec8;
            } else {
                v11 = v8 - 8;
                v12 = NULL;
                for (;;) {
                    v10 = (void *)g_149e6fec8 + (uint64_t)v12;
                    if (*(uint64_u *)v10 == v6) break;
                    v12 = v12 + 8;
                    if (v8 == (uint64_t)v12) {
                        v10 = v9;
                        goto L_b45;
                    }
                }
                for (; v11 != (uint64_t)v12; v12 = (uint64_t)v12 + 8) {
                    v13 = *(uint64_u *)(g_149e6fed0 + (uint64_t)v12);
                    if (v13 != v4->f0x30_64) {
                        *(uint64_u *)v10 = v13;
                        v10 = v10 + 8;
                    }
                }
            }
        L_b45:
            ((void * (*)(FD_ANYARGS))sub_143366420)(v10, v9, 208);
            v14 = *(ptr_u *)v3;
            v15 = (struct s_140e5fbd0_33 *)v14->f0x30_64;
            if (v15 != NULL) {
                sub_144ea5b80(*(uint64_u *)&g_149e6fe68, v15);
                v14 = *(ptr_u *)v3;
            }
            v14->f0x30_64 = 0;
        }
        v16 = *(uint32_u *)&g_149e6ffc8;
        v17 = (int64_t)v16 << 3;
        v18 = (void *)g_149e6fec8 + v17;
        if (v16 == 0) {
            v19 = (void *)g_149e6fec8;
        } else {
            v20 = *(uint64_u *)v3;
            v21 = v17 - 8;
            v22 = NULL;
            for (;;) {
                v19 = (void *)g_149e6fec8 + (uint64_t)v22;
                if (*(uint64_u *)v19 == v20) break;
                v22 = v22 + 8;
                if (__builtin_expect(!!(v17 == (uint64_t)v22), 1)) {
                    v19 = v18;
                    goto L_b54;
                }
            }
            for (; v21 != (uint64_t)v22; v22 = (uint64_t)v22 + 8) {
                v23 = *(uint64_u *)(g_149e6fed0 + (uint64_t)v22);
                if (v23 != *(uint64_u *)v3) {
                    *(uint64_u *)v19 = v23;
                    v19 = v19 + 8;
                }
            }
        }
    L_b54:
        sub_143366420(v19, v18);
        v24 = *(ptr_u *)v3;
        if (v24 != NULL) {
            sub_144ea5b80(*(uint64_u *)&g_149e6fe68, v24);
        }
        *(uint64_u *)v3 = 0;
    } else {
        v25 = *(uint64_u *)&g_149e6fc60 + (uint64_t)a2 * 576;
        if (*(uint8_t *)(v25 + 540) != 1) {
            v26 = 0;
        } else {
            v26 = *(uint32_u *)(v25 + 40) != 0;
        }
        v27 = *(ptr_u *)v3;
        if (v27 == NULL) {
            v28 = (struct s_140e5fbd0_32 *)sub_1401377e0(*(uint64_u *)&g_149e6fe68, 56);
            if (v28 != NULL) {
                *(uint128_u *)v28 = 0;
                v28->f0x10_32 = 0xffffffff;
                v28->f0x20_32 = 0;
                v28->f0x24_64 = 0x40a00000bf800000;
                v28->f0x2c_32 = 0;
                v28->f0x30_64 = 0;
            }
            *(ptr_u *)v3 = v28;
            v29 = *(uint32_u *)&g_149e6ffc8;
            *(uint32_u *)&g_149e6ffc8 = v29 + 1;
            *(ptr_u *)(g_149e6fec8 + ((int64_t)v29 << 3)) = v28;
            a3 = (uint32_t)a3;
            v27 = *(ptr_u *)v3;
        } else {
            v27->f0x2c_32 = 0;
        }
        if ((uint8_t)a3 != 0) {
            v27->f0x20_32 = 0;
            v30 = (void *)(v25 + 92);
            v31 = *(uint32_u *)v30;
            if (v31 != 0) {
                v32 = 0;
                v33 = v31;
                do {
                    v34 = (uint32_t)sub_143366470(*(uint32_u *)(v25 + (v32 << 2) + 80));
                    if (v34 != -1) {
                        v35 = v27->f0x20_32;
                        v27->f0x20_32 = v35 + 1;
                        *(uint32_u *)((void *)v27 + ((int64_t)v35 << 2) + 20) = v34;
                        v33 = *(uint32_u *)v30;
                    }
                    v32 = v32 + 1;
                } while (v32 < v33);
            }
        }
        v27->f0x0_32 = a2;
        v27->f0x4_32 = v2;
        v27->f0x8_f32 = a4;
        v27->f0xc_32 = v1;
        v27->f0x28_32 = 0x40a00000;
        v36 = (struct s_140e5fbd0_33 *)v27->f0x30_64;
        if (v26 == 0) {
            if (v36 == NULL) {
                return;
            }
            v37 = *(uint32_u *)&g_149e6ffc8;
            v38 = (int64_t)v37 << 3;
            v39 = (void *)g_149e6fec8 + v38;
            if (v37 == 0) {
                v40 = (void *)g_149e6fec8;
            } else {
                v41 = v38 - 8;
                v42 = NULL;
                for (;;) {
                    v40 = (void *)g_149e6fec8 + (uint64_t)v42;
                    if (*(uint64_u *)v40 == (uint64_t)v36) break;
                    v42 = v42 + 8;
                    if (v38 == (uint64_t)v42) {
                        v40 = v39;
                        goto L_b36;
                    }
                }
                for (; v41 != (uint64_t)v42; v42 = (uint64_t)v42 + 8) {
                    v43 = *(uint64_u *)(g_149e6fed0 + (uint64_t)v42);
                    if (v43 != v27->f0x30_64) {
                        *(uint64_u *)v40 = v43;
                        v40 = v40 + 8;
                    }
                }
            }
        L_b36:
            sub_143366420(v40, v39);
            v44 = *(ptr_u *)v3;
            v45 = (struct s_140e5fbd0_33 *)v44->f0x30_64;
            if (v45 != NULL) {
                sub_144ea5b80(*(uint64_u *)&g_149e6fe68, v45);
                v44 = *(ptr_u *)v3;
            }
            v44->f0x30_64 = 0;
        } else {
            if (v36 != NULL) {
                v46 = a4;
            } else {
                v47 = (struct s_140e5fbd0_33 *)sub_1401377e0(*(uint64_u *)&g_149e6fe68, 56);
                if (v47 != NULL) {
                    *(uint128_u *)v47 = 0;
                    v47->f0x10_32 = 0xffffffff;
                    v47->f0x20_32 = 0;
                    v47->f0x24_64 = 0x40a00000bf800000;
                    v47->f0x2c_32 = 0;
                    v47->f0x30_64 = 0;
                }
                *(ptr_u *)(*(uint64_u *)v3 + 48) = v47;
                v48 = *(uint32_u *)&g_149e6ffc8;
                v49 = *(uint64_u *)(*(uint64_u *)v3 + 48);
                *(uint32_u *)&g_149e6ffc8 = v48 + 1;
                *(uint64_u *)(g_149e6fec8 + ((int64_t)v48 << 3)) = v49;
                v27 = *(ptr_u *)v3;
                v36 = (struct s_140e5fbd0_33 *)v27->f0x30_64;
                v46 = v27->f0x8_f32;
                v2 = v27->f0x4_32;
                v1 = v27->f0xc_32;
            }
            v36->f0x0_32 = (uint32_t)sub_140e5fb90(*(uint32_u *)(v25 + 40));
            v36->f0x8_f32 = v46 * *(float_u *)(v25 + 548);
            v36->f0x4_32 = v2;
            v36->f0xc_32 = v1;
            v36->f0x2c_8 = v36->f0x2c_8 | 1;
            v36->f0x10_32 = v27->f0x0_32;
            v36->f0x24_32 = *(uint32_u *)(v25 + 544);
        }
    }
    return;
}

void sub_140e60040(uint64_t a1, uint64_t a2, uint128_t a3)
{
    float v1, v2, v9, v10, v11, v13;
    uint8_t v3;
    uint64_t v4, v5, v6, v8, v12, v21, v24, v27, v29, v30, v33;
    uint128_t v7;
    void *v14, *v22, *v23, *v25, *v26, *v31, *v32, *v34;
    struct s_140e60040_32 *v15;
    struct s_140e60040_33 *v16;
    uint32_t v17, v19;
    int32_t v18, v20, v28;

    if (__builtin_expect(!!(!(*(float_u *)&g_14ab4a04c > 0.5f)), 0)) {
        if (*(uint8_t *)&g_14abbe2e0 != 0) {
            v1 = 0.0f;
        } else if ((uint8_t)sub_144f7b6a0() != 0) {
            v1 = 0.0f;
        } else if (*(uint8_t *)&g_14abbe2e1 != 1) {
            v1 = *(float_u *)&g_14abbef4c;
        } else {
            v1 = 0.0f;
        }
        v2 = *(float_u *)&g_149e6fea0 - v1;
        *(float_u *)&g_149e6fea0 = v2;
        *(uint8_t *)&g_149e6fea5 = 0;
        if (__builtin_expect(!!(0.0f > v2), 1)) {
            v3 = *(uint8_t *)&g_149e6fea4;
            if (v3 != 1) {
                v4 = *(uint64_u *)&g_14ab4e7c0;
                v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
                v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
                v7 = insert128(0x33cccccd, as_u32(f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fffff), 9.536743e-8f, -0.4f)), 0, 32);
                v8 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
                *(uint128_t *)&g_149e6fe90 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v7, insert128(a3, as_u32(f32_fma(1.1920929e-7f, (float)(int32_t)((uint32_t)v5 & 0x7fffff), -0.5f)), 0, 32), 0, 4, 2, 3), 0x3f000000, 0, 1, 4, 3), v7, 0, 1, 2, 4);
                v9 = *(float_u *)&g_149e6fc7c;
                v10 = *(float_u *)&g_149e6fc78;
                *(uint8_t *)&g_149e6fea5 = 1;
                v11 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fffff), (v9 - v10) * 1.1920929e-7f, v10);
            } else {
                v13 = *(float_u *)&g_149e6fc80;
                v12 = *(uint64_u *)&g_14ab4e7c0;
                v8 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
                v11 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fffff), (*(float_u *)&g_149e6fc84 - v13) * 1.1920929e-7f, v13);
            }
            *(float_u *)&g_149e6fea0 = v11;
            *(uint64_u *)&g_14ab4e7c0 = v8;
            *(uint8_t *)&g_149e6fea4 = v3 ^ 1;
        }
        v14 = *(ptr_u *)&g_149e6fe70;
        v15 = *(ptr_u *)&g_149e6fe80;
        if (v14 != NULL) {
            if (v15 == NULL) {
                v16 = (struct s_140e60040_33 *)sub_1401377e0(*(uint64_u *)&g_149e6fe68, 56);
                if (v16 == NULL) {
                    v17 = *(uint32_u *)44 | 2;
                } else {
                    *(uint128_u *)v16 = 0;
                    v16->f0x10_32 = 0xffffffff;
                    v16->f0x20_32 = 0;
                    v16->f0x24_64 = 0x40a00000bf800000;
                    v16->f0x30_64 = 0;
                    v17 = 2;
                }
                *(ptr_u *)&g_149e6fe80 = v16;
                v16->f0x0_32 = *(uint32_u *)*(uint64_u *)&g_149e6fe70;
                v16->f0x2c_32 = v17;
                v16->f0x8_64 = 0x3f8000003f800000;
                v18 = *(uint32_u *)&g_149e6ffc8;
                *(uint32_u *)&g_149e6ffc8 = v18 + 1;
                *(ptr_u *)(g_149e6fec8 + ((int64_t)v18 << 3)) = v16;
                return;
            }
            v15->f0x0_32 = *(uint32_u *)v14;
            if (*(uint8_t *)&g_149e6fea4 != 0) {
                v19 = 0x3f000000;
            } else {
                v19 = 0;
            }
            v15->f0x4_32 = v19;
            return;
        }
        if (v15 == NULL) {
            return;
        }
        v20 = *(uint32_u *)&g_149e6ffc8;
        v21 = (int64_t)v20 << 3;
        v22 = (void *)g_149e6fec8 + v21;
        if (v20 == 0) {
            v23 = (void *)g_149e6fec8;
        } else {
            v24 = v21 - 8;
            v25 = NULL;
            for (;;) {
                v23 = (void *)g_149e6fec8 + (uint64_t)v25;
                if (*(uint64_u *)v23 == (uint64_t)v15) break;
                v25 = v25 + 8;
                if (v21 == (uint64_t)v25) {
                    v23 = v22;
                    goto L_b33;
                }
            }
            for (; v24 != (uint64_t)v25; v25 = (uint64_t)v25 + 8) {
                v26 = *(ptr_u *)(g_149e6fed0 + (uint64_t)v25);
                if (v26 != v15) {
                    *(ptr_u *)v23 = v26;
                    v15 = *(ptr_u *)&g_149e6fe80;
                    v23 = v23 + 8;
                }
            }
        }
    } else {
        v27 = *(uint64_u *)&g_149e6fe80;
        if (__builtin_expect(!!(v27 == 0), 1)) {
            return;
        }
        v28 = *(uint32_u *)&g_149e6ffc8;
        v29 = (int64_t)v28 << 3;
        v23 = (void *)g_149e6fec8 + v29;
        if (v28 == 0) {
            v22 = v23;
            v23 = (void *)g_149e6fec8;
        } else {
            v30 = v29 - 8;
            v31 = NULL;
            for (;;) {
                v32 = (void *)g_149e6fec8 + (uint64_t)v31;
                if (*(uint64_u *)v32 == v27) break;
                v31 = v31 + 8;
                if (v29 == (uint64_t)v31) {
                    v22 = v23;
                    goto L_b33;
                }
            }
            for (; v30 != (uint64_t)v31; v31 = (uint64_t)v31 + 8) {
                v33 = *(uint64_u *)(g_149e6fed0 + (uint64_t)v31);
                if (v33 != v27) {
                    *(uint64_u *)v32 = v33;
                    v27 = *(uint64_u *)&g_149e6fe80;
                    v32 = v32 + 8;
                }
            }
            v22 = v23;
            v23 = v32;
        }
    }
L_b33:
    sub_143366420(v23, v22);
    v34 = *(ptr_u *)&g_149e6fe80;
    if (v34 != NULL) {
        sub_144ea5b80(*(uint64_u *)&g_149e6fe68, v34);
    }
    *(uint64_u *)&g_149e6fe80 = 0;
    return;
}

void sub_140e60410(void)
{
    struct s_140e60410_32 *v1;
    struct s_140e60410_33 *v2;
    uint32_t v3, v19, v23, v68;
    float v4, v10, v31, v33, v36, v37, v38, v41, v42, v43, v44, v45;
    int32_t v5, v11, v24, v54;
    struct s_140e60410_34 *v6;
    void *v7, *v17, *v18;
    uint64_t v8, v9, v12, v13, v14, v22, v25, v26, v27, v28, v29, v30, v32, v34, v35, v39, v40, v51, v53,
        v57, v69;
    uint128_t v15, v16, v20, v21, v46, v47, v48, v49, v50, v52, v55, v56, v58, v59, v60, v61, v62, v63,
        v64, v65;
    struct s_140e60410_35 *v66;
    struct s_140e60410_36 *v67;
    uint8_t local_1a0[40];
    uint8_t local_178[61];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(ptr_u *)g_149e6f220;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    *(uint128_u *)&local_178[12] = 0;
    *(uint128_t *)local_178 = 0;
    *(uint128_t *)&local_178[32] = 0;
    *(uint128_u *)&local_178[44] = 0;
    *(uint8_t *)&local_178[60] = 1;
    if ((uint8_t)sub_144db7900(v1, local_178) != 0) {
        v2 = (struct s_140e60410_33 *)v1->f0x0_64;
        v3 = ((uint32_t)v2->f0xc_16 & 0xfff) * v2->f0x8_32;
        *(uint32_u *)&local_178[12] = v3;
        *(uint32_u *)&local_178[8] = v3;
    }
    sub_1433662b0(*(uint64_u *)local_178);
    sub_144e8abd0(local_178);
    *(uint8_t *)g_149e6f1a4 = 0;
    *(uint8_t *)&g_149e6f1ac = 0;
    *(uint8_t *)&g_149e6f1b4 = 0;
    *(uint8_t *)&g_149e6f1bc = 0;
    *(uint8_t *)&g_149e6f1c4 = 0;
    *(uint8_t *)&g_149e6f1cc = 0;
    *(uint8_t *)&g_149e6f1d4 = 0;
    *(uint8_t *)&g_149e6f1dc = 0;
    *(uint8_t *)&g_149e6f1e4 = 0;
    *(uint8_t *)&g_149e6f1ec = 0;
    *(uint8_t *)&g_149e6f1f4 = 0;
    *(uint8_t *)&g_149e6f1fc = 0;
    *(uint8_t *)&g_149e6f204 = 0;
    *(uint8_t *)&g_149e6f20c = 0;
    *(uint8_t *)&g_149e6f214 = 0;
    *(uint8_t *)&g_149e6f21c = 0;
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        v4 = 0.0f;
    } else if ((uint8_t)sub_144f7b6a0() != 0) {
        v4 = 0.0f;
    } else if (*(uint8_t *)&g_14abbe2e1 != 1) {
        v4 = *(float_u *)&g_14abbef4c;
    } else {
        v4 = 0.0f;
    }
    v5 = *(uint32_u *)&g_149e6fc28;
    if (v5 >= 1) {
        v7 = *(ptr_u *)&g_149e6fc70;
        v6 = (void *)g_149e6f200 + (int64_t)v5 * 40;
        v8 = (int64_t)v5 + 1;
        do {
            v9 = v6->f0x24_8;
            v10 = v6->f0x14_f32 - v4;
            v6->f0x14_f32 = v10;
            if (0.0f >= v10) {
                v11 = *(uint32_u *)&g_149e6fc28;
                *(uint32_u *)&g_149e6fc28 = v11 - 1;
                v12 = (int64_t)v11 * 40;
                v6->f0x20_64 = *(uint64_u *)(g_149e6f220 + v12);
                *(v256_u *)v6 = *(v256_u *)(g_149e6f200 + v12);
                v7 = *(ptr_u *)&g_149e6fc70;
            } else {
                v13 = v6->f0x4_64;
                v14 = v6->f0x1c_64;
                v15 = (uint128_t)as_u32(v4 * *(float_u *)(v7 + v9 * 272 + 128));
                v16 = v_fmuladd32x4(v_shuffle32x4(insert128((uint128_t)v6->f0x18_32, v14, 64, 64), (uint128_t)v14, 0, 2, 5, 7), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(insert128((uint128_t)v6->f0x0_32, v13, 64, 64), (uint128_t)v13, 0, 2, 5, 7));
                v6->f0x0_64 = v16;
                v6->f0x8_32 = (uint32_t)(v16 >> 64);
            }
            v8 = v8 - 1;
            v6 = (void *)v6 - 40;
        } while (v8 > 1);
    }
    v17 = *(ptr_u *)&g_149e6fe70;
    if (v17 != NULL) {
        v18 = v17 + 32;
        if (*(uint32_u *)v18 != 0) {
            sub_1451fccf0(&local_f8);
            sub_1407ce5c0(&local_108);
            sub_144f2b0e0(&local_118);
            v19 = *(uint32_u *)v18;
            if (v19 != 0) {
                v20 = local_118;
                v21 = local_108;
                *(uint128_t *)&local_1a0[24] = local_f8;
                v22 = 0;
                v23 = v19;
                do {
                    v24 = *(uint32_u *)(v17 + (v22 << 2) + 20);
                    v25 = (int64_t)v24 << 3;
                    v26 = v25 + (uint64_t)g_149e6f1a4;
                    if (*(uint8_t *)v26 == 0) {
                        v27 = v25 + (uint64_t)g_149e6f1a0;
                        *(float_u *)v27 = *(float_u *)v27 - v4;
                        *(uint8_t *)v26 = 1;
                    }
                    if (*(uint32_u *)&g_149e6fc28 == 64) goto continue_b23;
                    v28 = v25 + (uint64_t)g_149e6f1a0;
                    if (__builtin_expect(!!(0.0f >= *(float_u *)v28), 1)) {
                        v29 = *(uint64_u *)&g_14ab4e7c0;
                        v30 = *(uint64_u *)&g_149e6fc70 + (uint64_t)(uint32_t)v24 * 272;
                        v31 = *(float_u *)(v30 + 80);
                        v32 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
                        *(float_u *)v28 = f32_fma((float)(int32_t)((uint32_t)v32 & 0x7fffff), 1.1920929e-7f * (*(float_u *)(v30 + 84) - v31), v31);
                        v33 = *(float_u *)(v30 + 96);
                        v34 = (uint64_t)(uint32_t)v32 * 0x5cdcfaa7 + (v32 >> 32);
                        v35 = (uint64_t)(uint32_t)v34 * 0x5cdcfaa7 + (v34 >> 32);
                        v36 = *(float_u *)(v30 + 88);
                        v37 = f32_fma((float)(int32_t)((uint32_t)v34 & 0x7fffff), 1.1920929e-7f * (*(float_u *)(v30 + 100) - v33), v33);
                        v38 = v37 * *(float_u *)(v30 + 104);
                        v39 = (uint64_t)(uint32_t)v35 * 0x5cdcfaa7 + (v35 >> 32);
                        v40 = (uint64_t)(uint32_t)v39 * 0x5cdcfaa7 + (v39 >> 32);
                        v41 = *(float_u *)(v30 + 108);
                        v42 = f32_fma((float)(int32_t)((uint32_t)v35 & 0x7fffff), 1.1920929e-7f * (*(float_u *)(v30 + 92) - v36), v36);
                        v43 = f32_fma((float)(int32_t)((uint32_t)v39 & 0x7fffff), 1.1920929e-7f * (*(float_u *)(v30 + 112) - v41), v41);
                        v44 = *(float_u *)(v30 + 120);
                        v45 = *(float_u *)(v30 + 116);
                        *(uint64_u *)&g_14ab4e7c0 = v40;
                        v46 = *(uint32_u *)(v30 + 124);
                        *(uint64_u *)&local_1a0[8] = 0x10001;
                        v47 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43), 0, 0, 0, 0), *(uint128_u *)&local_1a0[24], v20));
                        *(uint64_u *)local_1a0 = 0x3f8000003f800000;
                        *(uint64_u *)&local_1a0[16] = 0;
                        v48 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v40 & 0x7fffff), 1.1920929e-7f * (v44 - v45), v45));
                        v49 = v_fmuladd32x4(v21, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v47);
                        local_138 = v49;
                        ((void (*)(FD_ANYARGS))sub_144f9e2b0)(&local_128, &local_138, local_1a0, __noarg);
                        v50 = local_128;
                        v51 = *(uint64_u *)&g_14ab4e7c0;
                        v52 = v_fsub32x4(v49, v50);
                        v53 = (uint64_t)(uint32_t)v51 * 0x5cdcfaa7 + (v51 >> 32);
                        v54 = *(uint32_u *)&g_149e6fc28;
                        *(uint64_u *)&g_14ab4e7c0 = v53;
                        v55 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                        *(uint32_u *)&g_149e6fc28 = v54 + 1;
                        v57 = (int64_t)v54 * 40;
                        *(uint64_u *)(g_149e6f228 + v57) = v52;
                        *(uint32_u *)(g_149e6f230 + v57) = (uint32_t)(v52 >> 64);
                        *(float_u *)(g_149e6f234 + v57) = v37;
                        *(float_u *)(g_149e6f238 + v57) = v38;
                        *(float_u *)(g_149e6f23c + v57) = v42;
                        v58 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                        v59 = rsqrtps(v58);
                        v60 = v_fmuladd32x4(v50, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), u128(0x80000000bf800000, 0x8000000080000000));
                        v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                        v64 = rsqrtps(v63);
                        v65 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v60);
                        *(uint64_u *)(g_149e6f240 + v57) = v65;
                        *(uint32_u *)(g_149e6f248 + v57) = (uint32_t)(v65 >> 64);
                        *(uint32_u *)(g_149e6f24c + v57) = ((uint32_t)v53 << 8) | v24;
                        v23 = *(uint32_u *)v18;
                    }
                continue_b23:
                    v22 = v22 + 1;
                } while (v22 < v23);
            }
        }
    }
    v66 = *(ptr_u *)&g_149e6fc30;
    if ((uint8_t)sub_144db7900(v66, local_178) != 0) {
        v67 = (struct s_140e60410_36 *)v66->f0x0_64;
        v68 = ((uint32_t)v67->f0xc_16 & 0xfff) * v67->f0x8_32;
        *(uint32_u *)&local_178[12] = v68;
        *(uint32_u *)&local_178[8] = v68;
    }
    v69 = *(int32_u *)&g_149e6fc28;
    memcpy(*(uint64_u *)local_178, g_149e6f228, (v69 << 3) + (v69 << 5));
    sub_144e8abd0(local_178);
    return;
}
