#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140da5720.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

int32_t class_14662ba70::vf25()
{
    uint64_t rbx;
    int32_t v1;
    uint64_t v2, v3, v4;

    v1 = this->f0x78_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        v4 = (rbx & 0xffffffffffffff00) | 1;
        for (;;) {
            v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)sub_140da5770(((void *)(*(uint64_u *)(((char *)((void *)this)) + v3 + 104)))));
            v3 = v3 + 8;
            if (v2 == v3) {
                return v4;
            }
        }
    }
    return (rbx & 0xffffffffffffff00) | 1;
}

int8_t sub_140da5770(void *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 472))) == 0), 0)) {
        v1 = sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 480)));
        v2 = v1 == 0;
    } else {
        v2 = 0;
    }
    return v2;
}
