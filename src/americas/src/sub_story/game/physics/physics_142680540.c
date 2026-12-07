#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142680540.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"

uint64_t sub_142680540(struct s_142680540_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_142680540_33 *v1;
    int16_t v2, v19;
    void *v3, *v4, *v7, *v13, *v17, *v18;
    uint64_t v5, v6, v9, v15, v16;
    uint16_t v8, v10, v11, v14, v20;
    uint32_t v12;

    *(uint8_t *)a3 = 0;
    *(uint8_t *)a4 = 0;
    a1->f0x514_16 = 0xffff;
    v1 = *(ptr_u *)(a1->f0x100_64 + 424);
    v2 = v1->f0x34_16;
    if (v2 >= 1) {
        v3 = (void *)a1->f0x170_64;
        v4 = (void *)a1->f0x180_64;
        v5 = 0;
        v6 = 16;
        do {
            v7 = v4 + (v5 << 1);
            v8 = *(uint16_u *)v7;
            if (__builtin_expect(!!((*(uint32_u *)(a2 + ((uint64_t)((uint32_t)v5 >> 5) << 2)) >> ((uint32_t)v5 & 0x1f)) & 1), 0)) {
                if (v8 == 0xffff) goto continue_b5;
                v9 = v1->f0x20_64 + (v6 << 1);
                v10 = *(uint16_u *)v9;
                v11 = *(uint16_u *)(v9 - 6);
                if (v11 < v10) {
                    v12 = v10 + ~(uint32_t)v11;
                    memset(v3 + ((uint64_t)v11 << 1), ((uint64_t)v12 & 0xffffffffffffff00) | 255, ((uint64_t)(uint16_t)v12 << 1) + 2);
                }
                *(uint16_u *)v7 = 0xffff;
                v13 = a3;
            } else {
                if (__builtin_expect(!!(a1->f0x514_16 == 0xffff), 0)) {
                    a1->f0x514_16 = v5;
                }
                if (v8 != 0xffff) goto continue_b5;
                v13 = a4;
            }
            *(uint8_t *)v13 = 1;
        continue_b5:
            v5 = v5 + 1;
            v6 = v6 + 56;
        } while ((uint64_t)v2 != v5);
    }
    v14 = a1->f0x1a8_16;
    if (__builtin_expect(!!(v14 == 0), 1)) {
        return v14;
    }
    v15 = (uint64_t)v14 * 24 - 6;
    v16 = (uint64_t)v14 + 1;
    for (;;) {
        v17 = (void *)a1->f0x1a0_64;
        v18 = v17 + v15;
        v19 = *(uint16_u *)(v18 - 2);
        if (v19 == -1 || *(uint16_u *)(a1->f0x180_64 + ((uint64_t)(uint32_t)v19 << 1)) == 0xffff || *(uint16_u *)v18 == 0xffff) {
            v20 = a1->f0x1a8_32 - 1;
            a1->f0x1a8_16 = v20;
            *(uint64_u *)(v17 + (uint64_t)(uint16_t)(v16 - 2) * 24 + 16) = *(uint64_u *)(v17 + (uint64_t)v20 * 24 + 16);
        }
        v16 = v16 - 1;
        v15 = v15 - 24;
        if (v16 < 2) break;
    }
    return v16;
}
