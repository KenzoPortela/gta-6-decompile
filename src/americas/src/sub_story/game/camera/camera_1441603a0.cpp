#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441603a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/camera/camera_142be45f0.h"
#include "americas/src/sub_story/game/stats/stats_143ddc230.h"
#include "americas/src/sub_story/game/camera/camera_1440aeb60.h"
#include "americas/src/sub_story/game/camera/camera_14415f830.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"

struct class_1465adc00 *class_1465adc00::ctor(struct s_140007de0_32 *a2, struct s_1400016d0_33 *a3)
{
    void *v1;
    uint64_t local_28;

    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_13();
    this->vt = ((struct class_1465adc00_vtbl *)((void *)&g_1465adc00));
    sub_14525fbb0(((char *)((void *)this)) + 8);
    this->f0x18_64 = (uint64_t)a3;
    if (a3 != NULL) {
        this->f0x10_16 = (uint16_t)sub_1450caf90(a3, ((char *)((void *)this)) + 24);
        a3 = (struct s_1450caf90_0 *)__clobbered_r8;
    }
    v1 = ((char *)((void *)this)) + 32;
    sub_142be45f0(((struct s_1400fbd40_0 *)(v1)), ((struct s_1400535c0_34 *)(sub_143ddc230())), ((uint64_t)a3 & 0xffffffffffffff00) | 1);
    this->f0x9e0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2512) = 0;
    if (a2 == NULL) {
        sub_144160450(this);
    } else {
        sub_1454f86a0(((struct s_140005030_32 *)(&local_28)), a2->f0x60_32, 0);
        this->f0x8_64 = local_28;
    }
    return this;
}

void sub_144160450(struct class_1465adc00 *a1)
{
    a1->f0x8_64 = *(uint64_u *)(sub_144ea4d00() + 48);
    return;
}
