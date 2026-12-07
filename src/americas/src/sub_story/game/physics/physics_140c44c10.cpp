#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c44c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_1400384c0.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/stats/stats_1404e69f0.h"
#include "americas/src/sub_story/game/peds/peds_144adbe00.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"
#include "americas/src/sub_story/game/physics/physics_144fbecd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1466d16a0::sub_140c44c10()
{
    sub_140c44ed0(((struct s_1400384c0_0 *)(((char *)((void *)this)) + 0x29528)));
    sub_140c44d80(((char *)((void *)this)) + 16);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    this->sub_140c44c70(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)))); return;
}

void class_1466d16a0::sub_140c44c70(struct s_140004430_0 *a2)
{
    struct s_140c44c70_32 *v1;
    struct s_140c44c70_33 *v2;
    uint32_t v3, v6, v11;
    uint8_t v4;
    void *v5, *v8, *v10, *v12, *v13;
    uint64_t v7, v9;
    uint8_t local_78[61];

    v1 = (struct s_140c44c70_32 *)sub_1404e6ec0();
    *(uint128_u *)&local_78[12] = 0;
    *(uint128_t *)local_78 = 0;
    *(uint128_t *)&local_78[32] = 0;
    *(uint128_u *)&local_78[44] = 0;
    *(uint8_t *)&local_78[60] = 1;
    if ((uint8_t)sub_144db7900(((struct s_140004430_0 *)(v1)), ((struct s_140b96f50_2 *)(local_78))) != 0) {
        v2 = (struct s_140c44c70_33 *)v1->f0x0_64;
        v3 = ((uint32_t)v2->f0xc_16 & 0xfff) * v2->f0x8_32;
        *(uint32_u *)&local_78[12] = v3;
        *(uint32_u *)&local_78[8] = v3;
    }
    v4 = *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1);
    v5 = ((char *)((void *)this)) + (((uint32_t)v4 << 12) + ((uint64_t)v4 << 3));
    v6 = *(uint32_u *)(((char *)(v5)) + 0x29788);
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 3;
        v8 = ((char *)(v5)) + 0x29790;
        v9 = 0;
        do {
            v10 = ((char *)(v8)) + v9;
            v11 = *(uint32_u *)v10;
            v12 = (void *)sub_144e40400(*(uint32_u *)(((char *)(v10)) - 4));
            v13 = (void *)sub_144ed1510(v11);
            if (v12 != NULL && v13 != NULL) {
                sub_144fbecd0(v13, v12, local_78);
            }
            v9 = v9 + 8;
        } while (v7 != v9);
    }
    sub_144e8abd0(((struct s_140b96f50_2 *)(local_78)));
    sub_144adc990(((struct s_140031a00_0 *)(sub_144e6b090(a2))), __noarg, __noarg);
    return;
}

void sub_140c44d80(void *a1)
{
    void *v1, *v3;
    int32_t v2;
    uint64_t v4, v5, v10;
    struct s_140c44d80_34 *v6;
    struct s_144e6cf90_0 *v7;
    struct s_144e6cf90_0 *v8;
    struct s_144e6cf90_0 *v9;

    v1 = ((char *)(a1)) + (uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) * 392;
    v2 = *(uint32_u *)(((char *)(v1)) + 0x292f0);
    if (v2 == 0) {
        return;
    }
    v3 = ((char *)(v1)) + 0x29170;
    v4 = (int64_t)v2 << 3;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_140c44d80_34 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
            }
        }
        v7 = (struct s_144e6cf90_0 *)v6->f0xd88_64;
        v6->f0xd68_64 = *(uint64_u *)(((char *)((void *)v7)) + ((uint64_t)(uint32_t)sub_144e6cf90(v7) << 3));
        v8 = (struct s_144e6cf90_0 *)v6->f0xd98_64;
        v6->f0xd78_64 = *(uint64_u *)(((char *)((void *)v8)) + ((uint64_t)(uint32_t)sub_144e6cf90(v8) << 3));
        v9 = (struct s_144e6cf90_0 *)v6->f0xd90_64;
        v10 = sub_144e6cf90(v9);
        v5 = v5 + 8;
        v6->f0xd70_64 = *(uint64_u *)(((char *)((void *)v9)) + ((uint64_t)(uint32_t)v10 << 3));
        if (v4 == v5) break;
    }
    return;
}

void sub_140c44ed0(struct s_140c44ed0_0 *a1)
{
    struct s_140c44ed0_33 *v1;
    uint8_t v2, v4, v7, v8;
    struct s_140c44ed0_42 *v3;
    struct s_140c44ed0_35 *v5;
    uint64_t v6, v17;
    uint32_t v9, v12;
    void *v10;
    struct s_140c44ed0_41 *v11;
    struct s_144e6cf90_0 *v13;
    struct s_140c44ed0_36 *v14, *v18;
    struct s_140c44ed0_37 *v15;
    struct s_140c44ed0_38 *v16;
    struct s_144e6cf90_0 *v19;
    struct s_140c44ed0_40 *v20;
    uint8_t local_34[6];
    uint8_t local_2e[6];

    v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v2 = v1->f0x8_8;
    if (v2 == 0) {
        sub_1455db994();
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v4 = v3->f0x8_8;
    } else {
        v4 = v2;
    }
    v5 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v6 = *(uint64_u *)&g_14a943760 + 0x29500;
    v7 = *(uint8_t *)v6;
    v8 = v7;
    if (v7 != 0) {
        if (v4 != 0) goto L_b3;
        v4 = 0;
        v9 = 0;
        do {
            if (v4 == 0) {
                sub_1455db994();
                v10 = (void *)*(uint64_t __seg_gs *)0x58;
                v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v10)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v8 = *(uint8_t *)v6;
                v4 = v11->f0x8_8;
            }
            v12 = v9 + 1;
            v9 = v12;
        } while (v9 < v8);
    }
    if (v4 == 0) {
        sub_1455db994();
    }
L_b3:
    v13 = (struct s_144e6cf90_0 *)a1->f0x28_64;
    v14 = (struct s_140c44ed0_36 *)v5->f0x12a8_64;
    v15 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)((void *)v13)) + ((uint64_t)(uint32_t)sub_144e6cf90(v13) << 3) + 64)));
    if (v15 != NULL) {
        v16 = (struct s_140c44ed0_38 *)v15->f0x8_64;
        if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_34[4] = v15->f0x16_16;
            *(uint32_u *)local_34 = v15->f0x12_32;
            v14->f0x121a4_8 = 1;
            sub_144dbce00(v14, 0, v16, ((struct s_140037f30_1 *)(local_34)), 257);
        }
    }
    if (a1->f0x14_8 == 0) {
        return;
    }
    v17 = 0;
    do {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v18 = (struct s_140c44ed0_36 *)v5->f0x12a8_64;
        v19 = ((struct s_140004430_0 *)(*(ptr_u *)(a1->f0x30_64 + (v17 << 3))));
        v20 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)v19)) + ((uint64_t)(uint32_t)sub_144e6cf90(v19) << 3))));
        if (v20 == NULL) goto continue_b11;
        if ((uint16_t)(v20->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v18->f0x121a4_8 = 1;
            *(uint32_u *)local_2e = 0xffffffff;
            *(uint16_u *)&local_2e[4] = 0xffff;
            sub_144dbce00(v18, 0, v20, ((struct s_140037f30_1 *)(local_2e)), 257);
        }
    continue_b11:
        v17 = v17 + 1;
    } while (v17 < a1->f0x14_8);
    return;
}
