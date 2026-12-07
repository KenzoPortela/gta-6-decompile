#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144fc3c00.h"
#include "americas/src/sub_story/game/audio/audio_1403e0310.h"
#include "americas/src/sub_story/game/weapons/weapons_140d1ab40.h"

void sub_144fc3c00(struct s_144fc3c00_0 *a1)
{
    a1->f0x0_16 = (uint16_t)sub_144fc3c20(a1);
    return;
}

int32_t sub_144fc3c20(struct s_144fc3c20_0 *a1)
{
    int32_t v1, v2, v3, v5, v18;
    uint64_t v4, v6, v17;
    uint128_t v7, v8, v9, v10, v15, v16;
    void *v11;
    v256_t v12, v13, v14;

    v1 = *(uint32_u *)(g_14633bcb0 + ((uint64_t)a1->f0x2_8 << 2));
    v2 = v1 - 2;
    if (v1 == 2) {
        v3 = 0;
    } else {
        if (__builtin_expect(!!(v2 < 16), 0)) {
            v4 = 0;
            v3 = 0;
        } else {
            v5 = v2 & 0xfffffff0;
            v6 = 0;
            v7 = 0;
            v8 = 0;
            v9 = 0;
            v10 = 0;
            do {
                v11 = (void *)a1 + v6;
                v6 = v6 + 16;
                v12 = v_add32x8(concat256_128(v8, v7), v_zext8to32x8(*(uint64_u *)(v11 + 2)));
                v13 = v_add32x8(concat256_128(v10, v9), v_zext8to32x8(*(uint64_u *)(v11 + 10)));
                v7 = trunc128_256(v12);
                v8 = extract128_256(v12, 128);
                v9 = trunc128_256(v13);
                v10 = extract128_256(v13, 128);
            } while (v5 != v6);
            v14 = v_add32x8(v13, v12);
            v15 = v_add32x4(trunc128_256(v14), extract128_256(v14, 128));
            v16 = v_add32x4(v15, v_shuffle32x4(v15, v15, 2, 3, 2, 3));
            v3 = v_add32x4(v16, v_shuffle32x4(v16, v16, 1, 1, 1, 1));
            if (v5 == v2) goto L_b6;
            v4 = v5;
        }
        do {
            v17 = v4 + 1;
            v3 = v3 + *(uint8_t *)((void *)a1 + v4 + 2);
            v4 = v17;
        } while (v2 != v4);
    L_b6:
        if (__builtin_expect(!!(v3 > 0xffff), 0)) {
            for (;;) {
                v18 = (v3 & 0xffff) + (v3 >> 16);
                if (__builtin_expect(!!(v18 < 0x10000), 1)) {
                    v3 = v18;
                    break;
                }
                v3 = v18;
            }
        }
    }
    return ~v3;
}
