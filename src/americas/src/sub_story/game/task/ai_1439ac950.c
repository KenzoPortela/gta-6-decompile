#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1439ac950.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/peds/peds_14044d8f0.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_140999850.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/peds/peds_140b9c660.h"
#include "americas/src/sub_story/game/task/ai_142d14170.h"
#include "americas/src/sub_story/game/task/ai_142d15c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1433f47d0.h"
#include "americas/src/sub_story/game/peds/peds_143ccb200.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"

int32_t sub_1439ac950(struct s_1439ac960_0 *a1)
{
    return sub_1439ac960(a1);
}

int32_t sub_1439ac960(struct s_1439ac960_0 *a1)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2, v3;
    uint64_t v4, v6, v7;
    struct s_1439ac960_32 *v5;

    v1 = (a1->f0x14_32 == 5) & (a1->f0x18_32 != -1);
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (v1 != 1) {
        return v2;
    }
    v3 = a1->f0x84_32;
    if (v3 == 1) {
        return v2;
    }
    v4 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v3 != 0) {
        v5 = (struct s_1439ac960_32 *)sub_144e23bb0(*(uint32_u *)(v4 + 156));
        if (v5 == NULL || (v5->f0x10_8 & 1) == 0) {
            return v2;
        }
        v6 = sub_145130f70(v5, 0);
        v7 = sub_144feb630(v5, 0);
        if (v6 != 0 && (uint16_t)v7 != 0) {
            sub_1439aca30(a1);
            if (sub_142d15810(a1->f0xa0_32, a1->f0xa4_32) != v6) {
                sub_1439acb60(a1->f0x8_64, (void *)a1 + 160);
            }
        }
    } else {
        sub_14044d8f0(*(uint32_u *)(v4 + 156));
    }
    return v2;
}

void sub_1439aca30(struct s_1439aca30_0 *a1)
{
    uint128_t xmm7;
    uint32_t v1, v2;
    void *v3;
    uint128_t v4, v8;
    uint64_t v5, v6, v7;
    uint8_t local_58[16];

    v1 = *(uint32_u *)&g_14abbef44;
    if (a1->f0xd0_32 == v1) {
        return;
    }
    a1->f0xd0_32 = v1;
    if (a1->f0xa4_32 != 0) {
        a1->f0x90_32 = (uint32_t)sub_142d156d0((void *)a1 + 160);
    }
    *(uint32_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0;
    sub_1453b7790(local_58);
    v2 = a1->f0x84_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x88_64;
        v4 = a1->f0x90_32;
        v5 = 0;
        v6 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        do {
            v7 = *(uint64_u *)v3;
            if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v7, (uint128_t)a1->f0xa0_64)) & v_eq32x4(xmm7, xmm7) & u128(0x8000000000000000, 0x8000000000000000)) == 0) goto continue_b8;
            if ((uint8_t)sub_142d157e0((uint32_t)v7, (uint32_t)(v7 >> 32)) != 0) {
                v8 = sub_142d156d0(v3);
                v5 = as_f32((uint32_t)v8) > as_f32((uint32_t)v4) ? (uint64_t)v3 : v5;
                v4 = insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v4))), 0, 32);
            }
        continue_b8:
            v3 = v3 + 48;
            v6 = v6 - 48;
        } while (v6 != 0);
        if (v5 != 0) {
            sub_140999850(a1, v5, v4);
        }
    }
    while (*(uint32_u *)local_58 != 0) {
        sub_1453b77c0(local_58);
    }
    return;
}

void sub_1439acb60(uint64_t a1, struct s_1439acb60_1 *a2)
{
    struct s_140a87760_3 *v1;
    void *v2, *v3, *v10, *v11, *v12, *v13;
    uint32_t v4, v5;
    struct s_1439acb60_32 *v6;
    uint16_t v7;
    struct s_140a732d0_1 *v8;
    uint64_t v9;
    struct s_143ccb520_0 *v14;
    uint8_t local_88[72];

    if (a2->f0x4_32 != 1) {
        return;
    }
    v1 = (struct s_140a87760_3 *)sub_142d15810(a2->f0x0_32, 1);
    if (v1 == NULL) {
        return;
    }
    if (a2->f0x20_16 == 0) {
        return;
    }
    v2 = (void *)(a1 & 0xfffffffffffffff0);
    v3 = v2 + 156;
    v4 = *(uint32_u *)v3;
    if ((uint8_t)sub_14501cbf0(v4) != 0) {
        v5 = v4;
    } else if (sub_144d9f7c0(v4) != 0) {
        v5 = v4;
    } else {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v2, *(uint16_u *)(v2 + 192), 0x2002c, 1, 1, 1, 1, 5);
        v5 = *(uint32_u *)v3;
    }
    v6 = (struct s_1439acb60_32 *)sub_144da10f0(v5);
    if (v6 == NULL) {
        return;
    }
    v7 = a2->f0x20_16;
    if (sub_144f1b9b0(v7) == 0) {
        return;
    }
    sub_140a87760(local_88, v7, 5952, v1);
    v8 = (struct s_140a732d0_1 *)sub_140a72a10(local_88, 3.4028235e38f);
    if (v8 == NULL) {
        return;
    }
    v9 = sub_140a72d80(v2, v8, v1, a2->f0x20_16, 0);
    if (v9 == 0) {
        return;
    }
    v10 = (void *)sub_144e23bb0(*(uint32_u *)v3);
    if (v10 == NULL) {
        v11 = (void *)v6->f0x650_64;
        VCALL(v11, 8)(v11, v9, 5);
        VCALL(&v6->f0x640_64, 5)((void *)v6 + 1600);
    } else {
        v12 = (void *)sub_145130f70(v10, 0);
        if (v12 != NULL) {
            sub_1433f4890(v12);
        }
        v13 = (void *)v6->f0x650_64;
        VCALL(v13, 8)(v13, v9, 5);
        VCALL(&v6->f0x640_64, 5)((void *)v6 + 1600);
        sub_140b9c660(v10, v1, a2->f0x20_16);
    }
    v14 = (struct s_143ccb520_0 *)sub_144e591d0(*(uint32_u *)v3);
    if (v14 != NULL) {
        sub_143ccb520(v14, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
    return;
}
