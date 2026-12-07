#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3e140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/scene/scene_141027d90.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad6270.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/audio/audio_144c3e070.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146709550::vf40(struct s_14006d070_32 *a2, uint32_t a3)
{
    int32_t v1;
    uint32_t v2;
    uint128_t v3, v4;
    struct s_144c3e140_32 *v5;
    uint64_t v6;
    uint8_t v7;
    uint32_t local_40;
    uint32_t local_3c;

    if (a3 != 1) {
        return;
    }
    v1 = *(uint32_u *)(this->f0x8_64 + 64);
    if (v1 > -1) {
        v2 = v1;
    } else {
        v2 = a2->f0x78_32 == 1 ? (uint32_t)3000 : 2000;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v3);
    v4 = sub_145100b40(((struct class_146707380 *)(this)));
    v5 = (struct s_144c3e140_32 *)this->f0x8_64;
    if (f32_lessgreater(as_f32((uint32_t)v3), as_f32((uint32_t)v4)) || f32_unordered(as_f32((uint32_t)v3), as_f32((uint32_t)v4))) {
        sub_141027d90(&local_3c, v5->f0x38_32);
        this->f0x98_32 = local_3c;
    }
    v6 = a2->f0x40_64;
    v7 = v5->f0x44_8;
    local_40 = v5->f0x38_32;
    sub_142ad6270(((void *)(&g_146709548)), &local_40, ((char *)((void *)v5)) + 60, v2, v7, 1, v6 != 0, 0, 0xffffffff, 0xffffffff);
    return;
}

void class_146709550::vf42(struct s_14006d070_32 *a2, uint32_t a3)
{
    uint128_t v1;
    float v2;
    uint32_t v3, v4;
    struct s_144c3e220_34 *v5;
    int32_t v6;
    uint64_t v7, v8;
    uint8_t v9, v10;
    uint32_t local_30;
    uint32_t local_2c;

    if (a3 != 0) {
        return;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v1);
    v2 = as_f32((uint32_t)sub_145100b40(((struct class_146707380 *)(this))));
    if (!f32_lessgreater(as_f32((uint32_t)v1), v2) && !f32_unordered(as_f32((uint32_t)v1), v2)) {
        return;
    }
    if (*(int32_u *)&g_14ab44280 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab44280);
        if (*(uint32_u *)&g_14ab44280 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_14ab44248))->ctor(0x486ff0cf);
            *(ptr_u *)&g_14ab44248 = (void *)&g_146719cd0;
            *(uint16_u *)&g_14ab44278 = 1;
            v3 = *(uint32_u *)&g_14ab44254;
            if ((*(uint64_u *)&g_14ab44268 | *(uint64_u *)&g_14ab44258) == 0) {
                v4 = *(uint32_u *)&g_14ab44250;
            } else {
                v4 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_14ab44270))(&g_14ab44258);
            }
            *(uint8_t *)&g_14ab44278 = (uint8_t)sub_1409d3e70(v4 + v3, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            atexit(sub_144c3e420);
            sub_1455db934(&g_14ab44280);
        }
    }
    v5 = (struct s_144c3e220_34 *)this->f0x8_64;
    if (*(uint8_t *)&g_14ab44278 != 1) {
        v6 = v5->f0x40_32;
        if (v6 > -1) {
            v7 = (uint32_t)v6;
        } else {
            v7 = a2->f0x78_32 == 1 ? (uint32_t)3000 : 2000;
        }
        v8 = a2->f0x40_64;
        v9 = v5->f0x44_8;
        local_30 = v5->f0x38_32;
        sub_142ad6270(((void *)(&g_146709548)), &local_30, ((char *)((void *)this)) + 152, v7, v9, 1, v8 != 0, 0, 0xffffffff, 0xffffffff);
    } else {
        v10 = v5->f0x44_8;
        local_2c = v5->f0x38_32;
        sub_141120480(((void *)(&g_146709548)), &local_2c, v10, 0);
    }
    return;
}

uint64_t class_146709550::vf44()
{
    uint128_t v1, v2;
    uint32_t v3, v4;

    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v1);
    v2 = sub_145100b40(((struct class_146707380 *)(this)));
    v3 = this->f0x80_32;
    v4 = v3 | 0x20;
    this->f0x80_32 = (f32_unordered(as_f32((uint32_t)v1), as_f32((uint32_t)v2)) ? v4 : (f32_lessgreater(as_f32((uint32_t)v1), as_f32((uint32_t)v2)) ? v4 : v3)) | 8;
    return sub_140c92be0(((struct class_146707380 *)(this)), 1);
}

uint64_t sub_144c3e420(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_14ab44248))->dtor();
}
