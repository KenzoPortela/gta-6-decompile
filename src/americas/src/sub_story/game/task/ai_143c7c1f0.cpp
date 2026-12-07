#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c7c1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0800.h"
#include "americas/src/sub_story/game/network/network_145efc310.h"

void sub_143c7c1f0(struct s_143c7c1f0_0 *a1)
{
    uint32_t v1, v5, v6, v7, v9, v10, v11, v21;
    uint64_t v2, v13, v16, v17, v18, v19, v22;
    struct s_140649660_0 *v3;
    struct s_143c7c1f0_32 *v4;
    struct s_143c7c1f0_33 *v8;
    void *v12, *v23, *v24;
    struct class_14653d3b0 *v14;
    struct s_143c7c1f0_34 *v15;
    bool v20;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_140649660_0 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a1->f0x4_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb8));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((v7 ^ v10) > 0x1ffff) {
        return;
    }
    v11 = v8->f0x30_32;
    if ((v10 & v11) != v11) {
        return;
    }
    if (v3 == NULL) {
        return;
    }
    v12 = (void *)v8->f0x0_64;
    if (v12 == NULL) {
        return;
    }
    v13 = v9 * v8->f0x8_32;
    v14 = (struct class_14653d3b0 *)sub_140649660(v3, 0);
    if (v14 == NULL) {
        v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492dcda8));
        if (v15 == NULL) {
            return;
        }
        if (v15->f0xc_32 == v15->f0x10_32) {
            return;
        }
        v16 = v15->f0x20_64;
        for (;;) {
            if ((uint32_t)v16 == 0x1fffe) break;
            v17 = (uint64_t)(uint32_t)v16 << 2;
            v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
            v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
            v20 = v16 == v19;
            if (v16 == v19) {
                v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
                v22 = v15->f0x28_64 + v17;
                *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
                v23 = (void *)v15->f0x0_64;
                if (v23 == NULL) break;
                v14 = ((struct class_14653d3b0 *)(((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16));
                if (v15->f0x18_64 != 0) {
                    sub_14004c030(v15, v14);
                }
                ((struct class_14653d3b0 *)(v14))->ctor_2(v3);
                v24 = ((char *)(v12)) + v13;
                ((struct class_14653d3b0 *)(v14))->sub_145efc310(((struct s_140f398f0_32 *)(v24)));
                sub_145ed0800(((struct s_142d5ca90_35 *)(v24)), v14); return;
            }
            v16 = v20 ? v16 : v19;
        }
        __trap("bp");
    }
    v24 = ((char *)(v12)) + v13;
    ((struct class_14653d3b0 *)(v14))->sub_145efc310(((struct s_140f398f0_32 *)(v24)));
    sub_145ed0800(((struct s_142d5ca90_35 *)(v24)), v14); return;
}
