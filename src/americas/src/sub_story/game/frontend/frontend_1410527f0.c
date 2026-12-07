#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1410527f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/control/control_141216790.h"
#include "americas/src/sub_story/game/system/system_143b54a30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef8ef0.h"

void sub_1410527f0(struct s_1410527f0_0 *a1)
{
    uint32_t v1, v9, v17, v20, v25;
    void *v2, *v5, *v8, *v12, *v14, *v19, *v23;
    uint64_t v3, v4, v6, v7, v11, v13, v15, v18, v21, v22, v26;
    struct s_145ef8ef0_0 *v10;
    struct s_1410527f0_32 *v16;
    struct s_143b54a30_0 *v24;

    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x38_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    sub_14087d240((void *)a1 + 72);
    v6 = a1->f0x50_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x50_64 = 0;
    a1->f0x34_32 = 0;
    v7 = a1->f0x38_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    v8 = (void *)a1->f0x28_64;
    v9 = a1->f0x24_32;
    if (v9 != 0) {
        v10 = v8 + 464;
        v11 = (uint64_t)v9 * 880;
        do {
            sub_145ef8ef0(v10);
            sub_145ef8ef0((void *)v10 - 416);
            *(uint32_u *)((void *)v10 - 436) = 0;
            v12 = (void *)v10 - 432;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)((void *)v10 - 440) = 0;
            *(uint64_u *)v12 = 0;
            *(uint32_u *)((void *)v10 - 452) = 0;
            v14 = (void *)v10 - 448;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)((void *)v10 - 456) = 0;
            *(uint64_u *)v14 = 0;
            v10 = (void *)v10 + 880;
            v11 = v11 - 880;
        } while (v11 != 0);
        v8 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(v8);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v16 = (struct s_1410527f0_32 *)a1->f0x18_64;
    v17 = a1->f0x14_32;
    if (v17 != 0) {
        v18 = ((uint64_t)v17 << 5) + (uint64_t)v16;
        do {
            v19 = (void *)v16->f0x10_64;
            v20 = v16->f0xc_32;
            if (v20 != 0) {
                v21 = ((uint64_t)v20 << 3) + ((uint64_t)v20 << 4);
                v22 = 0;
                do {
                    v23 = *(ptr_u *)(v19 + v22 + 8);
                    if (v23 != NULL) {
                        VCALL(v23, 3)(v23, 1);
                    }
                    v22 = v22 + 24;
                } while (v21 != v22);
                v19 = (void *)v16->f0x10_64;
            }
            v16->f0xc_32 = 0;
            if (v19 != NULL) {
                sub_144d9c130(v19);
            }
            v16->f0x8_32 = 0;
            v16->f0x10_64 = 0;
            v16 = (void *)v16 + 32;
        } while ((uint64_t)v16 != v18);
        v16 = (struct s_1410527f0_32 *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v16 != NULL) {
        sub_144d9c130(v16);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v24 = (struct s_143b54a30_0 *)a1->f0x8_64;
    v25 = a1->f0x4_32;
    if (v25 != 0) {
        v26 = (uint64_t)v25 * 56;
        do {
            sub_143b54a30(v24);
            v24 = (void *)v24 + 56;
            v26 = v26 - 56;
        } while (v26 != 0);
        v24 = (struct s_143b54a30_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v24 != NULL) {
        sub_144d9c130(v24);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
