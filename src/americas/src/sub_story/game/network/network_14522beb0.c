#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14522beb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d470.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/scene/scene_144fc3c00.h"
#include "americas/src/sub_story/game/scene/scene_144fc3ce0.h"
#include "americas/src/sub_story/game/scene/scene_14522bff0.h"

void sub_14522beb0(struct class_14633bd40 *a1)
{
    uint64_t v1, v3;
    uint8_t v2;
    struct s_14522beb0_32 *v4;
    struct s_14522bf80_0 *v5;
    struct class_1463d1380 *v6;
    uint128_t local_28;

    v1 = sub_144db7870(a1->f0x8_64);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a95df40 + 192);
    if (v2 == 255) {
        v3 = v2;
    } else {
        v4 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
        if (v4 == NULL) {
            v3 = v2;
        } else {
            v5 = (struct s_14522bf80_0 *)v4->f0x70_64;
            if (v5 != NULL) {
                if ((uint8_t)sub_14522bf80(v5) != 0) {
                    sub_14038d470(a1->f0x8_64, &local_28);
                    *(uint128_t *)((void *)a1 + 272) = local_28;
                    v6 = *(ptr_u *)&g_14ab7ef10;
                    v6->vt->vf9__purecall(v6, v4, 1); return;
                }
                sub_14522bfb0(v5);
                v3 = __clobbered_rcx;
            } else {
                v3 = v2;
            }
        }
    }
    if ((uint8_t)sub_144fc30b0((v3 & 0xffffffffffffff00) | a1->f0x1f1_8) != 0) {
        sub_144fc3ce0(&local_28, 25);
        sub_144fc3c00(&local_28);
        sub_14522bff0(a1, &local_28);
    }
    return;
}

int32_t sub_14522bf80(struct s_14522bf80_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;

    sub_140004b40(a1);
    v1 = (rbx & 0xffffffffffffff00) | a1->f0x44_8;
    sub_144d9dab0(a1);
    return v1;
}

void sub_14522bfb0(struct s_14522bfb0_0 *a1)
{
    sub_140004b40(a1);
    *(uint64_u *)((void *)a1 + 48) = 0x7fc000007fc00000;
    *(uint64_u *)((void *)a1 + 56) = 0x7fc000007fc00000;
    a1->f0x40_32 = 0;
    a1->f0x44_8 = 0;
    sub_144d9dab0(a1); return;
}
