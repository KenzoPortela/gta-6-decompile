#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1442f8fa0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141980f20.h"
#include "americas/src/sub_story/game/task/ai_1457698c0.h"

int8_t sub_1442f8fa0(struct s_1442f8fa0_0 *a1)
{
    struct s_14194ab90_0 *v1;
    struct s_1442f8fa0_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = (struct s_14194ab90_0 *)sub_1457698c0(*(uint32_u *)(a1->f0x10_64 + 20), ((struct s_1400016d0_33 *)(a1->f0x8_64)), 0, 1);
    sub_14194ab90(v1, a1->f0x0_64);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1463b0070 *)((struct class_1463b0070 *)v11))->ctor(8, v1);
            return sub_141980f20(((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_14036a5e0_0 *)(v11)), 0, 405, 1, 1);
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}
