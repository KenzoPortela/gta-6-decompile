#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acfef0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2d740.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c3520.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/audio/audio_1458f8a60.h"

uint64_t sub_145acfef0(struct s_145acfef0_0 *a1, struct s_145acfef0_1 *a2)
{
    uint8_t v1, v3;
    struct s_145acfef0_32 *v2;
    float v4, v6;
    uint64_t v5;
    void *v7;

    v1 = *(uint8_t *)&g_14a4a0127;
    v2 = (struct s_145acfef0_32 *)a1->f0x18_64;
    if (v2 == NULL) {
        a2->f0x0_32 = 0x3e800000;
        a2->f0xc_8 = 1;
    } else {
        v3 = v1 ^ 1;
        v4 = as_f32((uint32_t)sub_1458f8ae0((uint16_t)v2->f0xc8_32));
        a2->f0x0_f32 = v4;
        a2->f0xc_8 = 1;
        if ((!(0.0f >= v4) | v3) == 0) {
            a2->f0x0_32 = 0x3e800000;
        }
    }
    if ((v2->f0x7d_8 & 1) != 0) {
        v5 = 0xadd23fff;
    } else {
        v6 = as_f32((uint32_t)sub_145acffe0(a1->f0x8_64));
        v5 = !(v6 >= 0.0f) ? 0xadd23fff : (!(0.35f > v6) ? (uint32_t)0xadd23fff : 0x9ca5faa3);
    }
    a2->f0x1c_32 = v5;
    a2->f0x20_8 = 1;
    v7 = (void *)a2->f0x28_64;
    if (v7 != NULL) {
        v5 = VCALL(v7, 0)(v7, 1);
    }
    if (v1 == 0) {
        v5 = sub_141d2d740((void *)a1 - 16, a2->f0x1c_32 != 0xadd23fff);
        a2->f0x28_64 = v5;
    }
    return v5;
}

float sub_145acffe0(struct s_145acffe0_0 *a1)
{
    uint32_t v1;
    struct s_145acffe0_32 *v2;
    int32_t v3, v4;
    uint64_t v5, v6;
    int64_t v7, v8;
    uint8_t local_48[44];

    if (a1 == NULL) {
        v1 = 0xbf800000;
    } else {
        *(uint64_u *)local_48 = a1->f0x40_64;
        *(uint64_u *)&local_48[8] = 0xffffffff;
        *(uint64_u *)&local_48[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_48[24] = 0;
        *(uint64_u *)&local_48[32] = 0x3f80000000000000;
        *(uint32_u *)&local_48[40] = 0xb82e430b;
        sub_144dd6e40(local_48);
        v2 = *(ptr_u *)local_48;
        v3 = *(uint32_u *)&local_48[8];
        v4 = v2->f0x1c_32 & 0x7fffffff;
        if (((v3 >= *(int32_u *)&local_48[16]) & (v3 < v4)) != 0) {
            v5 = v2->f0x20_64;
            v6 = (uint64_t)&v2->f0x20_64 + v5;
            if (((v6 == 0) | (v5 == 1)) != 0) {
                v1 = 0xbf800000;
            } else {
                v7 = (int32_t)(v3 + *(uint32_u *)&local_48[12]);
                v8 = v7 / (uint32_t)v4;
                if ((int32_t)v8 != v8) __trap("de");
                v1 = *(uint32_u *)(v6 + (uint64_t)(uint32_t)(v7 % (uint32_t)v4) * 80 + 72);
            }
        } else {
            v1 = 0xbf800000;
        }
    }
    return as_f32(v1);
}
