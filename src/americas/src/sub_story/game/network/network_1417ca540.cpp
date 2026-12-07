#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417ca540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_140340570.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/system/system_141453580.h"
#include "americas/src/sub_story/game/renderer/renderer_14181b0c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1417ca540(uint64_t a1, uint8_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    struct s_1412191d0_1 *v1;
    uint32_t v2;
    uint8_t local_34[12];

    v1 = (struct s_1412191d0_1 *)sub_1417ca600(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    *(uint32_u *)local_34 = a3;
    *(uint32_u *)&local_34[4] = a4;
    *(uint32_u *)&local_34[8] = v2;
    sub_1417ca700(v1, ((struct s_140005a50_0 *)(local_34)), (uint16_t)((uint32_t)a2 + 7));
    return;
}

struct s_1417ca600_16 *sub_1417ca600(uint64_t a1)
{
    struct s_1417ca600_16 *v1;

    v1 = (struct s_1417ca600_16 *)sub_14135ee10(a1);
    if (v1 != NULL && (v1->f0x22_8 & 2) == 0) {
        sub_1417ca630(a1);
    }
    return v1;
}

void sub_1417ca630(uint64_t a1)
{
    void *v1, *v2;
    uint8_t local_38[56];

    ((struct class_14630a240 *)((struct class_14630a240 *)local_38))->ctor(a1);
    if (sub_140a54d90() != 0) {
        v1 = (void *)sub_140a54d90();
        VCALL(v1, 5)(v1);
        v2 = (void *)sub_140a54d90();
        VCALL(v2, 19)(v2, local_38, 0);
    }
    return;
}

struct class_14630a240 *class_14630a240::ctor(uint64_t a2)
{
    uint8_t local_20[16];

    *(uint64_u *)local_20 = a2;
    *(uint64_u *)&local_20[8] = a2;
    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor_2(56, ((struct s_1404372d0_0 *)(local_20)));
    this->vt = ((struct class_14630a240_vtbl *)((void *)&g_14630a240));
    sub_1417ca6c0(a2);
    return this;
}

void sub_1417ca6c0(uint64_t a1)
{
    sub_1417ca6d0(a1, 1); return;
}

struct s_1417ca6d0_16 *sub_1417ca6d0(uint64_t a1, uint8_t a2)
{
    struct s_1417ca6d0_16 *v1;

    v1 = (struct s_1417ca6d0_16 *)sub_140686700(a1);
    if (v1 != NULL) {
        v1->f0x22_8 = (v1->f0x22_8 & 0xfd) | (a2 << 1);
    }
    return v1;
}

void sub_1417ca700(struct s_1412191d0_1 *a1, struct s_1417ca700_1 *a2, uint16_t a3)
{
    uint8_t v1, v2;
    uint8_t local_2c[12];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint32_u *)local_2c = a2->f0x0_32;
        if (v1 != 0) {
            *(uint32_u *)&local_2c[4] = a2->f0x4_32;
        } else {
            sub_1455db994();
            v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)&local_2c[4] = a2->f0x4_32;
            if (v2 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint32_u *)local_2c = a2->f0x0_32;
        *(uint32_u *)&local_2c[4] = a2->f0x4_32;
    }
    *(uint32_u *)&local_2c[8] = a2->f0x8_32;
    sub_141360120(a1, a3, ((struct s_1401ba120_1 *)(local_2c)), 1);
    return;
}
