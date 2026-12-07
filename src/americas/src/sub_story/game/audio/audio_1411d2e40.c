#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d2e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_1411d2e40(struct class_146663950 *a1)
{
    uint64_t rdi;
    uint64_t v1;
    uint32_t v2, v4, v5, v6, v8, v9;
    struct s_1411d2e40_32 *v3;
    struct s_1411d2e40_33 *v7;
    struct s_1411d2e40_34 *v10;

    v1 = a1->f0x10_64;
    v2 = a1->f0x140_32;
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    v4 = v2 & 0x1ffff;
    v5 = v3->f0x30_32;
    v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    v7 = (struct s_1411d2e40_33 *)sub_144eb3780(*(uint32_u *)(((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4 * v3->f0x8_32 + v3->f0x0_64 : 0) + 156));
    v8 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        return v8;
    }
    if (a1->f0x33d_8 != 1) {
        return 0;
    }
    v9 = a1->f0x310_32;
    if ((uint8_t)sub_14092e5c0(v7->f0x8_64, v9) != 0) {
        v10 = (struct s_1411d2e40_34 *)sub_14092e760((void *)v7 + 280, v9);
        if (v10 != NULL) {
            if ((uint8_t)sub_14020cf90(v10->f0x10_64, v1) == 0) {
                return v8;
            }
        }
    }
    return 0;
}
