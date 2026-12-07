#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14362f100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/scene/scene_140129260.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/task/ai_140ee23b0.h"
#include "americas/src/sub_story/game/task/ai_142838450.h"
#include "americas/src/sub_story/game/camera/camera_14362d230.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void sub_14362f100(void *a1, uint32_t a2)
{
    struct s_14362f100_32 *v1;
    uint32_t v2;

    *(uint32_u *)a1 = 0;
    v1 = (struct s_14362f100_32 *)sub_144da6540(a2);
    if (v1 != NULL) {
        v2 = v1->f0xfdc_32;
        *(uint32_u *)a1 = v2;
        if (v2 != 0) {
            if ((uint8_t)sub_14362f150(a2, v2) == 0) {
                *(uint32_u *)a1 = 0;
            }
        }
    }
    return;
}

int32_t sub_14362f150(uint32_t a1, uint32_t a2)
{
    struct s_14362f150_32 *v1;
    uint64_t v2, v5, v6, v7, v13, v14, v15;
    uint16_t v3, v8;
    void *v4, *v9, *v10, *v12, *v17;
    struct s_14362f150_33 *v11;
    struct s_14362f150_34 *v16;
    uint32_t v18;
    uint32_t local_44;

    v1 = (struct s_14362f150_32 *)sub_14362f2a0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_14362f2e0(4);
    v3 = v1->f0x10_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v1->f0x8_64;
    local_44 = a2;
    v5 = (uint32_t)v3 << 3;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = NULL;
    do {
        v10 = v4 + v6;
        v11 = *(ptr_u *)v10;
        if (v11->f0x40_32 != (uint32_t)v2) goto continue_b10;
        if ((uint16_t)v7 != v8) {
            v12 = v9;
        } else {
            v13 = (uint64_t)v8 << 3;
            v12 = (void *)sub_144d9c140(8, v13 + 128);
            if (v8 != 0) {
                memcpy(v12, v9, v13);
            }
            if (v9 != NULL) {
                sub_144d9c130(v9);
            }
            v11 = *(ptr_u *)v10;
            v8 = (uint32_t)v8 + 16;
            v9 = v12;
        }
        *(ptr_u *)(v12 + ((uint64_t)(uint16_t)v7 << 3)) = v11;
        v7 = (uint32_t)(v7 + 1);
    continue_b10:
        v6 = v6 + 8;
    } while (v5 != v6);
    if ((uint16_t)v7 != 0) {
        v14 = (uint32_t)(uint16_t)v7 << 3;
        v15 = 0;
        do {
            v16 = *(ptr_u *)(v9 + v15);
            if (v16 == NULL) goto continue_b18;
            v17 = (void *)v16->f0x38_64;
            if (*(uint32_u *)(v17 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v17 + 8) == a2) {
                v18 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | 1;
                goto L_b21;
            }
        continue_b18:
            v15 = v15 + 8;
        } while (v14 != v15);
    }
    v18 = 0;
L_b21:
    if (v8 == 0 || v9 == NULL) {
        return v18;
    }
    sub_144d9c130(v9);
    return v18;
}

uint64_t sub_14362f2a0(uint32_t a1)
{
    struct s_140d302c0_0 *v1;

    v1 = (struct s_140d302c0_0 *)sub_1450ab0d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140d302c0(v1, 0x1031d605, sub_140129260(v1), 0xc659b5);
}

int32_t sub_14362f2e0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 5) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_14647b470 + ((uint64_t)a1 << 2));
    }
    return v1;
}

int8_t sub_14362f300(struct s_14362f3d0_1 *a1)
{
    uint32_t v1;
    struct s_14362f300_32 *v2;
    uint8_t v3;
    struct class_146600350 *v4;
    uint64_t v5;
    uint32_t local_11c;
    uint8_t local_118[258];

    sub_14362f3d0(&local_11c, a1, 4);
    v1 = local_11c;
    if (v1 != 0) {
        *(uint16_u *)local_118 = 0;
        *(uint8_t *)&local_118[2] = 1;
        *(v256_u *)&local_118[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_118[72] = 0;
        *(v256_u *)&local_118[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_118[112] = 0;
        *(v256_u *)&local_118[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_118, 0, a1);
        v2 = (struct s_14362f300_32 *)sub_14362d230(v1);
        v3 = v2 != NULL;
        if (v2 == NULL) {
            return v3;
        }
        v4 = (struct class_146600350 *)v2->f0x188_64;
        if (v4 == NULL) {
            return v3;
        }
        v5 = sub_14519fae0(v4, local_118);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_14362f3d0(void *a1, struct s_14362f3d0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v3;
    uint32_t local_24;

    v1 = sub_1450718b0(a2, 1);
    if (v1 != 0) {
        sub_1441cb830(v1 + 704, &local_24, 9);
        if (local_24 == 0x1358f6f6) {
            v2 = (uint32_t)sub_14362f460(a3);
            if (v2 != 0) {
                *(uint32_u *)a1 = v2;
                return;
            }
        }
    }
    v3 = a2->f0x9c_32;
    if (a3 != 4) {
        sub_14362f480(a1, v3, a3); return;
    }
    sub_14362f100(a1, v3); return;
}

int32_t sub_14362f460(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 4), 0)) {
        return 0;
    }
    return *(uint32_u *)(g_148ef9fe0 + ((uint64_t)a1 << 2));
}

void sub_14362f480(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_14362f480_32 *v1;
    void *v2, *v3;

    v1 = (struct s_14362f480_32 *)sub_14362f4c0(a2, a3);
    if (v1 == NULL) {
        v2 = (void *)&g_14671a1d0;
    } else {
        v3 = (void *)v1->f0x38_64;
        v2 = (void *)(v3 != NULL ? (uint64_t)v3 + 8 : (uint64_t)&g_14671a1d0);
    }
    *(uint32_u *)a1 = *(uint32_u *)v2;
    return;
}

uint64_t sub_14362f4c0(uint32_t a1, uint32_t a2)
{
    struct s_14362f4c0_32 *v1;
    uint64_t v2;

    if (a2 != -1 && a2 != 5) {
        v1 = (struct s_14362f4c0_32 *)sub_14362f2a0(a1);
        if (v1 != NULL) {
            v2 = sub_14362f2e0(a2);
            return sub_140ee2440(v1->f0x8_64, v1->f0x10_16, (uint32_t)v2);
        }
    }
    return 0;
}
