#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f8ae80.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3b580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f8ae80(struct s_141f8ae80_0 *a1, struct s_141f8ae80_1 *a2)
{
    int16_t v1, v14, v18;
    bool v2;
    uint64_t v3, v6, v7, v8, v12, v15, v19;
    void *v4, *v5, *v10, *v13, *v16, *v20;
    struct s_141f8ae80_32 *v9;
    int64_t v11;
    struct s_141f8ae80_33 *v17;

    v1 = a1->f0x1ab8_16;
    if (a2->f0x4_32 != v1) {
        return;
    }
    v2 = v1 == 0;
    if (v2) {
        return;
    }
    v3 = (uint64_t)v1 << 3;
    v4 = (void *)sub_144d9c140(8, v3);
    v5 = (void *)a1->f0x1ab0_64;
    v6 = 0;
    do {
        *(uint64_u *)(v4 + v6) = *(uint64_u *)(v5 + v6);
        v6 = v6 + 8;
    } while (v3 != v6);
    v7 = 0;
    do {
        v8 = a1->f0x1ab0_64 + (v7 << 3);
        v9 = *(ptr_u *)v8;
        if (v9 != NULL) {
            *(uint64_u *)v8 = 0;
            v9->f0xce_16 = 0xffff;
        }
        v7 = v7 + 1;
    } while (v1 != v7);
    a1->f0x1ab8_16 = 0;
    v10 = (void *)sub_144d9c140(1, v1);
    memset(v10, 0, v1);
    if ((int32_t)a2->f0x4_32 < 1) {
        if (v10 == NULL) {
            if (v2 || v4 == NULL) {
                return;
            }
            sub_144d9c130(v4); return;
        }
    } else {
        v11 = 0;
        do {
            v12 = *(uint32_u *)(a2->f0x8_64 + (v11 << 2));
            v13 = v10 + v12;
            if (*(uint8_t *)v13 == 1) {
                v14 = a1->f0x1ab8_16;
                if (v14 != a1->f0x1aba_16) {
                    v15 = v14;
                } else {
                    sub_141f8b060((void *)a1 + 6832, (uint64_t)v14 + 16, v14);
                    v15 = a1->f0x1ab8_16;
                }
                v16 = (void *)a1->f0x1ab0_64;
                a1->f0x1ab8_16 = v15 + 1;
                *(uint64_u *)(v16 + ((uint64_t)(uint16_t)v15 << 3)) = 0;
            } else {
                v17 = *(ptr_u *)(v4 + (v12 << 3));
                if (v17 != NULL) {
                    v17->f0xce_16 = v11;
                }
                v18 = a1->f0x1ab8_16;
                if (v18 == a1->f0x1aba_16) {
                    sub_141f8b060((void *)a1 + 6832, (uint64_t)v18 + 16, v18);
                    v19 = a1->f0x1ab8_16;
                } else {
                    v19 = v18;
                }
                v20 = (void *)a1->f0x1ab0_64;
                a1->f0x1ab8_16 = v19 + 1;
                *(ptr_u *)(v20 + ((uint64_t)(uint16_t)v19 << 3)) = v17;
                *(uint8_t *)v13 = 1;
            }
            v11 = v11 + 1;
        } while (v11 < (int32_t)a2->f0x4_32);
    }
    sub_144d9c130(v10);
    if (!v2 && v4 != NULL) {
        sub_144d9c130(v4); return;
    }
    return;
}

void sub_141f8b060(struct s_141f8b060_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_144d9c140(8, (uint64_t)a2 << 3);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        memcpy(v2, v1, (uint64_t)a3 << 3);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
