#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140059a40.h"
#include "americas/src/sub_story/game/audio/audio_140006ef0.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"

void class_1465f4e20__vf7(struct class_1465f4e20 *self)
{
    uint64_t r9;
    uint32_t v1, v2, v3, v5, v6, v7, v10, v11, v13, v14, v15, v16;
    uint8_t v4, v8, v9, v12;

    v1 = self->f0x114_32;
    if ((v1 >> 29) & 1) {
        return;
    }
    v2 = v1 & 0xcfffffff;
    v3 = v2 + 0x20000000;
    self->f0x114_32 = v3;
    v4 = self->f0x38_8;
    self->f0x38_8 = (v4 & 0xfd) | ((uint8_t)(((r9 & 0xffffffffffffff00) | v4) << 1) & 2);
    if (!((v1 & 0xe00000) != 0x400000)) {
        v6 = self->f0xf8_32 + 1;
        self->f0xf8_32 = v6;
        if (v6 < 1001) {
            v5 = v3;
        } else {
            v7 = v2 | 0x21000000;
            self->f0x114_32 = v7;
            v5 = v7;
        }
    } else {
        self->f0xf8_32 = 0;
        v5 = v3;
    }
    v8 = self->f0x118_8;
    v9 = v8;
    if ((v8 & 1) == 0) {
        self->f0x100_32 = 0;
    } else {
        v10 = self->f0x100_32 + 1;
        self->f0x100_32 = v10;
        if (!((v5 >> 24) & 1)) {
            if (__builtin_expect(!!((uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)(v10 << 8) * 0.020833334f) >= 0x2711), 1)) {
                v11 = v5 | 0x1000000;
                self->f0x114_32 = v11;
                v5 = v11;
            }
        }
        v12 = v8 & 0xfe;
        self->f0x118_8 = v12;
        v9 = v12;
    }
    v13 = self->f0xc0_32;
    if (__builtin_expect(!!(((v13 == 1) & (v9 >> 1)) != 1), 1)) {
        if (v13 == 2) {
            v14 = v5 | 0x1000000;
            self->f0x114_32 = v14;
            v5 = v14;
        }
    } else {
        self->f0xc0_32 = 2;
        v15 = v5 | 0x1000000;
        self->f0x114_32 = v15;
        v5 = v15;
    }
    v16 = self->f0x20_32;
    if (v16 != -1 && *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448) >= v16) {
        self->f0x114_32 = v5 | 0x1000000;
    }
    return;
}
