#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141817bb0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/streaming/streaming_14230adb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2900.h"
#include "americas/src/sub_story/game/task/ai_145c1dfa0.h"

void class_1461aa390::vf8(struct class_1463178b0 *a2)
{
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    a2->vt->vf1(a2, &local_30);
    sub_141817c60(&local_24);
    if (__builtin_expect(!!(local_30 == local_24), 0)) {
        sub_141817cf0(this, a2->f0x8_32, ((struct s_14006be10_32 *)(a2->f0x10_64)));
    } else {
        a2->vt->vf1(a2, &local_30);
        sub_141817c70(&local_28);
        if (__builtin_expect(!!(local_30 == local_28), 0)) {
            sub_141817c90(this, a2->f0x8_32);
        } else {
            a2->vt->vf1(a2, &local_30);
            sub_141817c80(&local_2c);
            if (__builtin_expect(!!(local_30 == local_2c), 0)) {
                a2->f0x8_32 = this->f0x48_16;
            }
        }
    }
    return;
}

void sub_141817c60(void *a1)
{
    *(uint32_u *)a1 = 0xf91a0e01;
    return;
}

void sub_141817c70(void *a1)
{
    *(uint32_u *)a1 = 0xf611b15b;
    return;
}

void sub_141817c80(void *a1)
{
    *(uint32_u *)a1 = 0x4c4ac929;
    return;
}

void sub_141817c90(struct class_1461aa390 *a1, uint32_t a2)
{
    void *v1;
    uint16_t v2;
    struct s_145bb2910_1 *v3;

    if (a2 != 0) {
        v1 = (void *)a1->f0x40_64;
        v2 = a1->f0x48_16;
        v3 = (struct s_145bb2910_1 *)sub_14230adb0(v1, v2, a2);
        if (__builtin_expect(!!((uint64_t)v3 != (uint64_t)v2 * 112 + (uint64_t)v1), 0)) {
            sub_145bb2900(((struct s_140123730_33 *)(((char *)((void *)a1)) + 64)), v3);
            if (a1->f0x48_16 == 0) {
                sub_1411cf300(((struct class_1461b6df0 *)(a1))); return;
            }
        }
    }
    return;
}

void sub_141817cf0(struct class_1461aa390 *a1, uint32_t a2, struct s_141817cf0_2 *a3)
{
    uint64_t v1, v4, v5;
    void *v2;
    uint16_t v3;
    uint32_t local_b0;
    uint8_t local_99[89];

    if (a2 == 0) {
        return;
    }
    v1 = a3->f0x50_64;
    if (v1 == 0) {
        return;
    }
    v3 = a1->f0x48_16;
    v2 = (void *)a1->f0x40_64;
    if (((uint64_t)(sub_14230adb0(v2, v3, a2))) != (uint64_t)v3 * 112 + (uint64_t)v2) {
        return;
    }
    local_b0 = a2;
    v4 = a3->f0x58_64;
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_99 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
        v1 = a3->f0x50_64;
    }
    *(uint64_u *)&local_99[65] = v1;
    *(uint64_u *)&local_99[73] = v4;
    *(uint64_u *)&local_99[81] = a3->f0x60_64;
    sub_145c1dfa0(((struct s_140123730_33 *)(((char *)((void *)a1)) + 64)), ((struct s_140994370_32 *)(&local_b0)));
    v5 = *(uint64_u *)&local_99[81];
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    sub_141601be0(((struct class_1461b4570 *)(a1)));
    return;
}
