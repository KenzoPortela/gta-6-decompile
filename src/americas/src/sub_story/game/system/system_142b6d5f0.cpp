#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142b6d5f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/system/system_1410bf0a0.h"
#include "americas/src/sub_story/game/animation/animation_1419c18a0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/script/script_1457e6130.h"
#include "americas/src/sub_story/game/peds/peds_14584cd90.h"
#include "americas/src/sub_story/game/animation/animation_145cee620.h"

int32_t class_146333ee0::vf29()
{
    struct s_1410bf0b0_0 *v1;
    uint32_t v2;
    struct s_142b6d5f0_32 *v3;
    uint16_t v4, v5;
    uint32_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1410bf0b0_0 *)this->f0x10_64;
    v2 = this->f0x240_32;
    sub_140debdb0(((struct s_1400016d0_33 *)(v1)), v2, &local_28);
    this->f0x2d4_32 = (this->f0x2d4_32 & 0xfffffff7) + ((uint64_t)((local_28 >> 7) & 1) << 3);
    v3 = (struct s_142b6d5f0_32 *)sub_1410bf0a0(v1, v2);
    if (v3 == NULL) {
        sub_144ecf9b0();
        return 0;
    }
    v4 = v3->f0x14_16;
    if (__builtin_expect(!!(((uint8_t)v4 & 0x10) != 0), 0)) {
        sub_145cee620(this, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        v5 = v3->f0x14_16;
    } else {
        v5 = v4;
    }
    if (__builtin_expect(!!(((uint8_t)v5 & 0x20) != 0), 0)) {
        sub_145cee620(this, 0);
        v5 = v3->f0x14_16;
    }
    if (__builtin_expect(!!((v5 >> 8) & 1), 0)) {
        sub_14584cd90(this);
        v5 = v3->f0x14_16;
    }
    if (((uint8_t)v5 & 0x40) != 0) {
        sub_142b6d6d0(this);
    }
    sub_142b6d710(v3, this);
    sub_144ecf9b0();
    return 0;
}

struct class_14633ab50 *class_146333ee0::sub_142b6d6c0()
{
    return (struct class_14633ab50 *)this->f0x2e8_64;
}

void sub_142b6d6d0(struct class_146333ee0 *a1)
{
    struct s_1457e6130_0 *v1;
    struct s_1457e6130_0 *v2;

    v1 = (struct s_1457e6130_0 *)a1->f0x310_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1457e6130(v1);
    }
    v2 = (struct s_1457e6130_0 *)a1->f0x318_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1457e6130(v2); return;
    }
    return;
}

void sub_142b6d710(struct s_142b6d710_0 *a1, struct class_146333ee0 *a2)
{
    struct s_142b6d710_32 *v1, *v2;
    uint32_t v3, v5, v7, v8;
    struct s_142b6d710_33 *v4, *v6;

    if (a2 == NULL) {
        a1->f0x14_16 = 0;
        return;
    }
    a1->f0x10_32 = a2->f0x2d4_32;
    v1 = (struct s_142b6d710_32 *)a2->f0x330_64;
    v2 = (struct s_142b6d710_32 *)a1->f0x60_64;
    if (v2 == v1) {
        a1->f0x14_16 = 0;
        return;
    }
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v4 = (struct s_142b6d710_33 *)v1->f0x18_64;
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
        }
        v2 = (struct s_142b6d710_32 *)a1->f0x60_64;
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v6 = (struct s_142b6d710_33 *)v2->f0x18_64;
        v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
        if (v6 != NULL) {
            v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
        }
    }
    a1->f0x60_64 = (uint64_t)v1;
    a1->f0x14_16 = 0;
    return;
}
