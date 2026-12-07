#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141cecbb0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc690.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cece40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a4c9e0.h"

void sub_141cecbb0(void *a1)
{
    uint16_t v1, v5, v10, v11, v12, v13, v20;
    struct s_141cecbb0_32 *v2;
    void *v3, *v7, *v8, *v9, *v16;
    struct s_141cecbb0_33 *v4;
    uint64_t v6, v14, v15, v17, v18;
    struct s_141cecbb0_34 *v19;
    struct s_141cece40_0 *v21;
    uint8_t local_30[20];

    if (*(uint64_u *)&g_148effc20 == 0) {
        return;
    }
    sub_1457dd1e0(local_30);
    sub_145a4c9e0(a1, local_30);
    v1 = *(uint16_u *)&local_30[16];
    if (v1 != 0) {
        v2 = *(ptr_u *)&local_30[8];
        v3 = (void *)v2 + (uint64_t)v1 * 24;
        do {
            v4 = *(ptr_u *)&g_148effc20;
            v4->f0x0_8 = 0;
            v5 = v4->f0x10_16;
            if (v5 != v4->f0x12_16) {
                v6 = v5;
            } else {
                sub_141cecd30((void *)v4 + 8, (uint64_t)v5 + 16, v5);
                v6 = v4->f0x10_16;
            }
            v7 = (void *)v4->f0x8_64;
            v4->f0x10_16 = v6 + 1;
            v8 = v7 + (uint64_t)(uint16_t)v6 * 24;
            *(uint32_u *)v8 = v2->f0x0_32;
            if (v8 == v2) goto continue_b14;
            v9 = v8 + 16;
            v11 = v2->f0x10_16;
            v10 = *(uint16_u *)v9;
            if (__builtin_expect(!!(v10 == v11 || *(uint16_u *)(v8 + 18) == 0), 0)) {
                v12 = v10;
                v13 = v11;
            } else {
                v14 = *(uint64_u *)(v8 + 8);
                if (v14 == 0) {
                    v12 = v10;
                    v13 = v11;
                } else {
                    sub_144d9c130(v14);
                    v12 = *(uint16_u *)v9;
                    v13 = v2->f0x10_16;
                }
            }
            if (v12 == v13) {
                v15 = *(uint64_u *)(v8 + 8);
            } else {
                *(uint16_u *)v9 = v13;
                *(uint16_u *)(v8 + 18) = v13;
                if (__builtin_expect(!!(v13 == 0), 0)) {
                    *(uint64_u *)(v8 + 8) = 0;
                    goto continue_b14;
                }
                v15 = sub_144d9c140(8, (uint32_t)v13 << 3);
                *(uint64_u *)(v8 + 8) = v15;
                v13 = *(uint16_u *)v9;
            }
            if (v13 == 0) goto continue_b14;
            v16 = (void *)v2->f0x8_64;
            v17 = (uint32_t)v13 << 3;
            v18 = 0;
            do {
                *(uint64_u *)(v15 + v18) = *(uint64_u *)(v16 + v18);
                v18 = v18 + 8;
            } while (v17 != v18);
        continue_b14:
            v2 = (void *)v2 + 24;
        } while (v2 != v3);
    }
    v19 = *(ptr_u *)&g_148effc20;
    if (v19->f0x0_8 == 0) {
        v20 = v19->f0x10_16;
        if (v20 != 0) {
            v21 = (struct s_141cece40_0 *)v19->f0x8_64;
            sub_141cece40(v21, (void *)v21 + (uint64_t)v20 * 24, v20);
        }
        v19->f0x0_8 = 1;
    }
    sub_145a4c9f0(*(uint64_u *)&local_30[8], *(uint16_u *)&local_30[18]);
    return;
}

void sub_141cecd30(struct s_141cecd30_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v7, v12, v14, v16, v17, v19;
    void *v2, *v8, *v9, *v10, *v11, *v18;
    struct s_141cecd30_32 *v13;
    uint16_t v15;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 3) + (v1 << 4);
    v4 = sub_144d9c140(8, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = (v5 << 3) + (v5 << 4);
        v7 = 0;
        do {
            v8 = (void *)(v4 + v7);
            if (v8 != NULL) {
                v9 = v2 + v7;
                *(uint32_u *)v8 = *(uint32_u *)v9;
                v10 = v9 + 8;
                *(uint64_u *)(v8 + 8) = *(uint64_u *)v10;
                v11 = v9 + 16;
                *(uint32_u *)(v8 + 16) = *(uint32_u *)v11;
                *(uint64_u *)v10 = 0;
                *(uint32_u *)v11 = 0;
            }
            v7 = v7 + 24;
        } while (v6 != v7);
    }
    if (a3 != a2) {
        v12 = (v5 << 3) + (v5 << 4);
        v13 = (struct s_141cecd30_32 *)(v4 + v12);
        v14 = v3 - v12;
        do {
            if (v13 != NULL) {
                v13->f0x0_32 = 0;
                v13->f0x8_64 = 0;
                v13->f0x10_32 = 0;
            }
            v13 = (void *)v13 + 24;
            v14 = v14 - 24;
        } while (v14 != 0);
    }
    v15 = a1->f0xa_16;
    if (v15 != 0) {
        v16 = (uint64_t)((uint32_t)v15 << 3) * 3;
        v17 = 0;
        do {
            v18 = v2 + v17;
            if (*(uint16_u *)(v18 + 18) == 0) goto continue_b15;
            v19 = *(uint64_u *)(v18 + 8);
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
        continue_b15:
            v17 = v17 + 24;
        } while (v16 != v17);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}
