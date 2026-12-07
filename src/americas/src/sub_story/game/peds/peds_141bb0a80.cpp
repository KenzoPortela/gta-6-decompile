#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bb0a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/physics/physics_1413baf90.h"
#include "americas/src/sub_story/game/frontend/frontend_1417e3380.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/text/text_14195e3e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141aa12e0.h"
#include "americas/src/sub_story/game/peds/peds_141bab670.h"
#include "americas/src/sub_story/game/animation/animation_141bb0ef0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141bb0a80(struct class_146663950 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v11, v15, v16, v17, v18;
    struct s_141bb0a80_34 *v2;
    uint64_t v7, v8, v9, v10, v12, v21;
    struct s_1413bbbb0_1 *v13;
    struct s_141bb0a80_36 *v14;
    struct s_141bb0a80_37 *v19;
    struct s_141bb0a80_38 *v20;
    struct s_141bb0a80_39 *v22;
    struct s_1452e2b10_0 *v23;
    struct s_1452e2b10_0 *v24;
    uint8_t local_468[40];
    uint8_t local_440[16];
    uint8_t local_430[21];
    uint8_t local_418[144];
    uint8_t local_388[864];

    v1 = a1->f0x140_32;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = (v5 & v4) ^ v4;
    v7 = a1->f0x10_64 + 156;
    if (__builtin_expect(!!((uint8_t)sub_14062d540(*(uint32_u *)v7, ((struct s_1400016d0_33 *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | v6) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0)), ((uint64_t)v6 & 0xffffffffffffff00) | 1, 0) != 0), 0)) {
        sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 59, 1);
    }
    v8 = sub_141bb0e50(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x140_32);
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 177, (uint8_t)v8);
    v9 = sub_141aa1800(a1);
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 21, (uint8_t)v9);
    v10 = sub_141bb0ef0(a1);
    sub_141801ff0(((struct s_1411d1260_0 *)(a1)), 11, (uint8_t)v10);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint64_u *)&local_440[8] = 0;
    *(uint64_u *)&local_430[8] = 0;
    *(uint64_u *)&local_468[24] = 0xffffffff;
    *(uint8_t *)&local_468[32] = 1;
    *(uint32_u *)&local_468[36] = 0xffffffff;
    *(uint8_t *)&local_430[20] = 0;
    *(uint32_u *)&local_430[16] = 0;
    *(uint128_t *)local_468 = *(uint128_u *)(((char *)((void *)a1)) + 440);
    *(uint64_u *)&local_468[16] = a1->f0x1c8_64;
    sub_1450bc1b0(((struct s_140030be0_0 *)(local_440)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v11 = a1->f0x140_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        v13 = NULL;
    } else {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        if (v14 == NULL) {
            v13 = NULL;
        } else {
            v15 = v14->f0x30_32;
            v16 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
            v13 = (struct s_1413bbbb0_1 *)((((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64 : 0);
        }
    }
    sub_1413bbbb0(((struct s_140019720_0 *)(local_430)), v13);
    *(uint16_u *)&local_430[16] = 257;
    if ((a1->f0x1ba_8 & 0x20) == 0) {
        *(uint32_u *)&local_468[24] = a1->f0x188_32;
        *(uint32_u *)&local_468[28] = a1->f0x170_32;
    }
    v17 = a1->f0x31c_32;
    if (__builtin_expect(!!(v17 != -1), 0)) {
        *(uint32_u *)&local_468[36] = v17;
        a1->f0x310_32 = 0xffffffff;
    }
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(*(uint32_u *)v7) != 0), 0)) {
        sub_141bab7d0(((struct s_14096a6c0_0 *)(a1->f0x6d8_64)), ((struct s_14158f700_1 *)(local_468)));
    } else if ((uint8_t)sub_141bb0e30((uint32_t)((int32_t)a1->f0xd0_32 >> 25)) != 0) {
        sub_141bab7d0(((struct s_14096a6c0_0 *)(a1->f0x6d8_64)), ((struct s_14158f700_1 *)(local_468)));
    } else {
        sub_14195e6b0(((struct s_14096a6c0_0 *)(a1->f0x6d8_64)), ((struct s_14158f700_1 *)(local_468)));
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    v18 = *(uint32_u *)v7;
    v19 = (struct s_141bb0a80_37 *)sub_144dd79f0(v18);
    if (v19 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_140fe2040(v19, 25) == 0), 1)) {
            v20 = (struct s_141bb0a80_38 *)sub_144dd7540(v18);
            if (v20 != NULL) {
                if ((uint8_t)sub_1417e38a0(((struct s_14096a6c0_0 *)(((char *)((void *)v20)) + 2744))) == 0) {
                    v21 = v20->f0xaf8_64;
                    if (__builtin_expect(!!(v21 == ((uint64_t)(sub_1450fb340(a1->f0x140_32)))), 0)) {
                        if ((uint32_t)sub_144dc06c0(v20->f0xb00_32) <= 1999) goto L_b19;
                    }
                }
            }
            v22 = (struct s_141bb0a80_39 *)v19->f0x13b0_64;
            if (v22 != NULL && (int32_t)v22->f0x14_32 >= 1) {
                ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_4(27, 0xffffffff, 0);
                sub_140f20540(v19, ((struct class_1461bf888 *)(local_418)), ((struct class_14641c458 *)(local_388)));
                sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 1288)), ((struct class_1461bf888 *)(local_418)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
            }
        }
    }
L_b19:
    v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_430[8]));
    if (v23 != NULL) {
        sub_1452e2b10(v23, *(uint16_u *)local_430);
    }
    *(uint64_u *)&local_430[8] = 0;
    v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_440[8]));
    if (v24 != NULL) {
        sub_1452e2b10(v24, *(uint16_u *)local_440);
    }
    return;
}

uint64_t sub_141bb0e30(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)0xb0000000 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 32));
}

int32_t sub_141bb0e50(struct s_141bb0e50_0 *a1, uint32_t a2)
{
    struct s_141bb0e50_32 *v1;
    struct s_141bb0e50_33 *v2;
    uint64_t v3, v4, v5;

    v1 = (struct s_141bb0e50_32 *)sub_1411d14d0(a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_141bb0e50_33 *)sub_144e72cf0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144e72d10(((struct s_14006bfa0_0 *)(v2->f0x20_64)));
    if ((uint8_t)v3 == 0) {
        return 0;
    }
    v4 = (v3 & 0xffffffffffffff00) | v1->f0xfa_8;
    if ((uint8_t)(v4 - 7) <= 1) {
        v5 = sub_14062d540(a1->f0x9c_32, v2, 0, 0);
        if ((uint8_t)v5 != 0) {
            return 0;
        }
        v4 = (v5 & 0xffffffffffffff00) | v1->f0xfa_8;
    }
    if ((uint8_t)((uint8_t)v4 - 9) <= 2) {
        if ((uint8_t)sub_14062d540(a1->f0x9c_32, v1, 0, 0) != 0) {
            return 0;
        }
    }
    return sub_144dc3fc0(v1->f0x9c_32);
}
