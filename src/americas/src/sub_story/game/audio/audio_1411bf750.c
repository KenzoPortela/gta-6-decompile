#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411bf750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_1410d46a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bfff0.h"
#include "americas/src/sub_story/game/audio/audio_1411c0020.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1411bf750(uint64_t a1, uint64_t a2, struct s_1411bf750_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    float v2;
    uint64_t v3, v4, v7, v12, v17, v22;
    uint8_t v5, v6, v11, v16;
    v256_t v8, v13, v18, v23, v26;
    struct s_1428e4df0_1 *v9, *v14, *v19, *v24, *v27;
    struct s_1428e4ef0_0 *v10;
    struct s_1428e4ef0_0 *v15;
    struct s_1428e4ef0_0 *v20;
    void *v21;
    struct s_1428e4ef0_0 *v25;
    struct s_1428e4ef0_0 *v28;
    uint64_t local_160;
    uint8_t local_158[64];
    uint8_t local_110[56];
    uint8_t local_d8[64];
    uint8_t local_98[64];

    if (a3 == NULL) {
        return;
    }
    v1 = a5 - 1;
    sub_1411bfff0(local_110, *(uint64_u *)&g_147b97250, *(uint64_u *)&g_147b97260, 0, 0);
    v2 = a3->f0x4_f32;
    if (v1 > 1) {
        if (v2 > 0.0f) {
            a3->f0x2_8 = 0;
            sub_1411c0020(*(uint64_u *)&g_149188c60, 0, a1, 0, a2, a3, a4, local_158);
        }
        if (a3->f0x114_f32 > 0.0f) {
            a3->f0x112_8 = 0;
            sub_1411c0020(*(uint64_u *)&g_149188c60, 1, a1, 0, a2, (void *)a3 + 272, a4, local_158);
        }
        if (a3->f0x224_f32 > 0.0f) {
            a3->f0x222_8 = 0;
            sub_1411c0020(*(uint64_u *)&g_149188c60, 2, a1, 0, a2, (void *)a3 + 544, a4, local_158);
        }
        if (a3->f0x334_f32 > 0.0f) {
            a3->f0x332_8 = 0;
            sub_1411c0020(*(uint64_u *)&g_149188c60, 3, a1, 0, a2, (void *)a3 + 816, a4, local_158);
        }
        if (a3->f0x444_f32 > 0.0f) {
            a3->f0x442_8 = 0;
            sub_1411c0020(*(uint64_u *)&g_149188c60, 4, a1, 0, a2, (void *)a3 + 1088, a4, local_158);
        }
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        if (v2 > 0.0f) {
            if (a3->f0x2_8 == 1) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_1428e4df0(*(uint64_u *)&g_149188c60, *(uint64_u *)v3, a1, local_110, a4);
                *(uint64_u *)&local_158[5] = 0;
                *(uint64_u *)local_158 = 0;
                v4 = (uint64_t)local_110;
                v5 = 1;
            } else {
                v4 = a1;
                v5 = 0;
            }
            sub_1411c0020(*(uint64_u *)&g_149188c60, 0, v4, 0, a2, a3, a4, local_158);
        } else {
            v5 = 0;
        }
        if (a3->f0x114_f32 > 0.0f) {
            v6 = a3->f0x112_8;
            local_160 = (uint64_t)a3 + 272;
            if (v6 != 0) {
                if (v5 == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_1428e4df0(*(uint64_u *)&g_149188c60, *(uint64_u *)v3, a1, local_110, a4);
                    *(uint64_u *)&local_158[5] = 0;
                    *(uint64_u *)local_158 = 0;
                    v7 = (uint64_t)local_110;
                    v5 = 1;
                } else {
                    v7 = (uint64_t)local_110;
                }
            } else if (v5 != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v8 = *(v256_u *)&local_158[32];
                v9 = *(ptr_u *)v3;
                v10 = *(ptr_u *)&g_149188c60;
                *(v256_u *)local_d8 = *(v256_u *)local_158;
                *(v256_u *)&local_d8[32] = v8;
                sub_1428e4ef0(v10, v9, local_110, a1, local_d8, a4);
                v7 = a1;
                v5 = 0;
            } else {
                v7 = a1;
            }
            sub_1411c0020(*(uint64_u *)&g_149188c60, 1, v7, 0, a2, local_160, a4, local_158);
        }
        if (a3->f0x224_f32 > 0.0f) {
            v11 = a3->f0x222_8;
            local_160 = (uint64_t)a3 + 544;
            if (v11 != 0) {
                if (v5 == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_1428e4df0(*(uint64_u *)&g_149188c60, *(uint64_u *)v3, a1, local_110, a4);
                    *(uint64_u *)&local_158[5] = 0;
                    *(uint64_u *)local_158 = 0;
                    v12 = (uint64_t)local_110;
                    v5 = 1;
                } else {
                    v12 = (uint64_t)local_110;
                }
            } else if (v5 != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v13 = *(v256_u *)&local_158[32];
                v14 = *(ptr_u *)v3;
                v15 = *(ptr_u *)&g_149188c60;
                *(v256_u *)local_d8 = *(v256_u *)local_158;
                *(v256_u *)&local_d8[32] = v13;
                sub_1428e4ef0(v15, v14, local_110, a1, local_d8, a4);
                v12 = a1;
                v5 = 0;
            } else {
                v12 = a1;
            }
            sub_1411c0020(*(uint64_u *)&g_149188c60, 2, v12, 0, a2, local_160, a4, local_158);
        }
        if (a3->f0x334_f32 > 0.0f) {
            v16 = a3->f0x332_8;
            local_160 = (uint64_t)a3 + 816;
            if (v16 != 0) {
                if (v5 == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_1428e4df0(*(uint64_u *)&g_149188c60, *(uint64_u *)v3, a1, local_110, a4);
                    *(uint64_u *)&local_158[5] = 0;
                    *(uint64_u *)local_158 = 0;
                    v17 = (uint64_t)local_110;
                    v5 = 1;
                } else {
                    v17 = (uint64_t)local_110;
                }
            } else if (v5 != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v18 = *(v256_u *)&local_158[32];
                v19 = *(ptr_u *)v3;
                v20 = *(ptr_u *)&g_149188c60;
                *(v256_u *)local_d8 = *(v256_u *)local_158;
                *(v256_u *)&local_d8[32] = v18;
                sub_1428e4ef0(v20, v19, local_110, a1, local_d8, a4);
                v17 = a1;
                v5 = 0;
            } else {
                v17 = a1;
            }
            sub_1411c0020(*(uint64_u *)&g_149188c60, 3, v17, 0, a2, local_160, a4, local_158);
        }
        if (a3->f0x444_f32 > 0.0f) {
            v21 = (void *)a3 + 1088;
            if (a3->f0x442_8 != 0) {
                if (v5 != 0) {
                    v22 = (uint64_t)local_110;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_1428e4df0(*(uint64_u *)&g_149188c60, *(uint64_u *)v3, a1, local_110, a4);
                    *(uint64_u *)&local_158[5] = 0;
                    *(uint64_u *)local_158 = 0;
                    v22 = (uint64_t)local_110;
                    v5 = 1;
                }
            } else if (v5 != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v23 = *(v256_u *)&local_158[32];
                v24 = *(ptr_u *)v3;
                v25 = *(ptr_u *)&g_149188c60;
                *(v256_u *)local_d8 = *(v256_u *)local_158;
                *(v256_u *)&local_d8[32] = v23;
                sub_1428e4ef0(v25, v24, local_110, a1, local_d8, a4);
                v22 = a1;
                v5 = 0;
            } else {
                v22 = a1;
            }
            sub_1411c0020(*(uint64_u *)&g_149188c60, 4, v22, 0, a2, v21, a4, local_158);
        }
        if (v5 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v26 = *(v256_u *)&local_158[32];
            v27 = *(ptr_u *)v3;
            v28 = *(ptr_u *)&g_149188c60;
            *(v256_u *)local_98 = *(v256_u *)local_158;
            *(v256_u *)&local_98[32] = v26;
            sub_1428e4ef0(v28, v27, local_110, a1, local_98, a4);
        }
    }
    return;
}
