#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f8250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

int8_t sub_1440f8250(struct s_1440f8250_0 *a1, struct s_1440f8250_1 *a2)
{
    struct s_1440f8250_32 *v1;
    struct s_1440f8250_33 *v2;
    uint32_t v3, v7, v8, v9, v10, v12, v13;
    uint64_t v4, v6, v14, v15;
    struct s_1440f8250_1 *v5;
    struct s_1440f8250_34 *v11;
    uint8_t v16;

    if (a2 == NULL) {
        return 0;
    }
    if ((a2->f0x10c_8 & 4) == 0) {
        return 0;
    }
    v1 = (struct s_1440f8250_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1440f8250_33 *)v1->f0x10c8_64;
    }
    v3 = a2->f0x60_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (__builtin_expect(!!(v4 != 0x1ffff), 1)) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
        }
    } else {
        v6 = 0;
    }
    v9 = v2->f0xfc0_32;
    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(v9, v2->f0x1010_8) == 0), 1)) {
        return 0;
    }
    v10 = v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        return 0;
    }
    v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
    if (v11 == NULL) {
        return 0;
    }
    v12 = v11->f0x30_32;
    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v10 << 2));
    v14 = (((v9 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v10 * v11->f0x8_32 + v11->f0x0_64 : 0;
    if (v14 != v6 && v6 != 0 && v14 != 0) {
        v15 = sub_144dc06c0(v2->f0x15b0_32);
        v16 = 1;
        if ((uint32_t)v15 <= 1999) {
            return v16;
        }
    }
    return 0;
}
