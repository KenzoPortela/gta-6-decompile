#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414167d0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145430d40.h"

struct class_1463425e0 *class_1463425e0::ctor(struct s_141416500_1 *a2)
{
    uint64_t v1, v2, v3, v8;
    struct s_140792d60_0 *v4;
    struct s_14096b6e0_1 *v5;
    uint32_t v6;
    void *v7;
    int32_t v9;
    float v10;
    uint8_t local_128[128];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463425e0_vtbl *)((void *)&g_1463425e0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = 0;
    this->f0x12c_64 = 0xbf800000;
    this->f0x134_8 = 0;
    this->f0x138_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    this->f0x150_8 = 0;
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)((uint64_t)this + 352)))->ctor_2(a2);
    sub_1414167c0(((struct s_140327920_32 *)(((char *)((void *)this)) + 1296)));
    *(uint128_t *)(((char *)((void *)this)) + 1328) = 0;
    this->f0x540_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1352) = *(uint128_t *)&g_14abb6900;
    this->f0x570_64 = 0;
    this->f0x578_16 = 0;
    this->f0x568_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1368) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x12;
    if ((*(uint8_t *)&g_14a955012 & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955010, 0x40000);
    }
    if ((*(uint8_t *)&g_14a955092 & 4) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955090, 0x40000);
    }
    if (this->f0x1a0_32 == 0) {
        sub_14087ac50(((struct class_1464029b0 *)(local_128)));
        v3 = (uint64_t)local_128;
        *(uint128_t *)(v3 + 112) = 0;
        v4 = ((struct class_1464029b0 *)(((char *)((void *)this)) + 1168));
    } else {
        if (a2->f0x270_8 != 0) goto L_141416627;
        if ((uint8_t)sub_145311e60(((char *)((void *)a2)) + 816) != 0) goto L_141416627;
        v5 = (struct s_14096b6e0_1 *)a2->f0x60_64;
        if (v5 == NULL) {
            local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 176);
            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_78)), &local_a8);
            sub_1410975e0(((struct class_1464029b0 *)(local_128)), ((struct s_1404e9720_34 *)(local_78)));
            v3 = (uint64_t)local_128;
            *(uint128_t *)(v3 + 112) = 0;
            v4 = ((struct class_1464029b0 *)(((char *)((void *)this)) + 1168));
        } else {
            v6 = a2->f0x78_32;
            v7 = ((char *)((void *)a2)) + 144;
            v4 = ((struct class_1464029b0 *)(((char *)((void *)this)) + 1168));
            if (v6 != 0) {
                local_88 = *(uint128_t *)v7;
                sub_1400ff690(((struct s_1400ff690_0 *)(local_78)), v5, v6, &local_88);
                v8 = (uint64_t)local_78;
            } else {
                local_98 = *(uint128_t *)v7;
                sub_145430d40(((struct s_1400ff690_0 *)(local_78)), v5, &local_98, 1);
                v8 = (uint64_t)local_78;
            }
            sub_1410975e0(((struct class_1464029b0 *)(local_128)), ((struct s_1404e9720_34 *)(v8)));
            *(uint128_t *)&local_128[112] = 0;
            v3 = (uint64_t)local_128;
        }
    }
    if ((uint8_t)sub_141096800(((struct class_1464029b0 *)(v3)), ((struct s_14005d3e0_40 *)(v4))) == 0) {
        sub_140792d60(v4, ((struct s_140792d60_1 *)(local_128)));
        *(uint128_t *)(((char *)((void *)this)) + 1280) = *(uint128_t *)&local_128[112];
    }
L_141416627:
    v9 = a2->f0xd0_32;
    if (v9 == -1) {
        v10 = -1.0f;
    } else {
        v10 = (float)v9 * 0.001f;
    }
    this->f0x12c_32 = as_u32(v10);
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct s_1414167c0_0 *sub_1414167c0(struct s_1414167c0_0 *a1)
{
    a1->f0x14_32 = 0x7f7fffff;
    a1->f0x18_8 = a1->f0x18_8 & 0xfc;
    return a1;
}
