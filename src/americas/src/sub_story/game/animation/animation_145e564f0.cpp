#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145e564f0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/audio/audio_1412ab810.h"

uint64_t class_14662ae10::vf31()
{
    struct s_145e564f0_32 *v1;
    struct s_145e564f0_33 *v2;
    uint8_t v3, v5;
    struct s_145e564f0_34 *v4;

    this->vt->vf1(this);
    v1 = (struct s_145e564f0_32 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_145e564f0_32 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    if (v1->f0xfa_8 != 6) {
        v2 = (struct s_145e564f0_33 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
        v3 = v2->f0xfa_8 - 5;
        if (__builtin_expect(!!(v3 < 2), 0)) {
            v1 = (struct s_145e564f0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | v3);
        } else {
            v4 = (struct s_145e564f0_34 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
            v5 = v4->f0xfa_8 - 5;
            if (!(v5 < 2)) {
                v1 = (struct s_145e564f0_32 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
                if (v1->f0xfa_8 != 1) {
                    return (uint64_t)v1;
                }
            } else {
                v1 = (struct s_145e564f0_32 *)(((uint64_t)v4 & 0xffffffffffffff00) | v5);
            }
        }
    }
    this->f0xb4_8 = 1;
    return (uint64_t)v1;
}
