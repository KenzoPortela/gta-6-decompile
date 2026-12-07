#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140b71780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_1454352a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140b71780(struct s_140b71780_0 *a1)
{
    struct s_140b717b0_0 *v1;

    v1 = (struct s_140b717b0_0 *)sub_1450bb780(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_140b717b0(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
}

void sub_140b717b0(struct s_140b717b0_0 *a1, uint32_t a2)
{
    void *v1;
    bool v2;
    uint64_t v3, v6;
    struct s_140b717b0_35 *v4;
    struct s_140b717b0_36 *v5;
    uint64_t local_28;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (uint8_t)a2 == 0;
    if (!v2) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028;
        *(uint16_u *)v3 = *(uint16_u *)v3 + 1;
    }
    v4 = (struct s_140b717b0_35 *)sub_144e525d0(*(uint32_u *)(v1 + 156));
    if (v4 != NULL) {
        sub_140b718b0(v4->f0x1c_32, v4->f0x20_64);
    }
    sub_1407cc710(&local_28);
    a1->f0x20c_64 = local_28;
    VCALL(v1, 85)(v1);
    v5 = (struct s_140b717b0_36 *)sub_144e258f0(v1);
    if (v5 != NULL && v5->f0x10_32 != 0) {
        sub_1454352a0(v5);
    }
    if (!v2) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028;
        *(uint16_u *)v6 = *(uint16_u *)v6 - 1;
    }
    return;
}

void sub_140b718b0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_140b718b0_32 *v3;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)*(uint64_u *)(a2 + v2);
        if (v3 != NULL) {
            v3->f0x19_8 = v3->f0x19_8 | 0x10;
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}
