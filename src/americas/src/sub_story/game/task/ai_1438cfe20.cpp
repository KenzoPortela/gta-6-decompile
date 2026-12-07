#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438cfe20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/peds/peds_141bab670.h"
#include "americas/src/sub_story/game/task/ai_1438ad4f0.h"
#include "americas/src/sub_story/game/task/ai_1438bde10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"

void sub_1438cfe20(uint32_t a1, struct class_1461bf888 *a2, struct s_1438cfe20_2 *a3, struct s_1438cfe20_3 *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    struct s_1438cfe20_32 *v2;
    struct s_14529f360_0 *v3;
    struct s_1438cfe20_33 *v4;
    struct s_1413b13e0_0 *v5;
    uint128_t v6;
    struct s_1438cfe20_34 *v7;
    float v8, v10;
    bool v9;
    uint16_t v11, v21;
    void *v12, *v15, *v24;
    uint64_t v13, v14, v19, v22, v23;
    struct s_1450cb0e0_0 *v16;
    struct s_14167d380_1 *v17;
    uint32_t v18, v20;
    struct s_1450cb0e0_0 *v25;
    struct s_1450cb0e0_0 *v26;
    struct s_1450cb0e0_0 *v27;
    uint128_t local_8a8;
    uint128_t local_898;
    uint8_t local_888[16];
    uint8_t local_878[24];
    uint8_t local_858[24];
    uint8_t local_838[760];
    uint64_t local_488;
    uint8_t local_480[36];
    uint8_t local_3a8[864];

    v1 = a6;
    v2 = (struct s_1438cfe20_32 *)a5;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(a3->f0x9c_32);
    if (v3 == NULL) {
        ((struct class_1461bf888 *)(a2))->ctor_5(); return;
    }
    if (v1 == 0) {
        v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a02ceb0));
        v5 = (struct s_1413b13e0_0 *)sub_1438adda0(a1, *(uint32_u *)(v4->f0x0_64 + (a1 & 0x1ffff) * v4->f0x8_32 + 16));
        if (v5 == NULL) {
            ((struct class_1461bf888 *)(a2))->ctor_5(); return;
        }
        if (a4->f0x30_8 != 3) {
            v6 = VCALL(a4, 66)(a4);
        } else {
            v7 = (struct s_1438cfe20_34 *)a4->f0x20_64;
            if (v7 == NULL) {
                v6 = VCALL(a4, 66)(a4);
            } else {
                v8 = v7->f0x2c_f32;
                v9 = f32_unordered(v8, 0.0f);
                if (f32_lessgreater(v8, 0.0f) || v9) {
                    v6 = (uint128_t)as_u32(v8);
                } else {
                    v6 = VCALL(a4, 66)(a4);
                }
            }
        }
        v10 = as_f32((uint32_t)v6) + *(float_u *)&g_14a951c24;
        sub_1413b13e0(v5, &local_8a8);
        local_898 = local_8a8;
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_838))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_898);
        *(float_u *)&local_838[756] = v10;
        *(uint32_u *)&local_480[32] = *(uint32_u *)&local_480[32] | 0x842002;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor(((struct s_1403f7a80_1 *)(local_838)));
        sub_140f20540(v3, a2, ((struct class_14641c458 *)(local_3a8)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
        *(ptr_u *)local_838 = (void *)&g_1466e1680;
        v11 = *(uint16_u *)&local_480[18];
        if (v11 == 0) goto L_b26;
        v12 = *(ptr_u *)&local_480[8];
        v13 = (uint32_t)v11 << 3;
        v14 = 0;
        do {
            v15 = ((char *)(v12)) + v14;
            v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)v15));
            if (v16 != NULL) {
                sub_1450cb0e0(v16, v15);
            }
            v14 = v14 + 8;
            *(uint64_u *)v15 = 0;
        } while (v13 != v14);
    } else {
        v17 = (struct s_14167d380_1 *)sub_144db6390(((void *)(sub_144eb3780(a4->f0x9c_32) + 64)), 0);
        if (v17 == NULL) {
            v18 = 6;
            v19 = 0;
        } else {
            *(uint64_u *)&local_858[16] = v2->f0x10_64;
            *(uint128_t *)local_858 = *(uint128_u *)v2;
            if ((uint8_t)sub_14167d380(a3, v17, ((struct s_14167d380_2 *)(local_858))) == 0) {
                v18 = 0;
                v19 = 0xffffffff;
            } else {
                v18 = 6;
                v19 = 0;
            }
        }
        *(uint64_u *)&local_878[16] = v2->f0x10_64;
        *(uint128_t *)local_878 = *(uint128_u *)v2;
        v20 = (uint32_t)sub_141bab670(a3, a4, v18, v19, 0, ((uint64_t)(local_878)), 0);
        sub_14096d100(a4, a3, local_888, &local_8a8, v20, 0);
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_838))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), local_888);
        *(uint32_u *)&local_838[756] = 0x41200000;
        *(uint32_u *)&local_480[32] = *(uint32_u *)&local_480[32] | 0x842002;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor(((struct s_1403f7a80_1 *)(local_838)));
        sub_140f20540(v3, a2, ((struct class_14641c458 *)(local_3a8)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
        *(ptr_u *)local_838 = (void *)&g_1466e1680;
        v21 = *(uint16_u *)&local_480[18];
        if (v21 == 0) goto L_b26;
        v12 = *(ptr_u *)&local_480[8];
        v22 = (uint32_t)v21 << 3;
        v23 = 0;
        do {
            v24 = ((char *)(v12)) + v23;
            v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)v24));
            if (v25 != NULL) {
                sub_1450cb0e0(v25, v24);
            }
            v23 = v23 + 8;
            *(uint64_u *)v24 = 0;
        } while (v22 != v23);
    }
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
L_b26:
    v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_480));
    if (v26 != NULL) {
        sub_1450cb0e0(v26, local_480);
    }
    *(uint64_u *)local_480 = 0;
    v27 = (struct s_1450cb0e0_0 *)local_488;
    if (v27 != NULL) {
        sub_1450cb0e0(v27, &local_488);
    }
    return;
}
