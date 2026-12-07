#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444ea980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1444ea980(void *a1, struct s_1444ea980_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint128_t v1, v6;
    uint64_t v2, v3;
    struct s_145224ba0_1 *v4;
    uint32_t v5;
    struct class_14665f830 *v7;
    uint8_t local_88[16];
    uint128_t local_48;

    v1 = *(uint128_u *)a1;
    if (v1 != 0) {
        *(uint64_u *)local_88 = v1;
        *(uint64_u *)&local_88[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            sub_14526e340(((struct s_1404372d0_0 *)(local_88)));
        }
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    *(uint64_u *)local_88 = v2;
    *(uint64_u *)&local_88[8] = v3;
    if (v2 != 0) {
        v4 = (struct s_145224ba0_1 *)sub_14526e340(((struct s_1404372d0_0 *)(local_88)));
        if (v4 != NULL) {
            v5 = a6;
            v6 = insert128(__clobbered_xmm1, as_u32((float)(int32_t)a5 * 0.001f), 0, 32);
            sub_145224aa0(((struct s_1400ff690_0 *)(local_88)), v4);
            v7 = (struct class_14665f830 *)sub_1444eaab0(((struct s_1401013c0_1 *)(local_88)), v6, a3, a4, v5);
            local_48 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_48)), ((struct s_1400016d0_33 *)(v7)), 21, 0.0, 0, 0, 0, 0, 0);
        }
    }
    return;
}

struct class_14665f830 *sub_1444eaab0(struct s_14118b260_1 *a1, uint128_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v8;
    struct s_1444eaab0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    void *v10, *v12;
    struct class_14665f830 *v11;

    v1 = a5;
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
            v11 = ((struct class_14665f830 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_14665f830 *)(v11))->ctor(a1, a2);
            v12 = ((char *)((void *)v11)) + 832;
            if (*(uint32_u *)v12 != a4) {
                *(uint32_u *)v12 = a4;
            }
            *(uint32_u *)(((char *)((void *)v11)) + 840) = a3 & 0xfffffff;
            *(uint32_u *)(((char *)((void *)v11)) + 772) = v1;
            *(uint64_u *)(((char *)((void *)v11)) + 608) = 0x3300000001;
            return v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}
