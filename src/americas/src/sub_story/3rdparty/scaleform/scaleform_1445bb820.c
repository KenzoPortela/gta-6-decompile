#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bb820.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e270.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144566140.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"

int8_t sub_1445bb820(struct s_1445bb820_0 *a1, struct s_1445bb820_1 *a2, uint8_t a3)
{
    struct s_1445bb820_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v8, v11, v12, v13, v17;
    void *v7;
    float v9, v10, v15, v16;
    struct s_1445bb820_35 *v14;
    uint8_t local_48[16];

    sub_14025e3c0(a1);
    v1 = (struct s_1445bb820_32 *)sub_145159620(a1->f0x20_64);
    v2 = v1->f0x90_64;
    if (v2 == 0) {
        return 0;
    }
    if (((uint8_t)v2 & 1) != 0) {
        v3 = *(uint64_u *)((v2 & 0xfffffffffffffffe) + 8);
        if (v3 == 0) {
            return 0;
        }
    } else {
        v3 = 2 - (uint64_t)(v1->f0x98_64 == 0);
    }
    if (a3 == 0) {
        v4 = 0;
        for (;;) {
            v5 = sub_145159620(a1->f0x20_64) + 144;
            v6 = *(uint64_u *)v5;
            v7 = (void *)(*(uint64_u *)(sub_145159620(*(uint64_u *)((((uint8_t)v6 & 1) == 0 ? v5 : (v6 & 0xfffffffffffffffe) + 16) + (v4 << 3))) + 144) + 16);
            VCALL(v7, 5)(v7, local_48,   &v8);
            v9 = a2->f0x0_f32;
            if (!(*(float_u *)&local_48[8] >= v9) || !(v9 >= *(float_u *)local_48)) goto continue_b17;
            v10 = a2->f0x4_f32;
            if (*(float_u *)&local_48[12] >= v10 && v10 >= *(float_u *)&local_48[4]) {
                return (v8 & 0xffffffffffffff00) | 1;
            }
        continue_b17:
            v4 = v4 + 1;
            if (v3 == v4) {
                return 0;
            }
        }
    }
    v11 = 0;
    do {
        v12 = sub_145159620(a1->f0x20_64) + 144;
        v13 = *(uint64_u *)v12;
        v14 = *(ptr_u *)(sub_145159620(*(uint64_u *)((((uint8_t)v13 & 1) == 0 ? v12 : (v13 & 0xfffffffffffffffe) + 16) + (v11 << 3))) + 144);
        VCALL(&v14->f0x10_64, 5)((void *)v14 + 16, local_48);
        v15 = a2->f0x0_f32;
        if (!(*(float_u *)&local_48[8] >= v15) || !(v15 >= *(float_u *)local_48)) goto continue_b10;
        v16 = a2->f0x4_f32;
        if (*(float_u *)&local_48[12] >= v16 && v16 >= *(float_u *)&local_48[4]) {
            v17 = sub_14456e030(v14->f0x58_64, &g_14abcc2f0, v15, v16);
            return v17;
        }
    continue_b10:
        v11 = v11 + 1;
    } while (v3 != v11);
    return 0;
}
