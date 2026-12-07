#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145794b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/audio/audio_14105d9f0.h"
#include "americas/src/sub_story/game/system/system_14165d0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435e4eb0.h"
#include "americas/src/sub_story/game/animation/animation_1435e60f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455350b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145abfd10.h"

int8_t sub_145794b70(void)
{
    sub_145794b90(2);
    return 1;
}

void sub_145794b90(uint32_t a1)
{
    sub_145794c10(*(uint64_u *)&g_14a9e88c0, a1);
    sub_145794bc0(a1); return;
}

void sub_145794bc0(uint32_t a1)
{
    if (a1 != 32) {
        return;
    }
    sub_141bf2af0(&g_14ab680e8, &g_14ab5cf60);
    sub_141bf2af0(&g_14ab68168, &g_14ab5cf88);
    sub_141bf2af0(&g_14ab68128, &g_14ab5cfb0); return;
}

void sub_145794c10(struct s_145794e50_0 *a1, uint32_t a2)
{
    if (a2 == 32) {
        sub_145794e50(a1);
        sub_14165d0b0(a1);
        sub_1457950c0(a1);
        sub_145794cf0(); return;
    }
    if (a2 != 2) {
        return;
    }
    memset((void *)a1 + 3120, 0, 0xa8c0);
    sub_145794c70(); return;
}

void sub_145794c70(void)
{
    struct s_145794c70_32 *v1;
    uint64_t v2, v4;
    struct s_145794c70_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x786800af, 96);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 175), 175);
    v3 = (struct s_145794c70_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 208);
    }
    v4 = local_18;
    *(ptr_u *)&g_14a21b698 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145794cf0(void)
{
    void *v1, *v5, *v7, *v11, *v13;
    uint64_t v2, v4, v18;
    uint32_t v3, v6, v8, v9, v10, v12, v14, v15, v16, v17;
    uint32_t local_18;
    uint32_t local_14;

    v1 = *(ptr_u *)&g_14abcc548;
    v2 = *(uint32_u *)&g_14abcc550;
    *(uint64_u *)&g_14a4b9958 = 0xf698732c77ecda9a;
    *(uint8_t *)&g_14a4b9968 = 0;
    v3 = *(uint32_u *)(v1 + ((0x77ecda9a % v2) << 2));
    if (v3 == -1) {
        v4 = 0x3fffff;
    } else {
        v5 = *(ptr_u *)&g_14abcc538;
        v6 = v3;
        for (;;) {
            v7 = v5 + (uint64_t)v6 * 12;
            if (*(uint32_u *)v7 == 0x77ecda9a) break;
            v8 = *(uint32_u *)(v7 + 8);
            if (v8 == -1) {
                v4 = 0x3fffff;
                goto L_b7;
            }
            v6 = v8;
        }
        v9 = *(uint32_u *)(v7 + 4);
        if (v9 == -1) {
            v4 = 0x3fffff;
        } else {
            v4 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v9 & 0x3fffff);
        }
    }
L_b7:
    v10 = *(uint32_u *)(v1 + ((0xf698732c % v2) << 2));
    if (v10 == -1) {
        *(uint32_u *)&g_14a4b9964 = 0;
        return;
    }
    v11 = *(ptr_u *)&g_14abcc538;
    v12 = v10;
    for (;;) {
        v13 = v11 + (uint64_t)v12 * 12;
        if (*(uint32_u *)v13 == 0xf698732c) break;
        v14 = *(uint32_u *)(v13 + 8);
        if (v14 == -1) {
            *(uint32_u *)&g_14a4b9964 = 0;
            return;
        }
        v12 = v14;
    }
    v15 = *(uint32_u *)(v13 + 4);
    if (v15 != -1) {
        if ((~(uint32_t)v4 & 0x3fffff) != 0) {
            v16 = v15 & 0x3fffff;
            if (v16 != 0x3fffff) {
                v17 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v16;
                sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_18, v4);
                v18 = (__clobbered_rdx & 0xffffffffffff0000) | 22;
                sub_14044a6e0(local_18, v18, 1);
                sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_14, v17);
                sub_14044a6e0(local_14, v18, 1);
            }
        }
    }
    *(uint32_u *)&g_14a4b9964 = 0;
    return;
}

void sub_145794e50(struct s_145794e50_0 *a1)
{
    uint128_t v1;
    void *v2, *v4, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22, *v23, *v24;
    uint32_t v3;
    uint64_t v5, v6;
    bool v25;

    a1->f0xb4f0_64 = 0;
    v1 = *(uint64_u *)&g_14abbef40;
    *(uint64_u *)((uint64_t)a1 + 0x131f1c) = v_shuffle32x4(v1, v1, 1, 0, 6, 7);
    *(uint32_u *)((uint64_t)a1 + 0x131758) = 0;
    *(uint8_t *)((uint64_t)a1 + 0x131f1a) = 0;
    v2 = (void *)((uint64_t)a1 + 0x131f18);
    *(uint16_u *)v2 = 256;
    *(uint8_t *)((uint64_t)a1 + 0x13175c) = 0;
    *(uint16_u *)((uint64_t)a1 + 0x131d88) = 0;
    v3 = a1->f0xc20_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0xc28_64;
        v5 = (uint64_t)v3 * 272;
        v6 = 0;
        for (;;) {
            v7 = v4 + v6;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v7 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v7 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v7 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v7 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v7 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v7 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v7 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v7 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v7 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v7 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v7 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v7 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v7 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v7 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v7 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v6 = v6 + 272;
            if (v5 == v6) break;
        }
    }
    a1->f0xc24_32 = 0;
    *(uint8_t *)&g_14908ff99 = *(uint8_t *)&g_14908ff99 | 7;
    *(uint8_t *)&g_14a15e2c0 = *(uint8_t *)&g_14a15e2c0 | 0x1f;
    *(uint32_u *)&g_14a03165c = *(uint32_u *)&g_14a03165c | 0x1fe0;
    v23 = (void *)((uint64_t)a1 + 0x131760);
    if (*(uint32_u *)v23 <= 127) {
        sub_1455350b0(v23, 128);
    }
    v24 = (void *)((uint64_t)a1 + 0x131770);
    if (*(uint32_u *)v24 <= 127) {
        sub_145abfe50(v24, 128);
    }
    v25 = *(uint8_t *)v2 != 0;
    *(uint32_u *)((uint64_t)a1 + 0x131f24) = v25 ? (uint32_t)0x95392f14 : 0x75ad444e;
    *(uint32_u *)((uint64_t)a1 + 0x131f28) = v25 ? (uint32_t)0x2a3eb4a4 : 0x4e32fb0f;
    *(uint32_u *)((uint64_t)a1 + 0x131f2c) = v25 ? (uint32_t)0xe20a7c66 : 0xc8eb503a;
    return;
}

void sub_145795050(struct s_145795050_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    v1 = a2;
    v2 = (void *)sub_144d9c140(4, (v1 << 2) + (v1 << 4));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        memcpy(v2, a1->f0x8_64, ((uint64_t)v3 << 2) + ((uint64_t)v3 << 4));
    }
    v4 = a1->f0x8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_1457950c0(void *a1)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v12, v13, v15, v17, v18, v19, v20, v21, v23, v25, v26, v28,
        v30, v32, v33, v34;
    void *v2, *v6, *v8, *v14, *v16, *v22, *v24, *v29, *v31;
    uint64_t v5, v27;
    uint32_t local_24;

    v1 = *(uint32_u *)((uint64_t)a1 + 0x131f24);
    v2 = *(ptr_u *)&g_14abcc548;
    v3 = *(uint32_u *)&g_14abcc550;
    v4 = *(uint32_u *)(v2 + ((uint64_t)(v1 % v3) << 2));
    if (v4 == -1) {
        v5 = 0x3fffff;
    } else {
        v6 = *(ptr_u *)&g_14abcc538;
        v7 = v4;
        for (;;) {
            v8 = v6 + (uint64_t)v7 * 12;
            if (*(uint32_u *)v8 == v1) break;
            v9 = *(uint32_u *)(v8 + 8);
            if (v9 == -1) {
                v5 = 0x3fffff;
                goto L_b7;
            }
            v7 = v9;
        }
        v10 = *(uint32_u *)(v8 + 4);
        if (v10 == -1) {
            v5 = 0x3fffff;
        } else {
            v5 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v10 & 0x3fffff);
        }
    }
L_b7:
    v11 = *(uint32_u *)((uint64_t)a1 + 0x131f28);
    v12 = *(uint32_u *)(v2 + ((uint64_t)(v11 % v3) << 2));
    if (v12 == -1) {
        v13 = 0x3fffff;
    } else {
        v14 = *(ptr_u *)&g_14abcc538;
        v15 = v12;
        for (;;) {
            v16 = v14 + (uint64_t)v15 * 12;
            if (*(uint32_u *)v16 == v11) break;
            v17 = *(uint32_u *)(v16 + 8);
            if (v17 == -1) {
                v13 = 0x3fffff;
                goto L_b14;
            }
            v15 = v17;
        }
        v18 = *(uint32_u *)(v16 + 4);
        if (v18 == -1) {
            v13 = 0x3fffff;
        } else {
            v13 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v18 & 0x3fffff);
        }
    }
L_b14:
    v19 = *(uint32_u *)((uint64_t)a1 + 0x131f2c);
    v20 = *(uint32_u *)(v2 + ((uint64_t)(v19 % v3) << 2));
    if (v20 == -1) {
        v21 = 0x3fffff;
    } else {
        v22 = *(ptr_u *)&g_14abcc538;
        v23 = v20;
        for (;;) {
            v24 = v22 + (uint64_t)v23 * 12;
            if (*(uint32_u *)v24 == v19) break;
            v25 = *(uint32_u *)(v24 + 8);
            if (v25 == -1) {
                v21 = 0x3fffff;
                goto L_b21;
            }
            v23 = v25;
        }
        v26 = *(uint32_u *)(v24 + 4);
        if (v26 == -1) {
            v21 = 0x3fffff;
        } else {
            v21 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v26 & 0x3fffff);
        }
    }
L_b21:
    if ((~(uint32_t)v5 & 0x3fffff) != 0) {
        if ((v13 & 0x3fffff) != 0x3fffff) {
            if ((v21 & 0x3fffff) != 0x3fffff) {
                sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_24, v5);
                v27 = (__clobbered_rdx & 0xffffffffffff0000) | 22;
                sub_14044a6e0(local_24, v27, 1);
                sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_24, v13);
                sub_14044a6e0(local_24, v27, 1);
                sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_24, v21);
                sub_14044a6e0(local_24, v27, 1);
            }
        }
    }
    if (*(uint8_t *)((uint64_t)a1 + 0x131f18) != 1) {
        return;
    }
    v28 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((0x33af5de2 % (uint64_t)*(uint32_u *)&g_14abcc550) << 2));
    if (v28 == -1) {
        return;
    }
    v29 = *(ptr_u *)&g_14abcc538;
    v30 = v28;
    for (;;) {
        v31 = v29 + (uint64_t)v30 * 12;
        if (*(uint32_u *)v31 == 0x33af5de2) break;
        v32 = *(uint32_u *)(v31 + 8);
        if (v32 == -1) {
            return;
        }
        v30 = v32;
    }
    v33 = *(uint32_u *)(v31 + 4);
    if (v33 != -1) {
        v34 = v33 & 0x3fffff;
        if (v34 != 0x3fffff) {
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_24, ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v34);
            sub_14044a6e0(local_24, (__clobbered_rdx & 0xffffffffffff0000) | 22, 1);
        }
    }
    return;
}
