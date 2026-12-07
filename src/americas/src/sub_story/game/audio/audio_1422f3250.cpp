#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422f3250.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/system/system_14193d060.h"
#include "americas/src/sub_story/game/system/system_141cf4ad0.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/control/control_1422f3160.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_14576a120.h"
#include "americas/src/sub_story/game/streaming/streaming_14583fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ea98e0.h"

int8_t class_1461b0dc0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422f3570)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461b0dc0__vf2(uint64_t a1, void *a2)
{
    sub_1422f3570(a2);
    return a2;
}

int32_t sub_1422f32b0(void)
{
    return 240;
}

int8_t class_1461b0dc0::vf5()
{
    uint32_t v1, v2;
    uint8_t local_18[8];

    sub_1403877d0(((struct s_140005030_32 *)(local_18)), ((void *)(this->f0x8_64)), this->f0x10_64);
    v1 = *(uint32_u *)local_18;
    this->f0xe0_32 = v1;
    v2 = *(uint32_u *)&local_18[4];
    this->f0xe4_32 = v2;
    return (v2 != 0) & (v1 != 0);
}

int8_t class_1461b0dc0::vf7()
{
    struct s_1422f3310_32 *v1;
    uint32_t v2, v10, v16;
    struct s_1422f3310_33 *v3;
    uint8_t v4;
    struct s_1422f3310_34 *v5;
    void *v6, *v11;
    uint64_t v7, v8, v9, v13, v14;
    struct s_14127ac00_0 *v12;
    uint16_t v15;
    uint8_t local_5e;
    uint8_t local_5d;
    uint8_t local_5c[6];
    uint8_t local_54[6];
    uint32_t local_4c;
    uint8_t local_48[6];

    v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&g_14999ab90));
    local_5e = 0;
    v2 = this->f0xe0_32;
    sub_140004b40(v1);
    v3 = (struct s_1422f3310_33 *)sub_1458404d0(((struct s_141541500_0 *)(v1->f0x28_64)), v1->f0x30_16, v2);
    sub_144d9dab0(v1);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        local_4c = this->f0xe4_32;
        v5 = (struct s_1422f3310_34 *)sub_1422f3500(((struct s_141cf4ad0_0 *)(v3->f0x8_64)), &local_4c);
        if (v5 != NULL) {
            v6 = (void *)v5->f0x28_64;
            if (v6 != NULL) {
                v7 = VCALL(v6, 1)(v6);
                v8 = VCALL(v6, 2)(v6);
                v9 = VCALL(v6, 3)(v6);
                VCALL(v6, 4)(v6, local_5c);
                v10 = *(uint32_u *)local_5c;
                *(uint32_u *)local_48 = 0;
                *(uint16_u *)&local_48[4] = 0xff00;
                *(uint16_u *)&local_54[4] = *(uint16_u *)&local_5c[4];
                *(uint32_u *)local_54 = v10;
                sub_140592930(((struct s_14127ac00_0 *)(&local_5e)), 1, 0, ((struct s_140063cc0_0 *)(local_48)), v7, v8, (uint8_t)v9, ((uint64_t)(local_54)));
                if ((local_5e & 1) != 0 && this->f0xe8_8 == 1) {
                    local_5d = 0;
                    v11 = (void *)v5->f0x28_64;
                    if (v11 != NULL) {
                        v12 = (struct s_14127ac00_0 *)VCALL(v11, 1)(v11);
                        v13 = VCALL(v11, 2)(v11);
                        v14 = VCALL(v11, 3)(v11);
                        VCALL(v11, 4)(v11, local_5c);
                        if (v12 != NULL && v13 != 0 && (uint8_t)v14 != 255) {
                            v16 = *(uint32_u *)local_5c;
                            v15 = *(uint16_u *)&local_5c[4];
                            *(uint32_u *)local_54 = 0;
                            *(uint16_u *)&local_54[4] = 0xff00;
                            *(uint32_u *)local_48 = v16;
                            *(uint16_u *)&local_48[4] = v15;
                            sub_140592930(v12, v13, (uint32_t)v14, ((struct s_140063cc0_0 *)(local_48)), ((uint64_t)(&local_5d)), 1, 0, ((uint64_t)(local_54)));
                        }
                    }
                }
            }
        }
        sub_140004b40(v1);
        sub_144d9dab0(v1);
        v4 = local_5e;
    }
    return v4 & 1;
}

void *sub_1422f3500(struct s_1422f3500_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t local_24[4];

    sub_14193d060(local_24);
    v1 = VCALL(&a1->f0x18_64, 2)(((char *)((void *)a1)) + 24, local_24);
    return (void *)sub_14576a120(((struct class_1461aae90 *)((uint8_t)v1 != 0 ? (uint64_t)a1 : 0)), *(uint32_u *)a2);
}

uint64_t sub_1422f3550(void *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_145ea98e0(a2)));
    *(uint64_u *)*(uint64_u *)a1 = v1;
    return v1;
}

void sub_1422f3570(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685bf70;
    return;
}
