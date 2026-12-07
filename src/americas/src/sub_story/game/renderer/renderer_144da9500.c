#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144da9500.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/streaming/streaming_140006bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006bd0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140006ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035bb0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_141d0c410.h"
#include "americas/src/sub_story/game/audio/audio_1443a6420.h"
#include "americas/src/sub_story/game/audio/audio_1443a6b40.h"
#include "americas/src/sub_story/game/audio/audio_144ee79d0.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/peds/peds_144f12bf0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/audio/audio_145f0b890.h"
#include "americas/src/sub_story/game/audio/audio_145f0b920.h"

void sub_144da9500(struct s_144da9500_0 *a1)
{
    struct s_144da9500_32 *v1;
    void *v2;
    uint64_t v3, v4;

    v1 = (struct s_144da9500_32 *)sub_144da95c0(a1->f0x5f8_16);
    v2 = (void *)v1->f0x0_64;
    v3 = *(uint64_u *)(v2 + 144);
    if (__builtin_expect(!!(v3 != (uint64_t)class_1465f4e20__vf18), 0)) {
        if (v3 != (uint64_t)sub_140004810) {
            if (v3 != (uint64_t)class_1465f5050__vf18) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v3))(v1, v3, class_1465f5050__vf18)   != 0) {
                    a1->f0x5fc_8 = a1->f0x5fc_8 | 2;
                    return;
                }
                v2 = (void *)v1->f0x0_64;
            } else if (v1->f0x2c6_8 != 0) {
                a1->f0x5fc_8 = a1->f0x5fc_8 | 2;
                return;
            }
        }
    } else if ((v1->f0x117_8 & 1) != 0) {
        a1->f0x5fc_8 = a1->f0x5fc_8 | 2;
        return;
    }
    v4 = *(uint64_u *)(v2 + 48);
    if (__builtin_expect(!!(v4 == (uint64_t)class_1465f4e20__vf6), 1)) {
        class_1465f4e20__vf6((struct class_1465f4e20 *)v1);
        a1->f0x5fc_8 = a1->f0x5fc_8 | 2;
        return;
    }
    if (v4 == (uint64_t)sub_140004380) {
        a1->f0x5fc_8 = a1->f0x5fc_8 | 2;
        return;
    }
    if (v4 != (uint64_t)class_1465f5050__vf6) {
        ((fn_t)v4)(v1);
        a1->f0x5fc_8 = a1->f0x5fc_8 | 2;
        return;
    }
    class_1465f5050__vf6((struct class_1465f5050 *)v1);
    a1->f0x5fc_8 = a1->f0x5fc_8 | 2;
    return;
}

uint64_t sub_144da95c0(int16_t a1)
{
    if (a1 != -1) {
        if ((uint8_t)sub_144da9630((uint16_t)a1) != 0) {
            return sub_144da95f0((uint16_t)a1);
        }
    }
    return 0;
}

uint64_t sub_144da95f0(int16_t a1)
{
    if (a1 == -1) {
        return 0;
    }
    return sub_144da9610((uint32_t)a1);
}

void *sub_144da9610(uint32_t a1)
{
    return (void *)(a1 * *(uint32_u *)&g_149af2a04 + *(uint64_u *)&g_149af29f8);
}

int8_t sub_144da9630(int16_t a1)
{
    uint32_t v1;

    v1 = a1;
    if (*(uint32_u *)&g_149af2a00 <= v1) {
        return 0;
    }
    return (*(uint32_u *)(g_149aeb630 + ((uint64_t)(v1 >> 5) << 2)) >> ((uint32_t)(uint16_t)a1 & 0x1f)) & 1;
}

void class_1465f4e20__vf6(struct class_1465f4e20 *self)
{
    uint32_t v1;
    struct s_144da9660_32 *v2, *v5;
    uint64_t v3, v7, v8, v9, v10, v11, v12, v13;
    struct s_140006c10_0 *v4;
    void *v6, *v14;
    uint8_t local_50[53];

    v1 = self->f0x114_32;
    if ((v1 & 0x10000000) != 0) {
        return;
    }
    self->f0x114_32 = (v1 & 0xcfffffff) | 0x10000000;
    if ((v1 & 0x2000000) == 0) {
        return;
    }
    v2 = (struct s_144da9660_32 *)self->f0x60_64;
    if (v2 == NULL) {
        return;
    }
    if ((v1 & 0xe00000) == 0x800000) {
        sub_144ee8ec0(v2);
        self->f0x60_64 = 0;
    } else {
        v3 = *(uint64_u *)(v2->f0x0_64 + 48);
        if (v3 != (uint64_t)sub_145955790) {
            ((fn_t)v3)(v2, v3, sub_145955790);
        }
    }
    if ((self->f0x117_8 & 8) == 0) {
        return;
    }
    v4 = (struct s_140006c10_0 *)sub_144f131b0(self->f0x68_16);
    v5 = (struct s_144da9660_32 *)self->f0x60_64;
    v6 = (void *)v5->f0x0_64;
    v7 = *(uint64_u *)(v6 + 96);
    if (v7 != (uint64_t)sub_145f0b920) {
        v8 = ((fn_t)v7)(v5);
        v5 = (struct s_144da9660_32 *)self->f0x60_64;
        v6 = (void *)v5->f0x0_64;
        if ((uint8_t)v8 == 0) goto L_b9;
        v7 = (uint32_t)v8;
    } else if (v5->f0xf9_8 != 1) goto L_b9;
    v9 = ((fn_t)*(uint64_u *)(v6 + 104))(v5, v7, v6, self);
    if ((uint8_t)sub_140006bd0(v4, (uint32_t)(int16_t)self->f0xbe_16, (uint32_t)v9) == 0) {
        v10 = sub_144f131b0(self->f0x68_16);
        if (*(uint8_t *)(v10 + ((int64_t)(int16_t)self->f0xbe_16 << 4) + 1263) == 0) {
            self->f0xfc_32 = self->f0xfc_32 + 1;
        }
    } else {
        *(uint128_u *)&local_50[24] = 0;
        *(uint64_u *)&local_50[40] = 0xffffffffffffffff;
        *(uint32_u *)&local_50[48] = 0xffffffff;
        *(uint8_t *)&local_50[52] = 0;
        if ((uint8_t)sub_140006c10(v4, (uint32_t)(int16_t)self->f0xbe_16, local_50, (self->f0x114_32 >> 17) & 0xf) != 0) {
            self->f0xfc_32 = 0;
            sub_140006ef0(self, local_50, 0xffffffff);
        } else {
            v11 = sub_144f131b0(self->f0x68_16);
            if (*(uint8_t *)(v11 + ((int64_t)(int16_t)self->f0xbe_16 << 4) + 1263) == 0) {
                self->f0x117_8 = self->f0x117_8 | 1;
            }
        }
    }
    return;
L_b9:
    v12 = *(uint64_u *)(v6 + 104);
    if (v12 != (uint64_t)sub_140006bb0) {
        v13 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v12))(v5, v12, sub_140006bb0, self);
    } else {
        v14 = (void *)v5 + (int64_t)(int32_t)v5->f0xf4_32 * 96;
        v13 = *(uint32_u *)(v14 + 60) - *(uint32_u *)(v14 + 88);
    }
    sub_144da9890(v4, (uint32_t)(int16_t)self->f0xbe_16, v13); return;
}

uint64_t sub_144da9890(void *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = (int64_t)a2 << 4;
    *(uint32_u *)(a1 + v1 + 1256) = a3;
    return v1;
}

uint64_t class_1465f5050__vf6(struct class_1465f5050 *self)
{
    uint32_t v1;
    uint64_t v2, v3, v7, v8, v11;
    void *v4, *v6, *v9;
    uint32_t v5, v10;

    v1 = self->f0x2d0_32;
    if (__builtin_expect(!!(v1 == -1), 1)) {
        return v1;
    }
    v2 = (int64_t)v1 * 24 + (uint64_t)g_14a9240e8;
    v3 = v1 > -1 ? v2 : 0;
    v4 = (void *)(v3 + 4);
    v5 = *(uint32_u *)v4;
    if (v5 != 0) {
        v6 = (void *)self + 72;
        v7 = 0;
        v8 = v5;
        do {
            v9 = *(ptr_u *)(v3 + 8);
            v10 = *(uint32_u *)(v9 + (v7 << 3) + 4);
            v11 = sub_144da9920(v8, v9, (uint32_t)v7);
            ((uint128_t (*)(FD_ANYARGS))sub_144eeebb0)(v6, (uint32_t)v11, v10,   &v2);
            v8 = *(uint32_u *)v4;
            v7 = v7 + 1;
        } while (v7 < v8);
    }
    return v2;
}

int32_t sub_144da9920(uint32_t a1, void *a2, uint32_t a3)
{
    if (__builtin_expect(!!(a1 <= a3), 0)) {
        return 0;
    }
    return *(uint32_u *)(a2 + ((uint64_t)a3 << 3));
}
