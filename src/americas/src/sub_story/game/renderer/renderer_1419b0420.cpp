#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/audio/audio_1419a5950.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b07c0.h"
#include "americas/src/sub_story/game/task/ai_1438b8660.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/task/ai_1457f61f0.h"

int32_t class_1465169f0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 1) {
                sub_1419b0500(this);
                return 0;
            }
            if (a3 != 0) {
                if (a3 != 2) {
                    return 0;
                }
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            sub_1419b0620(this);
            return 0;
        }
        if (a2 != 0) {
            if (a2 != 2) {
                return 1;
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1438baba0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1438ba8b0(this);
            return 0;
        }
        if (a3 == 1) {
            sub_1419b04b0(this);
            return 0;
        }
    }
    if ((a3 & 0xfffffffd) == 0) {
        v1 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v1;
    }
    return 0;
}

void sub_1419b04b0(struct class_1465169f0 *a1)
{
    uint128_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_140a6b700(((struct s_14001b8c0_0 *)(&local_28)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    *(uint128_t *)(((char *)((void *)a1)) + 288) = local_28;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    sub_144ecf9b0(); return;
}

void sub_1419b0500(struct class_1465169f0 *a1)
{
    struct s_1419b0500_32 *v1;
    uint64_t v2;
    uint128_t v3, v6, v7, v8, v9;
    struct s_14529f360_0 *v4;
    float v5;
    uint8_t local_58[16];
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x140_8 != 0) {
        *(uint128_t *)local_58 = 0;
        v1 = (struct s_1419b0500_32 *)a1->f0x10_64;
        if ((uint8_t)sub_1457f61f0(v1, local_58) != 0) {
            *(uint128_t *)(((char *)((void *)a1)) + 304) = *(uint128_t *)local_58;
            v2 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
            sub_144ecf9b0(); return;
        }
    } else {
        v1 = (struct s_1419b0500_32 *)a1->f0x10_64;
    }
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, local_58);
    *(uint32_u *)&local_58[8] = 0;
    v3 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 288), 4, 5, 2, 7);
    v4 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v4 != NULL) {
        if ((uint8_t)sub_1407fb410(v4, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 328))) != 0) {
            v2 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
            sub_144ecf9b0(); return;
        }
    }
    v5 = *(float_u *)&g_14908fc6c;
    v6 = v_fsub32x4(*(uint128_t *)local_58, v3);
    v7 = (uint128_t)as_u32(v5 * v5);
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v2 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
    }
    sub_144ecf9b0(); return;
}

void sub_1419b0620(struct class_1465169f0 *a1)
{
    uint32_t v1;
    struct s_14529f360_0 *v2;
    struct s_1419b0620_33 *v3;
    uint64_t v4, v7, v9, v10;
    float v5, v6, v8;
    uint128_t local_768;
    uint128_t local_758;
    uint8_t local_748[16];
    uint8_t local_738[144];
    uint8_t local_6a8[16];
    uint8_t local_348[800];

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1419b0620_33 *)sub_144d9f7c0(v1);
    if (v3 == NULL || v3->f0x16f0_32 != 0xb283e4e4) {
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = *(float_u *)&g_14908fc78;
        v6 = *(float_u *)&g_14908fc74;
        v7 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_146df5b88 = v7;
        local_768 = *(uint128_t *)(((char *)((void *)a1)) + 288);
        v8 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), (v5 - v6) * 3.051851e-5f, v6);
        *(float_u *)local_6a8 = v8;
        *(uint64_u *)&local_6a8[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_6a8)), v8);
        *(uint32_u *)&local_6a8[4] = 0x3f000000;
        ((struct class_1466e01f0 *)((struct class_1466e01f0 *)local_348))->ctor(((struct s_140007b80_0 *)(local_6a8)), &local_768);
        v9 = (uint64_t)local_6a8;
        v10 = (uint64_t)local_348;
    } else {
        *(uint64_u *)local_748 = 0x3f00000000000000;
        *(uint64_u *)&local_748[8] = 0;
        sub_1409c4940(v3, ((struct s_140007b80_0 *)(local_748)));
        local_758 = *(uint128_t *)(((char *)((void *)a1)) + 288);
        ((struct class_1466e01f0 *)((struct class_1466e01f0 *)local_348))->ctor(((struct s_140007b80_0 *)(local_748)), &local_758);
        v9 = (uint64_t)local_6a8;
        v10 = (uint64_t)local_348;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)v9))->ctor_11(((struct s_1419b07c0_1 *)(v10)));
    sub_140f20540(v2, ((struct class_1461bf888 *)(local_738)), ((struct class_14641c458 *)(v9)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 328)), ((struct class_1461bf888 *)(local_738)));
    ((struct class_14641c458 *)((struct class_14641c458 *)v9))->dtor();
    return;
}
