#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416bec20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141405270.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1416bec20(struct s_1416bec20_0 *a1, struct s_1416bec20_1 *a2)
{
    uint32_t v1, v3, v4, v5, v7, v13;
    void *v2, *v8, *v9, *v10, *v11, *v12, *v14, *v15, *v18, *v19;
    uint64_t v6, v16, v17;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = a2->f0x4_32;
    if (((v3 != (uint32_t)sub_1416bedb0(v1, v2)) & (v1 != 0)) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1416bedd0(v1, v2, v3, a2->f0x8_64) != 0), 0)) {
        return;
    }
    v4 = a1->f0x0_32;
    v5 = v1 + 1;
    if (v4 >= v5) {
        v6 = v1;
        v7 = v4;
    } else {
        sub_1416bee40(a1, v5);
        v6 = a1->f0x4_32;
        v7 = a1->f0x0_32;
    }
    if (__builtin_expect(!!((uint32_t)v6 == v7), 0)) {
        sub_1416bee40(a1, (v7 > 1 ? v7 >> 1 : 1) + v7);
        v6 = a1->f0x4_32;
    }
    v8 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v6 + 1;
    if (v8 == NULL) {
        return;
    }
    v9 = v8 + ((uint64_t)(uint32_t)v6 << 5);
    v10 = v9 + 16;
    v11 = v9 + 8;
    *(ptr_u *)v11 = v10;
    *(uint64_u *)v9 = 1;
    v12 = (void *)a2->f0x8_64;
    v13 = a2->f0x4_32;
    if (v13 != 1) {
        if (v13 == 0) {
            return;
        }
        v14 = (void *)sub_144d9c140(4, ((uint64_t)v13 << 2) + ((uint64_t)v13 << 3));
        if (__builtin_expect(!!(v14 == NULL), 0)) {
            v14 = v10;
        }
        *(ptr_u *)v11 = v14;
        *(uint32_u *)v9 = v13;
        v10 = v14;
    }
    v15 = v12 + (uint64_t)v13 * 12;
    v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v17 = 0;
    do {
        v18 = v12 + v17;
        v19 = v10 + v17;
        *(uint64_u *)v19 = *(uint64_u *)v18;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v16 == 0) {
            *(uint8_t *)(v19 + 8) = 0;
        }
        *(uint8_t *)(v19 + 8) = *(uint8_t *)(v18 + 8);
        v17 = v17 + 12;
    } while ((uint64_t)v18 + 12 != (uint64_t)v15);
    *(uint32_u *)(v9 + 4) = v13;
    return;
}

int32_t sub_1416bedb0(uint32_t a1, void *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = *(uint32_u *)(sub_1414055f0(a2, 0) + 4);
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_1416bedd0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v4;
    void *v3;

    if (__builtin_expect(!!((uint32_t)sub_1416bedb0(a1, a2) != a3), 1)) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    v1 = ((uint64_t)a1 << 5) - 32;
    v2 = 0;
    for (;;) {
        v3 = a2 + v2;
        v4 = sub_1441c8c50(*(uint32_u *)(v3 + 4), *(uint64_u *)(v3 + 8), a3, a4);
        if ((uint8_t)v4 != 0) {
            return v4;
        }
        if (v1 != v2) {
            v2 = v2 + 32;
        } else {
            break;
        }
    }
    return v4;
}

void sub_1416bee40(struct s_1416bee40_0 *a1, uint32_t a2)
{
    struct s_1416bee40_32 *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v11;
    void *v8, *v9, *v10;

    v1 = (struct s_1416bee40_32 *)sub_144d9c140(8, (uint64_t)a2 << 5);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (struct s_1416bee40_32 *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 5;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                v5->f0x8_64 = (uint64_t)v5 + 16;
                v5->f0x0_64 = 1;
                sub_1441c8ae0(v5, v6);
            }
            v5 = (void *)v5 + 32;
            v6 = (void *)v6 + 32;
            v7 = v7 - 32;
        } while (v7 != 0);
        v8 = (void *)v3 + 16;
        do {
            *(uint32_u *)(v8 - 12) = 0;
            v9 = v8 - 8;
            v10 = *(ptr_u *)v9;
            if (((v10 == NULL) | (v8 == v10)) == 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v8 - 16) = 1;
            *(uint64_u *)v9 = 0;
            v8 = v8 + 32;
            v4 = v4 - 32;
        } while (v4 != 0);
    }
    v11 = a1->f0x8_64;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
