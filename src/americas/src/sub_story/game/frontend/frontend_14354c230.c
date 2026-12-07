#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c230.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1405510d0.h"
#include "americas/src/sub_story/game/control/control_140785000.h"
#include "americas/src/sub_story/game/animation/animation_14127f310.h"

void sub_14354c230(void *a1, uint32_t a2)
{
    uint32_t v1;

    if ((int32_t)a2 < 0 || *(uint16_u *)&g_1499fd278 <= a2) {
        v1 = 0x40b3ccef;
    } else {
        v1 = *(uint32_u *)(*(uint64_u *)&g_1499fd270 + ((uint64_t)a2 << 6));
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_14354c260(void *a1, uint32_t a2)
{
    uint32_t v1;

    if ((int32_t)a2 < 0 || *(uint16_u *)&g_1499fd248 <= a2) {
        v1 = 0xf4e1cc96;
    } else {
        v1 = *(uint32_u *)(*(uint64_u *)&g_1499fd240 + (uint64_t)a2 * 208);
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_14354c290(void *a1, int32_t a2)
{
    uint64_t v1, v3, v7, v9, v11;
    uint16_t v2, v8, v10;
    uint32_t v4, v5;
    void *v6;
    int32_t v12, v13;
    uint32_t local_24;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(uint16_u *)&g_1499fd258;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    sub_14127fef0(&local_24, f32_to_i32_trunc((float)(int32_t)(uint32_t)v2 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff)));
    v4 = local_24;
    if (__builtin_expect(!!(((v4 == 0) | (a2 < 2)) != 0), 0)) {
        v5 = v4;
        *(uint32_u *)a1 = v5;
        return;
    }
    if (v2 != 0) {
        v6 = *(ptr_u *)&g_1499fd250;
        v7 = v2;
        do {
            if (*(uint32_u *)v6 == v4) goto L_b14;
            v6 = v6 + 64;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    v8 = *(uint16_u *)&g_1499fd268;
    if (v8 != 0) {
        v6 = *(ptr_u *)&g_1499fd260;
        v9 = v8;
        do {
            if (*(uint32_u *)v6 == v4) goto L_b14;
            v6 = v6 + 64;
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    v10 = *(uint16_u *)&g_1499fd278;
    if (v10 == 0) {
        v5 = v4;
        *(uint32_u *)a1 = v5;
        return;
    }
    v6 = *(ptr_u *)&g_1499fd270;
    v11 = v10;
    while (*(uint32_u *)v6 != v4) {
        if (v11 == 1) {
            v5 = v4;
            *(uint32_u *)a1 = v5;
            return;
        }
        v6 = v6 + 64;
        v11 = v11 - 1;
    }
L_b14:
    v12 = *(uint32_u *)(v6 + 36);
    if (((v12 != -1) & (v12 < a2)) != 0 || (v13 = *(uint32_u *)(v6 + 32), ((v13 <= a2) | (v13 == -1)) == 0)) {
        v5 = *(uint32_u *)(v6 + 56);
    } else {
        v5 = v4;
    }
    *(uint32_u *)a1 = v5;
    return;
}

void sub_14354c3a0(void *a1)
{
    uint64_t v1, v3;
    int32_t v2;

    v2 = *(uint16_u *)&g_1499fd278;
    v1 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    ((void (*)(FD_ANYARGS))sub_14354c230)(a1, f32_to_i32_trunc((float)v2 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff)), (uint8_t)v3); return;
}

void sub_14354c3f0(void *a1, uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v4, v7;
    bool v3;
    int32_t v5, v8;
    uint32_t v6;
    uint32_t local_3c;

    v1 = *(uint16_u *)&g_1499fd228;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = v1 > 1;
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    v5 = f32_to_i32_trunc((float)(int32_t)(uint32_t)v1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v4 & 0x7fff));
    sub_14127ff20(&local_3c, (uint32_t)v5);
    v6 = local_3c;
    if (((v6 == a2) & ((a2 != 0) & v3)) != 1) {
        *(uint32_u *)a1 = v6;
        return;
    }
    v7 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    v8 = (int32_t)((uint32_t)v5 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint64_t)v1 - 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v7 & 0x7fff)) + 1) % v1;
    sub_14127ff20(a1, (uint32_t)v8); return;
}

void sub_14354c4f0(void *a1)
{
    uint64_t v1, v3;
    int32_t v2;

    v2 = *(uint16_u *)&g_1499fd248;
    v1 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    ((void (*)(FD_ANYARGS))sub_14354c260)(a1, f32_to_i32_trunc((float)v2 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff)), (uint8_t)v3); return;
}
