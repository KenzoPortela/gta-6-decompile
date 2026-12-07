#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438ad290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/task/ai_1438ad4f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"

void sub_1438ad290(struct class_14651a0e0 *a1)
{
    uint32_t v1;
    struct s_1438ad290_32 *v2;
    struct s_1413b13e0_0 *v3;
    struct s_14529f360_0 *v4;
    uint16_t v5;
    void *v6, *v9;
    uint64_t v7, v8;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    uint128_t local_8c8;
    uint128_t local_8b8;
    uint8_t local_8a8[144];
    uint8_t local_818[760];
    uint64_t local_468;
    uint8_t local_460[36];
    uint8_t local_388[864];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x14c_32;
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a02ceb0));
    v3 = (struct s_1413b13e0_0 *)sub_1438adda0(v1, *(uint32_u *)(v2->f0x0_64 + (v1 & 0x1ffff) * v2->f0x8_32 + 16));
    if (v3 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v4 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v4 == NULL) {
        sub_144ecf9b0();
        return;
    }
    sub_1413b13e0(v3, &local_8b8);
    local_8c8 = local_8b8;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_818))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_8c8);
    *(uint32_u *)&local_818[756] = 0x41200000;
    *(uint32_u *)&local_460[32] = *(uint32_u *)&local_460[32] | 0x842002;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor(((struct s_1403f7a80_1 *)(local_818)));
    sub_140f20540(v4, ((struct class_1461bf888 *)(local_8a8)), ((struct class_14641c458 *)(local_388)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)), ((struct class_1461bf888 *)(local_8a8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    *(ptr_u *)local_818 = (void *)&g_1466e1680;
    v5 = *(uint16_u *)&local_460[18];
    if (v5 != 0) {
        v6 = *(ptr_u *)&local_460[8];
        v7 = (uint32_t)v5 << 3;
        v8 = 0;
        do {
            v9 = ((char *)(v6)) + v8;
            v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
            if (v10 != NULL) {
                sub_1450cb0e0(v10, v9);
            }
            v8 = v8 + 8;
            *(uint64_u *)v9 = 0;
        } while (v7 != v8);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    }
    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_460));
    if (v11 != NULL) {
        sub_1450cb0e0(v11, local_460);
    }
    *(uint64_u *)local_460 = 0;
    v12 = (struct s_1450cb0e0_0 *)local_468;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, &local_468);
    }
    sub_144ecf9b0();
    return;
}
