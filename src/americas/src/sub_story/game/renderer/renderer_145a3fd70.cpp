#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3fd70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040bf10.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7540.h"
#include "americas/src/sub_story/game/streaming/streaming_142017e60.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"

void sub_145a3fd70(struct class_146527990 *a1, struct class_1461bf888 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_145a3fd70_33 *v1;
    struct s_145a3fd70_34 *v2;
    struct s_14529f360_0 *v3;
    void *v4;
    uint128_t v5, v6, v7, v8;
    struct s_145a3fd70_36 *v9;
    uint32_t v10;
    uint8_t v11;
    uint16_t v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    uint128_t local_848;
    uint64_t local_838;
    uint8_t local_7c8[816];
    uint64_t local_488;
    uint8_t local_480[32];
    uint128_t local_3a8;

    v1 = (struct s_145a3fd70_33 *)a6;
    v2 = (struct s_145a3fd70_34 *)a5;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v3 == NULL) {
        ((struct class_1461bf888 *)(a2))->ctor_5(); return;
    }
    local_848 = *(uint128_t *)a4;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_838))->ctor(((struct s_140007b80_0 *)(((char *)((void *)a1)) + 560)), &local_848);
    *(uint32_u *)&local_7c8[644] = 0x3dcccccd;
    *(ptr_u *)&local_7c8[808] = (void *)sub_1411f3040;
    *(uint32_u *)&local_7c8[752] = 0x3f000000;
    *(uint8_t *)&local_7c8[800] = 0;
    *(uint32_u *)&local_7c8[788] = 0xffffffff;
    v4 = ((char *)((void *)a1)) + 816;
    if ((uint8_t)sub_145311e60(v4) != 0) {
        sub_141ce76a0(((struct s_14040bf10_0 *)(&local_838)), ((struct s_1401013c0_1 *)(sub_144edcb00(v4))));
    }
    if (v1 != NULL) {
        v5 = atan2f(*(uint128_u *)v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1->f0x4_32);
        sub_14040bf10(((struct s_14040bf10_0 *)(&local_838)), v5);
    } else if (v2 != NULL) {
        sub_1451c7370(v2, &local_3a8);
        v6 = local_3a8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0) {
            if (*(uint8_t *)(v2->f0x0_64 + 145) != 3) {
                v7 = atan2f(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v6, v6, 1, 1, 3, 3));
            } else {
                v8 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
                v7 = as_u128(atan2f(v8, v_shuffle32x4(v8, v8, 1, 1, 7, 7))) ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            sub_14040bf10(((struct s_14040bf10_0 *)(&local_838)), v7);
        }
    }
    sub_1405c2620(((struct s_14013b300_32 *)(local_7c8)), *(uint32_u *)(a1->f0x10_64 + 156));
    if (a3 != 0) {
        v9 = (struct s_145a3fd70_36 *)sub_145451d80(((void *)(a3)));
        if (v9 != NULL) {
            v10 = v9->f0x34_32;
            *(uint64_u *)&local_480[24] = ((v10 << 10) & 0x20000000) | (((v10 << 17) & 0x40000000) | (*(uint64_u *)&local_480[24] & 0xffffffff9fffffff));
            v11 = (v9->f0x3c_32 >> 13) & 1;
            sub_140402630(((struct s_1401bd0b0_0 *)(local_7c8)), 14, v11);
            sub_140402630(((struct s_1401bd0b0_0 *)(local_7c8)), 13, v11);
        }
    }
    *(uint8_t *)&local_480[26] = *(uint8_t *)&local_480[26] | 0x40;
    ((struct class_14641c458 *)((struct class_14641c458 *)&local_3a8))->ctor(((struct s_1403f7a80_1 *)(&local_838)));
    sub_140f20540(v3, a2, ((struct class_14641c458 *)(&local_3a8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)&local_3a8))->dtor();
    local_838 = (uint64_t)&g_1466e1680;
    v12 = *(uint16_u *)&local_480[18];
    if (v12 != 0) {
        sub_140155e40(((void *)(*(uint64_u *)&local_480[8])), v12);
    }
    v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_480));
    if (v13 != NULL) {
        sub_1450cb0e0(v13, local_480);
    }
    *(uint64_u *)local_480 = 0;
    v14 = (struct s_1450cb0e0_0 *)local_488;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, &local_488);
    }
    return;
}
