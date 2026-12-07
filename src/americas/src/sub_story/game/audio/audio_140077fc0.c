#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_140077f80.h"
#include "americas/src/sub_story/game/audio/audio_144ee79d0.h"
#include "americas/src/sub_story/game/audio/audio_145594640.h"

void sub_140077fc0(struct s_140077fc0_0 *a1, struct s_140077fc0_1 *a2, int32_t a3)
{
    struct s_140077fc0_32 *v1;
    uint64_t v2, v6, v10, v14, v18, v22;
    uint32_t v3, v4, v7, v8, v11, v13, v15, v16, v17, v19, v20, v21;
    void *v5;
    uint8_t v9, v12;
    uint32_t local_3c;

    a2->f0x8_64 = 0;
    a2->f0x1c_64 = 0xffffffff;
    a2->f0x2c_64 = 0x100000000;
    a2->f0x24_32 = 0;
    v1 = (struct s_140077fc0_32 *)a1->f0xd0_64;
    v2 = (uint64_t)a1 + (int64_t)a3 * 48 + 16;
    v3 = *(uint32_u *)v2;
    if (__builtin_expect(!!(v3 >= v1->f0x4_32), 0)) {
        *(uint32_u *)v2 = 0;
        v4 = 0;
    } else {
        v4 = v3;
    }
    v5 = (void *)v1->f0x8_64;
    v6 = (uint64_t)v4 * 20;
    v7 = *(uint32_u *)(v5 + v6);
    v8 = *(uint32_u *)(v5 + (uint64_t)(v4 + 1) * 20);
    v9 = *(uint8_t *)(v1->f0x30_64 + 28);
    if (v9 == 11) {
        local_3c = 0;
        v10 = sub_145594640((void *)v1 + 80, &local_3c);
        v11 = local_3c;
        a2->f0x8_64 = v10;
        a2->f0x24_32 = v11;
        v1 = (struct s_140077fc0_32 *)a1->f0xd0_64;
        v12 = *(uint8_t *)(v1->f0x30_64 + 28);
    } else {
        if (__builtin_expect(!!(v9 == 5), 0)) {
            v13 = v7 - (uint32_t)sub_144ee89c0(5) + 384;
            v14 = v1->f0x58_32;
            v15 = v8 + 896;
            goto L_b6;
        }
        v12 = v9;
    }
    v14 = v1->f0x58_32;
    v15 = v8 + 512;
    if (__builtin_expect(!!(v12 != 5), 0)) {
        v13 = v7;
        v16 = 0;
        v17 = 0;
    } else {
        v13 = v7;
    L_b6:
        v18 = v1->f0x8_64 + v6;
        v16 = (uint32_t)*(uint16_u *)(v18 + 12) << 11;
        v17 = *(uint32_u *)(v18 + 8);
    }
    v19 = v14 - 1;
    v20 = v15 >= (uint32_t)v14 ? v19 : v15;
    v21 = v13 < (uint32_t)v14 ? v13 : v19;
    v22 = v16 + v1->f0x38_64;
    a2->f0x14_32 = v21 < v17 ? 0 : v21 - v17;
    a2->f0x18_32 = v20 < v17 ? 0 : v20 - v17;
    a2->f0x10_32 = v1->f0x5c_32 - v16;
    a2->f0x0_64 = v22;
    a2->f0x28_32 = (int16_t)v1->f0x50_16;
    return;
}
