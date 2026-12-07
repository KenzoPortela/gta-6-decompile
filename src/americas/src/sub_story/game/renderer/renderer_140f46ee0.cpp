#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f46ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/network/network_1433942f0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/streaming/streaming_145723950.h"

void class_146545240::vf40(struct s_140f46ee0_1 *a2, struct class_146208640 *a3)
{
    struct s_140f46ee0_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((a2->f0x7d_8 & 0x10) != 0), 0)) {
        v1 = (struct s_140f46ee0_32 *)sub_14515d910(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v1 != NULL) {
            v2 = sub_140f470c0(v1->f0x94_32, ((void *)(v1->f0x98_64)), a2->f0x1c_16);
            if ((uint32_t)v2 != -1) {
                sub_145723950(this, (uint32_t)v2, a3);
            }
        }
    }
    ((struct class_146535450 *)((struct class_146535450 *)this))->vf40(((struct s_140f46f70_1 *)(a2)), a3); return;
}

void class_146535450::vf40(struct s_140f46f70_1 *a2, struct class_146208640 *a3)
{
    struct s_140f46f70_32 *v1;
    uint32_t v2;
    uint16_t v3;
    uint64_t v4;

    if (a3 == NULL) {
        v1 = (struct s_140f46f70_32 *)a2->f0x20_64;
        if (v1 != NULL) {
            ((fn_t)v1->f0x90_64)(((uint64_t)v1 + 15) & 0xfffffffffffffff0, a3); return;
        }
        return;
    }
    v2 = a2->f0x7c_32;
    if (__builtin_expect(!!((v2 >> 10) & 1), 0)) {
        a3->f0x1bb_8 = a3->f0x1bb_8 | 0x40;
        v3 = a2->f0x7c_16;
    } else {
        v3 = v2;
    }
    if (__builtin_expect(!!((v3 >> 13) & 1), 0)) {
        a3->f0x1b9_8 = a3->f0x1b9_8 | 4;
    }
    v4 = sub_144f8c2c0(a3);
    if (v4 != 0) {
        this->vt->vf39(this, a3, v4);
    }
    v1 = (struct s_140f46f70_32 *)a2->f0x20_64;
    if (v1 != NULL) {
        ((fn_t)v1->f0x90_64)(((uint64_t)v1 + 15) & 0xfffffffffffffff0, a3); return;
    }
    return;
}

uint64_t class_146545240::vf39(struct s_1400aee10_35 *a2, struct s_140001440_32 *a3)
{
    uint8_t v1;
    uint8_t local_30[17];

    v1 = a2->f0x1bb_8;
    if (__builtin_expect(!!((v1 & 0x40) != 0), 0)) {
        a2->f0x1bb_8 = v1 & 0xbf;
        *(uint64_u *)local_30 = this->f0x8_64 & 0xfffffffffffffff0;
        *(ptr_u *)&local_30[8] = a3;
        *(uint8_t *)&local_30[16] = 0;
        sub_1433942f0(((struct s_1404c9d20_1 *)(local_30)));
    }
    return ((struct class_146535450 *)((struct class_146535450 *)this))->vf39(((struct s_14043d4c0_37 *)(a2)), a3);
}

uint64_t class_146535450::vf39(struct s_14043d4c0_37 *a2, struct s_140001440_32 *a3)
{
    uint64_t rax;
    int8_t v1, v3;
    uint64_t v2;
    struct s_1413b7360_0 *v4;

    v1 = a2->f0x1b9_8;
    if (__builtin_expect(!!((v1 & 4) != 0), 0)) {
        v2 = this->f0x8_64;
        v3 = v1 & 0xfb;
        a2->f0x1b9_8 = v3;
        if (a3 == NULL) {
            v4 = (struct s_1413b7360_0 *)((rax & 0xffffffffffffff00) | v3);
        } else {
            v4 = (struct s_1413b7360_0 *)sub_1450bb780(a3->f0x9c_32);
            if (v4 != NULL) {
                return sub_1413b7360(v4, ((struct s_1400016d0_33 *)(v2 & 0xfffffffffffffff0)), 1, 0);
            }
        }
    } else {
        v4 = (struct s_1413b7360_0 *)((rax & 0xffffffffffffff00) | v1);
    }
    return (uint64_t)v4;
}

int32_t sub_140f470c0(int32_t a1, void *a2, uint16_t a3)
{
    uint64_t v1;

    if (a1 < 1) {
        return 0xffffffff;
    }
    v1 = 0;
    while (*(uint16_u *)(*(uint64_u *)(((char *)(a2)) + (v1 << 3)) + 4526) != a3) {
        v1 = v1 + 1;
        if ((uint32_t)a1 == v1) {
            return 0xffffffff;
        }
    }
    return v1;
}
