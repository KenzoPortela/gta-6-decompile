#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443703d0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1455cb7a0.h"
#include "americas/src/sub_story/game/audio/audio_1455cb7b0.h"

void sub_1443703d0(struct s_1443703d0_0 *a1, struct s_1443703d0_1 *a2)
{
    int32_t v1, v3, v9, v10, v21, v23;
    uint64_t v2, v4, v5, v6, v7, v12, v13, v18;
    void *v8, *v11, *v14, *v15, *v16, *v17, *v19;
    struct s_1443703d0_32 *v20;
    struct s_1443703d0_33 *v22;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!((a2->f0x18_8 & (v1 == 0x275822c4)) != 0), 1)) {
        return;
    }
    v2 = a1->f0x38_64;
    v3 = a1->f0x34_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = a2->f0x8_64;
        v6 = (uint64_t)v3 << 5;
        v7 = 0;
        do {
            v8 = (void *)(v2 + v7);
            if ((uint8_t)sub_1455cb7a0(*(uint32_u *)(v8 + 4), *(uint64_u *)(v8 + 8), v1, v5) != 0) {
                return;
            }
            v7 = v7 + 32;
        } while (v6 != v7);
        v4 = v3;
    }
    if (__builtin_expect(!!((uint32_t)v4 == a1->f0x30_32), 0)) {
        v9 = ((uint32_t)v4 > 1 ? (uint32_t)v4 >> 1 : 1) + (uint32_t)v4;
        v2 = sub_144d9c140(8, (uint64_t)v9 << 5);
        v10 = a1->f0x34_32;
        v11 = (void *)a1->f0x38_64;
        if (v10 != 0) {
            v12 = (uint64_t)v10 << 5;
            v13 = 0;
            do {
                v14 = (void *)(v2 + v13);
                if (v14 != NULL) {
                    v15 = v11 + v13;
                    *(uint64_u *)v14 = *(uint64_u *)v15;
                    v16 = v15 + 8;
                    *(uint64_u *)(v14 + 8) = *(uint64_u *)v16;
                    *(uint64_u *)v16 = 0;
                    v17 = v15 + 16;
                    *(uint64_u *)(v14 + 16) = *(uint64_u *)v17;
                    *(uint64_u *)v17 = 0;
                    *(uint8_t *)(v14 + 24) = *(uint8_t *)(v15 + 24);
                }
                v13 = v13 + 32;
            } while (v12 != v13);
            v18 = 0;
            for (;;) {
                v19 = v11 + v18;
                v20 = *(ptr_u *)(v19 + 16);
                if (__builtin_expect(!!(v20 != NULL), 0)) {
                    v21 = atomic_add32((uint64_t)&v20->f0x10_32, 0xffffffff);
                    if (v21 == 1) {
                        VCALL(v20, 0)(v20, 1);
                    }
                }
                v22 = *(ptr_u *)(v19 + 8);
                if (__builtin_expect(!!(v22 != NULL), 0)) {
                    v23 = atomic_add32((uint64_t)&v22->f0x10_32, 0xffffffff);
                    if (v23 == 1) {
                        VCALL(v22, 0)(v22, 1);
                    }
                }
                v18 = v18 + 32;
                if (v12 == v18) break;
            }
            v11 = (void *)a1->f0x38_64;
        }
        if (v11 != NULL) {
            sub_144d9c130(v11);
        }
        a1->f0x38_64 = v2;
        a1->f0x30_32 = v9;
        v4 = a1->f0x34_32;
    }
    a1->f0x34_32 = v4 + 1;
    if (v2 != 0) {
        sub_1455cb7b0(v2 + ((uint64_t)(uint32_t)v4 << 5), a2); return;
    }
    return;
}
