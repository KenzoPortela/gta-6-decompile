#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e94fd0.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/audio/audio_140006ef0.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/renderer/renderer_140035bb0.h"
#include "americas/src/sub_story/game/audio/audio_140059a40.h"
#include "americas/src/sub_story/game/audio/audio_140059b80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1443a6b40.h"
#include "americas/src/sub_story/game/renderer/renderer_144da9500.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ee79d0.h"
#include "americas/src/sub_story/game/audio/audio_145f0b890.h"

void sub_144e94fd0(struct s_144e94fd0_0 *a1)
{
    struct s_144e94fd0_32 *v1;
    void *v2;
    uint64_t v3, v4, v5, v6, v9;
    uint8_t v7, v8;

    if ((a1->f0x5fc_8 & 2) == 0) {
        return;
    }
    v1 = (struct s_144e94fd0_32 *)sub_144da95c0(a1->f0x5f8_16);
    v2 = (void *)v1->f0x0_64;
    v3 = *(uint64_u *)(v2 + 144);
    if (__builtin_expect(!!(v3 != (uint64_t)class_1465f4e20__vf18), 1)) {
        if (v3 == (uint64_t)sub_140004810) goto L_b3;
        if (__builtin_expect(!!(v3 != (uint64_t)class_1465f5050__vf18), 0)) {
            v4 = ((fn_t)v3)(v1, class_1465f5050__vf18);
            v2 = (void *)v1->f0x0_64;
            if ((uint8_t)v4 == 0) goto L_b3;
        } else if (v1->f0x2c6_8 != 1) goto L_b3;
    } else if ((v1->f0x117_8 & 1) == 0) goto L_b3;
    a1->f0x5b0_32 = 3;
    v5 = *(uint64_u *)(v2 + 40);
    if (__builtin_expect(!!(v5 != (uint64_t)class_1465f4e20__vf5), 0)) {
        ((fn_t)v5)(v1, (uint32_t)(int16_t)a1->f0x5fa_16);
    } else {
        class_1465f4e20__vf5((struct class_1465f4e20 *)v1);
    }
    sub_144de1390((void *)a1 + 1528);
    goto L_b5;
L_b3:
    v6 = *(uint64_u *)(v2 + 56);
    if (v6 != (uint64_t)class_1465f4e20__vf7) {
        if (v6 != (uint64_t)class_1465f4d30__vf7) {
            if (v6 != (uint64_t)class_1465f5050__vf7) {
                ((fn_t)v6)(v1);
            } else {
                class_1465f5050__vf7((struct class_1465f5050 *)v1);
            }
        } else {
            class_1465f4d30__vf7((struct class_1465f4d30 *)v1);
        }
    } else {
        class_1465f4e20__vf7((struct class_1465f4e20 *)v1);
    }
L_b5:
    v7 = a1->f0x5fc_8;
    if (__builtin_expect(!!(a1->f0x5f8_16 == 0xffff || (v7 & 1) == 0), 0)) {
        v8 = v7;
        a1->f0x5fc_8 = v8 & 0xfd;
        return;
    }
    a1->f0x5b0_32 = 3;
    v9 = *(uint64_u *)(v1->f0x0_64 + 40);
    if (__builtin_expect(!!(v9 != (uint64_t)class_1465f4e20__vf5), 0)) {
        ((fn_t)v9)(v1, (uint32_t)(int16_t)a1->f0x5fa_16);
    } else {
        class_1465f4e20__vf5((struct class_1465f4e20 *)v1);
    }
    sub_144de1390((void *)a1 + 1528);
    v8 = a1->f0x5fc_8;
    a1->f0x5fc_8 = v8 & 0xfd;
    return;
}

int8_t class_1465f4d30__vf7(struct class_1465f4d30 *self)
{
    uint8_t v1, v2;

    v1 = self->f0x38_8;
    v2 = (v1 & 0xfd) | ((v1 << 1) & 2);
    self->f0x38_8 = v2;
    return v2;
}

uint32_t class_1465f5050__vf7(struct class_1465f5050 *self)
{
    int32_t v1;
    uint32_t v2, v6, v7, v9;
    void *v3, *v4;
    uint64_t v5;
    uint8_t v8;
    uint32_t local_3c;

    v1 = self->f0x2d4_32;
    if (__builtin_expect(!!(v1 != -1), 0)) {
        v2 = self->f0x234_32;
        v3 = (void *)(v1 > -1 ? (int64_t)v1 * 24 + (uint64_t)g_14a9240e8 : 0);
        if (v2 != 0) {
            v4 = (void *)self + 72;
            v5 = 0;
            v6 = v2;
            do {
                v7 = *(uint32_u *)((void *)self + (v5 << 2) + 484);
                local_3c = 0;
                if ((uint8_t)sub_144e95290(v4, v7, &local_3c) != 0) {
                    sub_144ee7f70(v3, v7, local_3c, 1);
                    v6 = self->f0x234_32;
                }
                v5 = v5 + 1;
            } while (v5 < v6);
        }
    }
    v8 = self->f0x38_8;
    self->f0x38_8 = (v8 & 0xfd) | ((v8 << 1) & 2);
    sub_144e95270((void *)self + 72);
    v9 = self->f0x20_32;
    if (__builtin_expect(!!(v9 != -1 && *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448) >= v9), 0)) {
        self->f0x2c6_8 = 1;
    }
    return v9;
}

void sub_144e95270(void *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(a1 + 640) != 0), 0)) {
        *(uint8_t *)(a1 + 639) = 1;
        return;
    }
    *(uint8_t *)(a1 + 639) = *(uint8_t *)(a1 + 641);
    return;
}

int8_t sub_144e95290(void *a1, uint32_t a2, void *a3)
{
    int32_t v1, v8, v9;
    uint64_t v2, v3;
    uint32_t v4, v6;
    void *v5;
    bool v7;

    v1 = *(uint32_u *)(a1 + 492);
    if (v1 < 1) {
        return 0;
    }
    v2 = 0;
    v3 = (uint32_t)(v1 - 1);
    for (;;) {
        v4 = (uint32_t)(v2 + v3) >> 1;
        v5 = a1 + ((uint64_t)v4 << 2);
        v6 = *(uint32_u *)(v5 + 412);
        if (v6 == a2) break;
        v7 = v6 < a2;
        v8 = v7 ? (uint32_t)v3 : v4 - 1;
        v9 = v7 ? v4 + 1 : (uint32_t)v2;
        if (v9 > v8) {
            return 0;
        }
        v2 = (uint32_t)v9;
        v3 = (uint32_t)v8;
    }
    *(uint32_u *)a3 = *(uint32_u *)(v5 + 496);
    return 1;
}
