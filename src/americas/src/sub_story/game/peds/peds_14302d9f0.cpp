#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302d9f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/script/script_1419cdf00.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc140.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

struct class_1463b0070 *sub_14302d9f0(struct s_14546b690_1 *a1, struct s_145224ba0_1 *a2, uint8_t a3)
{
    struct s_14302d9f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v13, v14, v15, v18;
    bool v6, v16;
    uint32_t v7, v17;
    void *v9, *v10, *v19;
    struct s_14302d9f0_33 *v11;
    struct class_1463b0070 *v20;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499a9fe0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463b5390 *)((struct class_1463b5390 *)v10))->ctor(a1, a2);
            v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v12 = v11->f0x20_64;
            for (;;) {
                if ((uint32_t)v12 == 0x1fffe) break;
                v13 = (uint64_t)(uint32_t)v12 << 2;
                v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
                v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
                v16 = v12 == v15;
                if (v12 == v15) {
                    v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
                    v18 = v11->f0x28_64 + v13;
                    *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
                    v19 = (void *)v11->f0x0_64;
                    if (v19 == NULL) break;
                    v20 = ((struct class_1463b0070 *)(((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12));
                    if (v11->f0x18_64 != 0) {
                        sub_14004c030(v11, v20);
                    }
                    ((struct class_1463b0070 *)(v20))->ctor(((uint32_t)a3 << 13) | 8, ((struct class_1463b5c60 *)(v10)));
                    return v20;
                }
                v12 = v16 ? v12 : v15;
            }
            __trap("bp");
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
