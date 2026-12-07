#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141a85240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140752ed0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1466d7cc0::vf27(int32_t a2, uint32_t a3)
{
    struct s_141a852b0_1 *v1;
    uint32_t v2;

    if (a2 >= 0) {
        if (a2 == 1) {
            v1 = (struct s_141a852b0_1 *)this->f0x10_64;
            if (a3 == 1) {
                return sub_141a852b0(this, v1);
            }
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_141a85350(this, v1);
        }
        if (a2 != 0) {
            return 1;
        }
        if (a3 == 1) {
            sub_140753060(((struct class_1463fa7c0 *)(this)));
            return 0;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

int32_t sub_141a852b0(struct class_1466d7cc0 *a1, struct s_141a852b0_1 *a2)
{
    uint32_t v1;
    struct s_141a852b0_33 *v2;
    struct s_1411e9410_0 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x68_32 == 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    if (a1->f0x20_64 == 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    if ((a1->f0xca_8 & 1) != 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v2 = (struct s_141a852b0_33 *)sub_144dd79f0(a2->f0x9c_32);
    if (v2 == NULL) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    v3 = (struct s_1411e9410_0 *)v2->f0x11e8_64;
    if (v3 == NULL) {
        v1 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1411e9410(v3, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
        v1 = 0;
    }
    sub_144ecf9b0();
    return v1;
}

int32_t sub_141a85350(struct class_1466d7cc0 *a1, struct s_141a85350_1 *a2)
{
    struct s_141a85350_32 *v1;
    struct s_141a85350_33 *v2;
    uint32_t v3;
    int32_t v4;
    struct s_141a85350_34 *v5;
    void *v6;
    float v7;
    uint128_t v8, v9;
    struct s_1452e2b10_0 *v10;
    uint8_t local_398[16];
    uint128_t local_388;
    uint128_t local_378;
    uint8_t local_368[800];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141a85350_32 *)sub_144dd79f0(a2->f0x9c_32);
    v2 = (struct s_141a85350_33 *)v1->f0x13b0_64;
    if (v2 == NULL) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v4 = v2->f0x14_32;
    if (v4 < 1) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v5 = (struct s_141a85350_34 *)v1->f0x11e8_64;
    if (v5 == NULL) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    if ((uint8_t)sub_140effd30(v5->f0x2744_32, v5->f0x2760_8, a1->f0x1f0_8) == 0) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v6 = ((char *)((void *)v2)) + 32;
    *(uint64_u *)local_398 = v5->f0x28b0_64;
    *(uint64_u *)&local_398[8] = v5->f0x28b8_64;
    v7 = f32_min_x86(v2->f0x202c_f32, 1.0f);
    v2->f0x202c_f32 = v7;
    *(float_u *)(((char *)((void *)v2)) + ((uint64_t)(uint32_t)(v4 - 1) << 6) + 44) = v7;
    sub_140a6a910(v5);
    sub_1414cbb70(v5, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), v2, ((struct s_1409027d0_1 *)(local_398)), 0, 0, 0);
    if ((v2->f0x2030_8 & 2) != 0) {
        sub_140904a20(v5, ((struct s_1409027d0_1 *)(local_398)), 1);
        v5->f0x28e1_8 = v5->f0x28e1_8 | 0x20;
    }
    local_388 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_388, &local_378);
    v8 = v_fsub32x4(local_378, *(uint128_u *)(((char *)(v6)) + ((uint64_t)(v2->f0x14_32 - 1) << 6)));
    v9 = v_fmul32x4(v8, v8);
    if (9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
        v5->f0x28e0_8 = v5->f0x28e0_8 | 1;
    }
    ((struct class_1466dfa90 *)((struct class_1466dfa90 *)local_368))->ctor_2(((struct s_140007b80_0 *)(local_398)));
    sub_1411e4a00(((struct class_1465f5630 *)(a1)), ((struct s_14014da20_46 *)(local_368)));
    *(ptr_u *)local_368 = (void *)&g_1466dfa90;
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_368[792]));
    if (v10 != NULL) {
        sub_1452e2b10(v10, *(uint16_u *)&local_368[784]);
    }
    v3 = 0;
    sub_144ecf9b0();
    return v3;
}
