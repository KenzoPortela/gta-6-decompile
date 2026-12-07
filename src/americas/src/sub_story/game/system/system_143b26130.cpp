#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b26130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/scene/scene_1400fce80.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140487bd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140c8a340.h"
#include "americas/src/sub_story/game/task/ai_140c8aa30.h"
#include "americas/src/sub_story/game/task/ai_140c8aab0.h"
#include "americas/src/sub_story/game/script/script_1416a7740.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a7780.h"
#include "americas/src/sub_story/game/script/script_1416a7860.h"
#include "americas/src/sub_story/game/control/control_141ac6610.h"
#include "americas/src/sub_story/game/scene/scene_141dab870.h"
#include "americas/src/sub_story/game/physics/physics_142078b30.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/animation/animation_143b1ac50.h"
#include "americas/src/sub_story/game/streaming/streaming_143b1ec60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/network/network_145b2dec0.h"
#include "americas/src/sub_story/game/peds/peds_145b97040.h"

void sub_143b26130(struct s_143b26130_0 *a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1, v4;
    uint64_t v2, v6, v7, v8, v9;
    void *v3, *v5, *v10;

    v1 = a1->f0x8_16;
    if (v1 != a1->f0xa_16) {
        v2 = v1;
    } else {
        sub_141dab870(a1, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8_16;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = v2 + 1;
    a1->f0x8_16 = v4;
    v5 = ((char *)(v3)) + ((uint64_t)(uint16_t)v2 << 3);
    *(uint32_u *)v5 = a3;
    *(uint32_u *)(((char *)(v5)) + 4) = a2;
    if (v4 < 2) {
        return;
    }
    v6 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)v4 << 3) - 8);
    v7 = (uint64_t)v4 - 2;
    v8 = (uint64_t)v4 - 1;
    for (;;) {
        v9 = v7 >> 1;
        v10 = ((char *)(v3)) + (v9 << 3);
        if (*(uint32_u *)v10 <= (uint32_t)v6) break;
        *(uint64_u *)(((char *)(v3)) + (v8 << 3)) = *(uint64_u *)v10;
        if (v7 <= 1) {
            v8 = 0;
            break;
        }
        v7 = v9 - 1;
        v8 = v9;
    }
    *(uint64_u *)(((char *)(v3)) + (v8 << 3)) = v6;
    return;
}

int32_t sub_143b261c0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v5;
    void *v4;

    if (a2 == 0) {
        return 0;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    v3 = 0;
    do {
        v4 = ((char *)(a1)) + v2;
        if (*(uint32_u *)(((char *)(v4)) + 4) != a3) goto continue_b6;
        v5 = *(uint32_u *)v4;
        if (v3 == 0) {
            v3 = v5;
        } else {
            v3 = v3 >= v5 ? v5 : v3;
        }
    continue_b6:
        v2 = v2 + 8;
    } while (v1 != v2);
    return v3;
}

void sub_143b26200(void *a1, uint16_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    void *v3;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    do {
        v3 = ((char *)(a1)) + v2;
        if (*(uint32_u *)(((char *)(v3)) + 4) == a3) {
            *(uint32_u *)v3 = a4;
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

void sub_143b26230(uint32_t a1)
{
    if (a1 != 32) {
        return;
    }
    sub_143b26250();
    sub_143b264c0(); return;
}

uint64_t sub_143b26250(void)
{
    uint32_t v1, v7, v11, v16, v18, v20, v21, v22;
    void *v2, *v8, *v12, *v14, *v17, *v23, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35,
        *v36, *v37, *v38, *v39, *v40, *v41;
    uint64_t v3, v4, v9, v13, v24, v25;
    struct s_143b26250_32 *v5;
    struct s_143b265a0_0 *v6;
    struct s_1450cb0e0_0 *v10;
    uint16_t v15;
    bool v19;

    v1 = *(uint32_u *)&g_149df7a4c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149df7a50;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_14000bb80_33 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5 == NULL) goto continue_b5;
            v6 = (struct s_143b265a0_0 *)sub_144f93d60(v5->f0x24_32, ((void *)(v5->f0x28_64)), 44);
            if (v6 != NULL) {
                sub_143b265a0(v6);
            }
        continue_b5:
            v4 = v4 + 8;
        } while (v3 != v4);
        v7 = *(uint32_u *)&g_149df7a4c;
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_149df7a50;
            v9 = (uint64_t)v7 << 3;
            do {
                v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
                if (v10 != NULL) {
                    sub_1450cb0e0(v10, v8);
                }
                *(uint64_u *)v8 = 0;
                v8 = ((char *)(v8)) + 8;
                v9 = v9 - 8;
            } while (v9 != 0);
        }
    }
    *(uint32_u *)&g_149df7a4c = 0;
    v11 = *(uint32_u *)&g_149df7a28;
    v12 = *(ptr_u *)&g_149df7a30;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        v13 = 0;
    } else {
        v14 = v12;
        v13 = 0;
        while (*(uint32_u *)v14 == 0) {
            v13 = v13 + 1;
            if (v11 == v13) goto L_b26;
            v14 = ((char *)(v14)) + 12;
        }
    }
    if ((uint32_t)v13 != v11) {
        for (;;) {
            v15 = *(uint16_u *)(((char *)(v12)) + (uint64_t)(uint32_t)v13 * 12 + 4);
            v16 = 1000;
            for (;;) {
                if (*(uint32_u *)&g_149df79f4 <= v15) break;
                v17 = (void *)(*(uint64_u *)&g_149df79f8 + (uint64_t)v15 * 12);
                v15 = *(uint16_u *)(((char *)(v17)) + 8);
                sub_1416a7860(v17, 0);
                if (v16 == 1) break;
                v16 = v16 - 1;
            }
            for (;;) {
                v18 = (uint32_t)v13 + 1;
                v19 = v18 == v11;
                if (v18 >= v11) {
                    if (v19) {
                        v12 = *(ptr_u *)&g_149df7a30;
                        goto L_b26;
                    }
                    v13 = v18;
                } else {
                    if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v18 * 12) != 0) break;
                    v13 = v18;
                }
            }
            v13 = v18;
        }
    }
L_b26:
    v20 = *(uint32_u *)&g_149df7a2c;
    for (;;) {
        if (v20 == 0) break;
        if (*(uint32_u *)v12 != 0) {
            v21 = v20 - 1;
            *(uint32_u *)v12 = 0;
            *(uint32_u *)&g_149df7a2c = v21;
            v20 = v21;
        }
        v12 = ((char *)(v12)) + 12;
    }
    *(uint16_u *)&g_149df7a90 = 0;
    *(uint16_u *)&g_149df7a80 = 0;
    v22 = *(uint32_u *)&g_149df7a98;
    if (v22 == 0) {
        v23 = NULL;
        *(uint32_u *)&g_149df7a9c = 0;
        return (uint64_t)v23;
    }
    v23 = *(ptr_u *)&g_149df7aa0;
    v24 = ((uint64_t)v22 << 4) + ((uint64_t)v22 << 7);
    v25 = 0;
    do {
        v26 = ((char *)(v23)) + v25;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = ((char *)(v26)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = ((char *)(v26)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = ((char *)(v26)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = ((char *)(v26)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = ((char *)(v26)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = ((char *)(v26)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = ((char *)(v26)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = ((char *)(v26)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v35 = ((char *)(v26)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
        }
        v36 = ((char *)(v26)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
        }
        v37 = ((char *)(v26)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
        }
        v38 = ((char *)(v26)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
        }
        v39 = ((char *)(v26)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
            *(uint8_t *)v39 = 128;
        }
        v40 = ((char *)(v26)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
        }
        v41 = ((char *)(v26)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
        }
        v25 = v25 + 144;
    } while (v24 != v25);
    *(uint32_u *)&g_149df7a9c = 0;
    return (uint64_t)v23;
}

uint64_t sub_143b264c0(void)
{
    struct s_143b264c0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7, v8;
    struct s_143b264c0_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000001ea;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 490) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_58,   &v8);
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        return sub_145b2dec0(v5);
    }
    return v8;
}

void sub_143b265a0(struct s_143b265a0_0 *a1)
{
    sub_1416a7740(((void *)(a1->f0x8_64)), a1->f0x10_16);
    a1->f0x20_8 = 0;
    return;
}

void sub_143b265c0(uint32_t a1)
{
    if (a1 == 8) {
        sub_143b26250(); return;
    }
    return;
}

int32_t sub_143b265d0(void)
{
    uint32_t v1, v5, v9, v10, v11, v12, v13, v16, v18;
    uint64_t v2, v3, v4;
    void *v6, *v7, *v14, *v15, *v17, *v19;
    uint16_t v8;

    v1 = *(uint32_u *)&g_149df7a04;
    if (v1 == 0) {
        v2 = *(uint32_u *)&g_149df79f4;
    } else {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        v5 = ((uint32_t)v4 & 0x7fff) % v1;
        v6 = *(ptr_u *)&g_149df7a08;
        v7 = ((char *)(v6)) + ((uint64_t)v5 << 1);
        v8 = *(uint16_u *)v7;
        v9 = v1 - 1;
        if (v9 == v5) {
            v10 = v5;
        } else {
            *(uint16_u *)v7 = *(uint16_u *)(((char *)(v6)) + ((uint64_t)v9 << 1));
            v10 = *(uint32_u *)&g_149df7a04 - 1;
        }
        *(uint32_u *)&g_149df7a04 = v10;
        v11 = *(uint32_u *)&g_149df79f4;
        if (v11 > v8) {
            return (uint32_t)v8;
        }
        v2 = v11;
    }
    v12 = *(uint32_u *)&g_149df79f0;
    if ((uint32_t)v2 >= v12) {
        v13 = v12 + 16;
        if (v13 > 0xfffe) {
            return ((uint64_t)v12 & 0xffffffffffff0000) | 0xffff;
        }
        if (__builtin_expect(!!((uint32_t)v2 == v12), 0)) {
            sub_145b97150(v13);
            v2 = *(uint32_u *)&g_149df79f4;
        }
        v14 = *(ptr_u *)&g_149df79f8;
        *(uint32_u *)&g_149df79f4 = v2 + 1;
        v15 = ((char *)(v14)) + (uint64_t)(uint32_t)v2 * 12;
        *(uint32_u *)v15 = 0;
        *(uint16_u *)(((char *)(v15)) + 4) = 0;
        *(uint32_u *)(((char *)(v15)) + 6) = 0xffff0001;
        *(uint16_u *)(((char *)(v15)) + 10) = 0xffff;
        v16 = *(uint32_u *)&g_149df79f4;
    } else {
        v17 = *(ptr_u *)&g_149df79f8;
        v18 = v2 + 1;
        *(uint32_u *)&g_149df79f4 = v18;
        if (v17 == NULL) {
            v16 = v18;
        } else {
            v19 = ((char *)(v17)) + (uint64_t)(uint32_t)v2 * 12;
            *(uint32_u *)v19 = 0;
            *(uint8_t *)(((char *)(v19)) + 4) = 0;
            *(uint32_u *)(((char *)(v19)) + 6) = 0xffff0001;
            *(uint16_u *)(((char *)(v19)) + 10) = 0xffff;
            v16 = v18;
        }
    }
    return v16 - 1;
}

void *sub_143b26700(uint32_t a1)
{
    uint32_t v1, v2, v5, v9;
    uint64_t v3, v4, v10;
    uint8_t v6, v7;
    void *v8, *v11;
    uint32_t local_24;
    uint8_t local_20[17];

    v1 = *(uint32_u *)&g_149df7a28;
    local_24 = a1;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = *(uint64_u *)&g_149df7a30;
        v4 = v2 & a1;
        v5 = *(uint32_u *)(v3 + v4 * 12);
        v6 = v5 != 0;
        if (__builtin_expect(!!(((v5 != a1) & v6) != 1), 0)) {
            v7 = v6;
        } else {
            v8 = (void *)(v3 + 12);
            do {
                v4 = ((uint32_t)(((uint64_t)v8 + v4 * 12 - v3) >> 2) * 0xaaaaaaab) & v2;
                v9 = *(uint32_u *)(v3 + v4 * 12);
                v7 = v9 != 0;
            } while (v9 != 0 && v9 != a1);
        }
        if (v7 != 0) {
            return (void *)(v3 + ((v4 * 3) << 2) + 4);
        }
    }
    sub_140c8aab0(a1, 0, 0);
    sub_143b26960(((struct s_143b26960_0 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        *(uint64_u *)(*(uint64_u *)local_20 + (uint64_t)*(uint32_u *)&local_20[12] * 12 + 4) = 0xffff;
    }
    sub_143b26960(((struct s_143b26960_0 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 0) {
        v10 = *(uint32_u *)&local_20[12];
        v3 = *(uint64_u *)local_20;
    } else {
        v10 = *(uint32_u *)&local_20[12];
        v3 = *(uint64_u *)local_20;
        v11 = (void *)(v3 + v10 * 12);
        *(uint16_u *)(((char *)(v11)) + 4) = 0xffff;
        *(uint32_u *)(((char *)(v11)) + 8) = 0;
    }
    return (void *)(v3 + ((v10 * 3) << 2) + 4);
}

void sub_143b26810(void *a1, uint16_t a2)
{
    int16_t v1;
    void *v2, *v3;

    v2 = *(ptr_u *)&g_149df79f8;
    v1 = *(uint16_u *)a1;
    if (((v2 == NULL) | (*(uint32_u *)&g_149df79f4 <= v1)) == 0) {
        *(uint16_u *)(((char *)(v2)) + (uint64_t)v1 * 12 + 10) = a2;
    }
    v3 = ((char *)(v2)) + (uint64_t)a2 * 12;
    *(uint16_u *)(((char *)(v3)) + 10) = 0xffff;
    *(uint16_u *)(((char *)(v3)) + 8) = v1;
    *(uint16_u *)a1 = a2;
    return;
}

void sub_143b26860(uint32_t a1)
{
    struct s_143b26860_32 *v1;
    struct class_1462b03e0 *v2;
    uint64_t v3;
    uint32_t local_d4;
    uint8_t local_d0[172];

    v1 = (struct s_143b26860_32 *)sub_143b1ec60(a1);
    if (v1->f0x8_8 == 1) {
        local_d4 = a1;
        sub_142b96360(((struct s_140003fc0_0 *)(&g_149df7a38)), ((struct s_1400155c0_1 *)(local_d0)), &local_d4);
    }
    v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    if (v2 != NULL) {
        v3 = v1->f0x0_64;
        ((struct class_146209880 *)((struct class_146209880 *)local_d0))->ctor();
        *(uint32_u *)&local_d0[160] = a1;
        *(uint64_u *)&local_d0[164] = v3;
        *(uint32_u *)&local_d0[16] = 366;
        *(ptr_u *)local_d0 = (void *)&g_14652a480;
        v2->vt->vf1(v2, local_d0, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_d0))->dtor();
    }
    return;
}

struct class_14652a8f0 *class_14652a8f0::vf1()
{
    struct class_14652a8f0 *v1;

    v1 = (struct class_14652a8f0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14652a8f0_vtbl *)((void *)&g_14652a8f0));
        v1->f0xa0_64 = this->f0xa0_64;
        v1->f0x10_32 = 366;
        v1->f0xa8_32 = this->f0xa8_32;
    }
    return v1;
}

void sub_143b26960(struct s_143b26960_0 *a1, void *a2)
{
    uint128_t xmm7;
    uint128_t v1, v23, v30;
    uint32_t v2, v5, v6, v9, v10, v11, v13, v14, v15, v16, v17, v18, v40, v42;
    struct s_143b26960_32 *v3, *v39;
    bool v4;
    uint64_t v7, v20, v25, v28, v29, v32, v34, v35, v41, v43;
    void *v8, *v19, *v38, *v45;
    uint8_t v12;
    v256_t v21, v22, v24, v26, v27, v31, v33, v36, v37;
    struct s_143b26960_33 *v44;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = *(uint32_u *)&g_149df7a28;
        v3 = ((struct s_1402150f0_33 *)(*(ptr_u *)&g_149df7a30));
        v4 = v2 == 0;
        if (!v4) {
            v5 = *(uint32_u *)a2;
            v6 = v2 - 1;
            v7 = v5 & v6;
            v8 = ((char *)((void *)v3)) + v7 * 12;
            v9 = *(uint32_u *)v8;
            if (v9 != v5) {
                v10 = v9;
                while (v10 != 0) {
                    v7 = ((uint32_t)(((uint64_t)v8 - (uint64_t)v3 + 12) >> 2) * 0xaaaaaaab) & v6;
                    v8 = ((char *)((void *)v3)) + v7 * 12;
                    v11 = *(uint32_u *)v8;
                    if (v11 == v5) goto L_b40;
                    v10 = v11;
                }
                if (*(uint32_u *)&g_149df7a2c == v2 * 75 / 100) goto L_b8;
                *(uint32_u *)v8 = v5;
                *(uint32_u *)&g_149df7a2c = *(uint32_u *)&g_149df7a2c + 1;
                v12 = 1;
                v3 = ((struct s_1402150f0_33 *)(*(ptr_u *)&g_149df7a30));
                v13 = *(uint32_u *)&g_149df7a28;
                v14 = (uint32_t)(((uint64_t)v8 - (uint64_t)v3) >> 2) * 0xaaaaaaab;
                if (v13 == v14) {
                    v15 = v14;
                    v7 = v14;
                    break;
                }
                v7 = v14;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)v7 * 12) != 0) {
                        v15 = v13;
                        goto break_b44;
                    }
                    v16 = (uint32_t)v7 + 1;
                    if (v13 == v16) {
                        v15 = v13;
                        v7 = v15;
                        goto break_b44;
                    }
                    v7 = v16;
                }
            }
            for (;;) {
            L_b40:
                if (v2 == (uint32_t)v7) break;
                if (*(uint32_u *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)v7 * 12) != 0) {
                    v15 = v2;
                    v12 = 0;
                    goto break_b44;
                }
                v7 = (uint32_t)v7 + 1;
            }
            v15 = v2;
            v12 = 0;
            v7 = v15;
            break;
        }
    L_b8:
        v17 = v2 << 1;
        v18 = v17 < 33 ? 32 : v17;
        v19 = (void *)sub_144d9c140(4, ((uint64_t)v18 << 2) + ((uint64_t)v18 << 3));
        *(ptr_u *)&g_149df7a30 = v19;
        *(uint32_u *)&g_149df7a28 = v18;
        v20 = ((uint64_t)v18 + 7) & 0xfffffffffffffff8;
        v21 = zext256_64((uint64_t)v18 - 1);
        v22 = v_shuffle64x4(v21, v21, 0, 0, 0, 0);
        v23 = trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000);
        v24 = xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v25 = 0;
        do {
            v26 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
            v27 = or256(v26, v256(0x3, 0x2, 0x1, 0x0));
            v28 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v29 = v_truncsats32to16x4((((uint128_t)v28 << 64) | v28) ^ v1);
            if (((uint8_t)v29 & 1) != 0) {
                *(uint32_u *)v19 = 0;
            }
            if (((uint8_t)(v29 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v19)) + 12) = 0;
            }
            v30 = v_truncsats32to16x8(zext256_128(v23));
            v31 = concat256_128(v30, v_truncsats32to16x8(v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)));
            v32 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v32 & 1) != 0) {
                *(uint32_u *)(((char *)(v19)) + 24) = 0;
            }
            if (((uint8_t)(v32 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v19)) + 36) = 0;
            }
            v33 = or256(v26, v256(0x7, 0x6, 0x5, 0x4));
            v34 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v1);
            if (((uint8_t)(v35 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v19)) + 48) = 0;
            }
            if (((uint8_t)(v35 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v19)) + 60) = 0;
            }
            v36 = v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
            v37 = concat256_128(v_truncsats32to16x8(v36), v30);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v19)) + 72) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v36, v36, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v19)) + 84) = 0;
            }
            v25 = v25 + 8;
            v19 = ((char *)(v19)) + 96;
        } while (v20 != v25);
        if (!v4) {
            v38 = ((char *)((void *)v3)) + (uint64_t)v2 * 12;
            v39 = v3;
            do {
                v40 = v39->f0x0_32;
                if (v40 == 0) goto continue_b35;
                v41 = *(uint64_u *)&g_149df7a30;
                v42 = *(uint32_u *)&g_149df7a28 - 1;
                v43 = v42 & v40;
                v44 = (struct s_143b26960_33 *)(v41 + v43 * 12);
                if (v44->f0x0_32 != 0) {
                    v45 = (void *)(v41 + 12);
                    do {
                        v43 = ((uint32_t)(((uint64_t)v45 + v43 * 12 - v41) >> 2) * 0xaaaaaaab) & v42;
                        v44 = (struct s_143b26960_33 *)(v41 + v43 * 12);
                    } while (v44->f0x0_32 != 0);
                }
                v44->f0x0_32 = v40;
                v44->f0x4_64 = v39->f0x4_64;
                v39->f0x0_32 = 0;
            continue_b35:
                v39 = ((struct s_1402150f0_33 *)(((char *)((void *)v39)) + 12));
            } while (v39 != v38);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
break_b44:
    a1->f0x0_64 = (uint64_t)v3;
    a1->f0x8_32 = v15;
    a1->f0xc_32 = v7;
    a1->f0x10_8 = v12;
    return;
}

void sub_143b26d60(uint64_t a1)
{
    uint32_t v1, v3, v4, v5, v8, v13;
    void *v2, *v10, *v12;
    uint64_t v6, v9, v11, v14, v15;
    struct s_143b26d60_32 *v7;
    uint64_t local_58;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_149df7a98;
    v2 = *(ptr_u *)&g_149df7aa0;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3) + 16;
    if (v6 >= (uint64_t)(v1 & 0xfffffff) * 144 + 16) {
        return;
    }
    v7 = ((struct s_140005030_32 *)(((char *)(v2)) + v6));
    v8 = 0;
    v9 = 0;
    v10 = NULL;
    do {
        if (__builtin_expect(!!(v7->f0x4_32 == (uint32_t)a1), 0)) {
            v11 = v8;
            local_4c = a1;
            local_48 = v11;
            if (__builtin_expect(!!(v8 != (uint32_t)v9), 1)) {
                local_58 = (uint64_t)v10;
                v12 = v10;
            } else {
                v9 = (v8 > 1 ? v8 >> 1 : 1) + v8;
                v12 = (void *)sub_144d9c140(4, v9 << 2);
                local_58 = (uint64_t)v12;
                if (v8 != 0) {
                    memcpy(v12, v10, v11 << 2);
                }
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
            }
            *(uint32_u *)(((char *)(v12)) + (v11 << 2)) = v7->f0x0_32;
            a1 = (uint32_t)a1;
            v8 = v8 + 1;
            v10 = v12;
        }
        if (v4 == v3) {
            v13 = v3;
            goto continue_b15;
        }
        v13 = v4 + 1;
        for (;;) {
            if (v13 >= v3) {
                if (__builtin_expect(!!(v13 == v3), 1)) {
                    v13 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 144 + (v13 & 0xf)))) break;
            v13 = v13 + 1;
        }
    continue_b15:
        v7 = ((struct s_140005030_32 *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 16));
        v4 = v13;
    } while ((uint64_t)v7 < *(uint64_u *)&g_149df7aa0 + (uint64_t)(*(uint32_u *)&g_149df7a98 & 0xfffffff) * 144 + 16);
    if (__builtin_expect(!!(v8 != 0), 1)) {
        v14 = (uint64_t)v8 << 2;
        v15 = 0;
        for (;;) {
            sub_141ac6620(*(uint32_u *)(((char *)(v10)) + v15));
            v15 = v15 + 4;
            if (v14 == v15) break;
        }
    }
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10))); return;
    }
    return;
}

uint64_t sub_143b26f80(uint32_t a1)
{
    return ((uint64_t)(sub_1416a78f0(a1)));
}

void sub_143b26f90(uint32_t a1, struct s_143b26f90_1 *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_143b1ec60(a1)));
    a2->f0x0_32 = a1;
    a2->f0x4_64 = *(uint64_u *)v1;
    return;
}

void sub_143b26fb0(struct s_143b26fb0_0 *a1)
{
    uint32_t v1, v3, v5, v9, v13, v14, v15, v16, v17, v20, v21, v24, v25;
    void *v2, *v6, *v8, *v10, *v19, *v23;
    uint64_t v4, v7, v18, v22;
    uint16_t v11;
    struct s_143b26fb0_32 *v12;
    uint32_t local_44;

    v1 = *(uint32_u *)&g_149df7a2c;
    if (a1->f0x0_32 < v1) {
        v2 = (void *)sub_144d9c140(4, ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3));
        v3 = a1->f0x4_32;
        if (v3 != 0) {
            memcpy(v2, ((void *)(a1->f0x8_64)), ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3));
        }
        v4 = a1->f0x8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        a1->f0x8_64 = (uint64_t)v2;
        a1->f0x0_32 = v1;
    }
    v5 = *(uint32_u *)&g_149df7a28;
    v6 = *(ptr_u *)&g_149df7a30;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v7 = 0;
    } else {
        v8 = v6;
        v7 = 0;
        while (*(uint32_u *)v8 == 0) {
            v7 = v7 + 1;
            if (v5 == v7) {
                return;
            }
            v8 = ((char *)(v8)) + 12;
        }
    }
    if ((uint32_t)v7 == v5) {
        return;
    }
    v9 = *(uint32_u *)(((char *)(v6)) + (uint64_t)(uint32_t)v7 * 12);
    for (;;) {
        v10 = ((char *)(v6)) + (uint64_t)(uint32_t)v7 * 12;
        if (*(uint32_u *)(((char *)(v10)) + 8) == 0) {
            v11 = *(uint16_u *)(((char *)(v10)) + 4);
            v12 = (struct s_143b26fb0_32 *)sub_143b26f80(v9);
            if (v12 != NULL) {
                if (v12->f0x4_8 != 1) {
                    v13 = ((uint32_t)v12->f0x6_16 << 16) | v11;
                    v14 = (uint32_t)sub_143b261c0(((void *)(*(uint64_u *)&g_149df7a88)), *(uint16_u *)&g_149df7a90, v13);
                    v15 = (uint32_t)sub_143b261c0(((void *)(*(uint64_u *)&g_149df7a78)), *(uint16_u *)&g_149df7a80, v13);
                    v16 = v15 == 0 ? v15 : v15 - *(uint32_u *)&g_14abbef40;
                    v17 = a1->f0x4_32;
                    if (v17 != a1->f0x0_32) {
                        v18 = v17;
                        v19 = (void *)a1->f0x8_64;
                    } else {
                        local_44 = v14;
                        v20 = (v17 < 2 ? 1 : v17 >> 1) + v17;
                        v19 = (void *)sub_144d9c140(4, ((uint64_t)v20 << 2) + ((uint64_t)v20 << 3));
                        v21 = a1->f0x4_32;
                        if (v21 != 0) {
                            memcpy(v19, ((void *)(a1->f0x8_64)), ((uint64_t)v21 << 2) + ((uint64_t)v21 << 3));
                        }
                        v22 = a1->f0x8_64;
                        if (v22 != 0) {
                            sub_144d9c130(v22);
                        }
                        a1->f0x8_64 = (uint64_t)v19;
                        a1->f0x0_32 = v20;
                        v18 = a1->f0x4_32;
                    }
                    a1->f0x4_32 = v18 + 1;
                    v23 = ((char *)(v19)) + (uint64_t)(uint32_t)v18 * 12;
                    *(uint32_u *)v23 = v9;
                    *(uint32_u *)(((char *)(v23)) + 4) = v14;
                    *(uint32_u *)(((char *)(v23)) + 8) = v16;
                }
            }
        }
        for (;;) {
            v24 = (uint32_t)v7 + 1;
            if (v24 >= v5) {
                if (v5 == v24) {
                    return;
                }
                v7 = v24;
            } else {
                v25 = *(uint32_u *)(((char *)(v6)) + (uint64_t)v24 * 12);
                if (v25 != 0) break;
                v7 = v24;
            }
        }
        v7 = v24;
        v9 = v25;
    }
}

void sub_143b27190(struct s_143b27190_0 *a1, uint8_t a2)
{
    uint32_t v1, v6, v8, v13, v14, v17, v18, v19, v23;
    void *v2, *v4, *v5, *v9, *v15, *v16;
    uint64_t v3, v10, v11, v20;
    struct s_143b27190_33 *v7;
    uint16_t v12, v22;
    struct s_143b27190_32 *v21;

    if (a2 != 0) {
        v2 = *(ptr_u *)&g_149df7a30;
        v1 = *(uint32_u *)&g_149df7a28;
        if (v1 == 0) {
            v3 = 0;
        } else {
            v4 = v2;
            v3 = 0;
            while (*(uint32_u *)v4 == 0) {
                v3 = v3 + 1;
                if (v1 == v3) goto L_b7;
                v4 = ((char *)(v4)) + 12;
            }
        }
        if ((uint32_t)v3 != v1) {
            for (;;) {
                v5 = ((char *)(v2)) + (uint64_t)(uint32_t)v3 * 12;
                if (*(uint32_u *)(((char *)(v5)) + 8) == 0) {
                    v6 = *(uint32_u *)v5;
                    v7 = (struct s_143b27190_33 *)sub_1416a78f0(v6);
                    if (v7 != NULL) {
                        if (v7->f0x4_8 != 1) {
                            v8 = a1->f0x4_32;
                            if (v8 != 0) {
                                v9 = (void *)a1->f0x8_64;
                                v10 = ((uint64_t)v8 << 2) + ((uint64_t)v8 << 3);
                                v11 = 0;
                                do {
                                    if (*(uint32_u *)(((char *)(v9)) + v11) == v6) goto L_b24;
                                    v11 = v11 + 12;
                                } while (v10 != v11);
                            }
                            v12 = (uint16_t)sub_1416a78d0(v7);
                            if (*(uint32_u *)&g_149df79f4 > v12) {
                                sub_1416a7780(((uint32_t)v7->f0x6_16 << 16) | v12);
                            }
                        }
                    }
                }
                for (;;) {
                L_b24:
                    v13 = (uint32_t)v3 + 1;
                    if (v13 >= v1) {
                        if (v13 == v1) goto L_b7;
                        v3 = v13;
                    } else {
                        if (*(uint32_u *)(((char *)(v2)) + (uint64_t)v13 * 12) != 0) break;
                        v3 = v13;
                    }
                }
                v3 = v13;
            }
        }
    }
L_b7:
    v14 = a1->f0x4_32;
    if (v14 == 0) {
        return;
    }
    v15 = (void *)a1->f0x8_64;
    v16 = ((char *)(v15)) + (uint64_t)v14 * 12;
    do {
        v17 = *(uint32_u *)v15;
        v18 = *(uint32_u *)(((char *)(v15)) + 4);
        v19 = *(uint32_u *)(((char *)(v15)) + 8);
        if (((uint8_t)sub_1400fce80(v17) & a2) == 0) {
            v20 = sub_140c8aa30(v17, 0);
            if (v18 != 0) {
                sub_143b26130(((struct s_140c8a470_0 *)(&g_149df7a88)), (uint32_t)v20, v18);
            }
            if (v19 != 0) {
                sub_143b26130(((struct s_140c8a470_0 *)(&g_149df7a78)), (uint32_t)v20, v19 + *(uint32_u *)&g_14abbef40);
            }
        } else {
            if ((v18 | v19) == 0) goto continue_b21;
            v21 = (struct s_143b27190_32 *)sub_1416a78f0(v17);
            if (v21 == NULL) goto continue_b21;
            v22 = (uint16_t)sub_1416a78d0(v21);
            if (*(uint32_u *)&g_149df79f4 <= v22) goto continue_b21;
            v23 = ((uint32_t)v21->f0x6_16 << 16) | v22;
            if (v18 != 0) {
                sub_143b26200(((void *)(*(uint64_u *)&g_149df7a88)), *(uint16_u *)&g_149df7a90, v23, v18);
            }
            if (v19 != 0) {
                sub_143b26200(((void *)(*(uint64_u *)&g_149df7a78)), *(uint16_u *)&g_149df7a80, v23, v19 + *(uint32_u *)&g_14abbef40);
            }
        }
    continue_b21:
        v15 = ((char *)(v15)) + 12;
    } while (v15 != v16);
    return;
}
