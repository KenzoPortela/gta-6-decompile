#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6cbb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/task/ai_1418bd9d0.h"
#include "americas/src/sub_story/game/task/ai_1418bdee0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa1a60.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"

void sub_145e6cbb0(struct class_146663950 *a1)
{
    struct s_145e6cbb0_32 *v1;
    struct s_14529f360_0 *v2;
    uint32_t v3, v6, v7;
    struct s_144db62b0_0 *v4;
    uint128_t v5;
    uint16_t v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    uint128_t local_948;
    uint128_t local_938;
    uint8_t local_928[16];
    uint8_t local_8b0[748];
    uint64_t local_578;
    uint8_t local_570[281];
    uint8_t local_448[144];
    uint8_t local_3b8[16];

    v1 = (struct s_145e6cbb0_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
        return;
    }
    v3 = a1->f0x140_32;
    v4 = (struct s_144db62b0_0 *)sub_1450fb340(v3);
    local_938 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    sub_144dc3790(&local_938, &local_948);
    v5 = sub_1411d1260(a1);
    v6 = a1->f0x310_32;
    if ((uint8_t)sub_14092e5d0(v4, v6) != 0) {
        *(uint128_t *)local_928 = 0;
        *(uint64_u *)local_3b8 = 0;
        *(uint64_u *)&local_3b8[8] = 0x3f80000000000000;
        sub_14096d100(((struct s_1400016d0_33 *)(sub_1411d14d0(v3))), v1, local_928, local_3b8, v6, 2);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_928)) & 7) != 0) {
            local_948 = *(uint128_t *)local_928;
        }
    }
    sub_141aa1a60(a1, __noarg, __noarg);
    v7 = a1->f0x234_32;
    *(uint32_u *)local_3b8 = v7;
    *(uint64_u *)&local_3b8[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_3b8)), v7);
    *(uint32_u *)&local_3b8[4] = 0x3f000000;
    ((struct class_1466e0190 *)((struct class_1466e0190 *)local_928))->ctor(((struct s_140007b80_0 *)(local_3b8)), &local_948);
    memcpy(local_8b0, ((char *)((void *)a1)) + 1592, 136);
    *(uint32_u *)&local_8b0[136] = a1->f0x6c0_32;
    *(uint128_u *)&local_8b0[140] = *(uint128_u *)(((char *)((void *)a1)) + 1732);
    *(uint8_t *)&local_8b0[156] = a1->f0x6d4_8;
    *(uint8_t *)&local_8b0[648] = 1;
    *(uint32_u *)&local_8b0[636] = v5;
    *(uint8_t *)&local_8b0[645] = 0;
    *(uint32_u *)&local_8b0[744] = 0x40a00000;
    *(uint8_t *)&local_570[280] = 1;
    *(uint32_u *)&local_570[32] = *(uint32_u *)&local_570[32] | 0x842002;
    *(uint64_u *)&local_570[256] = 0x4040000040800000;
    *(uint8_t *)&local_570[265] = *(uint8_t *)&local_570[265] | 1;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->ctor_3();
    sub_1418bdee0(((struct class_14641c458 *)(local_3b8)), 7, ((struct s_1418bdee0_2 *)(local_928)));
    sub_140f20540(v2, ((struct class_1461bf888 *)(local_448)), ((struct class_14641c458 *)(local_3b8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1288)), ((struct class_1461bf888 *)(local_448)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3b8))->dtor();
    *(ptr_u *)local_928 = (void *)&g_1466e1680;
    v8 = *(uint16_u *)&local_570[18];
    if (v8 != 0) {
        sub_140155e40(((void *)(*(uint64_u *)&local_570[8])), v8);
    }
    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_570));
    if (v9 != NULL) {
        sub_1450cb0e0(v9, local_570);
    }
    *(uint64_u *)local_570 = 0;
    v10 = (struct s_1450cb0e0_0 *)local_578;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, &local_578);
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    return;
}
