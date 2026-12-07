#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144a0b880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/task/ai_1419d00d0.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/task/ai_1449f83f0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_1451a42b0.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"

void sub_144a0b880(struct s_144a0b880_0 *a1)
{
    struct s_144a0b880_32 *v1;
    uint32_t v2, v3;
    struct s_144a0b880_33 *v4;
    void *v5;
    struct s_144a0b880_34 *v6;
    struct s_1419d0510_1 *v7;
    uint8_t local_24[5];
    uint32_t local_1c;

    sub_1419d02b0(a1);
    v1 = (struct s_144a0b880_32 *)a1->f0x20_64;
    v2 = v1->f0x250_32;
    sub_1400497c0(v1, &local_1c);
    v3 = local_1c;
    *(uint32_u *)local_24 = 0;
    *(uint8_t *)&local_24[4] = 0;
    if (v3 != 0) {
        sub_1402e3f60(local_24, v3, 1, (__clobbered_r9 & 0xffffffffffff0000) | 0xffff);
        if (*(uint32_u *)local_24 != 0) {
            if ((uint8_t)sub_1451a42b0(local_24) == 0) {
                sub_145376d50(local_24);
                return;
            }
        }
    }
    v4 = (struct s_144a0b880_33 *)sub_14066f0d0(a1->f0x9c_32);
    if (v4 != NULL) {
        v5 = (void *)v4->f0x30_64;
        if (v5 != NULL) {
            v4->f0x1c0_32 = (v4->f0x1c0_32 & 0xfffffffa) + 1;
            v6 = (struct s_144a0b880_34 *)sub_144f124c0(v5, 0);
            if ((v6->f0x2e0_8 & 1) != 0) {
                sub_1431b1a90(v6, -1.0f);
                sub_1431b1ae0(v6, 0.0);
            } else {
                if (*(uint32_u *)local_24 == 0) {
                    v7 = NULL;
                } else {
                    v7 = (struct s_1419d0510_1 *)sub_140385180(local_24, v2);
                }
                sub_1419d0510(v6, v7, 0.0, -1.0f);
            }
        }
    }
    sub_1449fc020(a1);
    sub_1419d0370(a1, 1);
    sub_1419d0200(a1, 0, 1);
    sub_145376d50(local_24);
    return;
}

void sub_144a0b9b0(void *a1)
{
    sub_1419d00d0(*(uint64_u *)a1); return;
}

void sub_144a0b9c0(void *a1)
{
    sub_144a0b880(*(uint64_u *)a1); return;
}
