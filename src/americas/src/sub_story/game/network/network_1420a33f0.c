#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a33f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_14535bad0.h"

int8_t sub_1420a33f0(struct s_1420a33f0_0 *a1, struct s_1420a33f0_1 *a2, int32_t a3)
{
    uint64_t v1;
    int32_t v2;
    void *v3, *v4;
    uint8_t v5;

    if (a3 > -1) {
        v1 = (uint32_t)a3;
        if (*(uint8_t *)((void *)a1 + v1 * 24 + 1088) != 4) {
            return 0;
        }
    } else {
        v2 = (uint32_t)sub_14535bad0(a1);
        if (__builtin_expect(!!(v2 < 0), 0)) {
            return 0;
        }
        v1 = (uint32_t)v2;
    }
    v3 = (void *)a1 + v1 * 24;
    v4 = v3 + 1088;
    *(uint8_t *)v4 = 3;
    *(uint32_u *)(v3 + 1092) = a2->f0x9c_32;
    *(uint64_u *)(v3 + 1096) = 0;
    v5 = a2->f0x30_8;
    if (__builtin_expect(!!(v5 != 3), 0)) {
        if (v5 != 2) {
            if (v5 != 4) {
                *(uint16_u *)(v3 + 1104) = 0;
            } else {
                *(uint16_u *)(v3 + 1104) = 32;
                a1->f0x3891_8 = 1;
            }
        } else {
            *(uint16_u *)(v3 + 1104) = 128;
            a1->f0x3893_8 = 1;
        }
    } else {
        *(uint16_u *)(v3 + 1104) = 64;
        a1->f0x3892_8 = 1;
    }
    return 1;
}
