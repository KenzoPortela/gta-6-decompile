#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142019d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/camera/camera_1408cecd0.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/scene/scene_14159bd40.h"

void sub_142019d60(struct class_1463fc300 *a1, struct s_1408cecd0_1 *a2)
{
    void *v1, *v4;
    struct s_142019d60_32 *v2;
    uint8_t v3;
    uint64_t v5, v9;
    struct s_142019d60_33 *v6;
    uint32_t v7, v8;
    uint16_t local_1a;

    v1 = (void *)a1 + 1648;
    if (a1->f0x678_64 != 0) {
        sub_14159bd40(a1);
    }
    sub_1408cecd0(v1, a2);
    v2 = (struct s_142019d60_32 *)a1->f0x678_64;
    v3 = (a1->f0xb76_8 & 0xf7) | ((v2->f0x20_8 & 1) << 3);
    a1->f0xb76_8 = v3;
    a1->f0xb76_8 = (v3 & 0xef) | ((v2->f0x20_8 << 2) & 0x10);
    if (v2->f0x10_32 == 125) {
        v4 = (void *)v2->f0xa8_64;
        if (v4 != NULL) {
            local_1a = 0;
            v5 = VCALL(v4, 67)(v4, &local_1a);
            if (v5 != 0) {
                v6 = *(ptr_u *)&g_14ab7f648;
                v7 = (uint32_t)((v5 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
                v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
            } else {
                v8 = 0x1ffff;
            }
            a1->f0x360_32 = v8;
            a1->f0x36c_16 = local_1a;
            v2 = (struct s_142019d60_32 *)a1->f0x678_64;
        }
    }
    if ((uint8_t)sub_1408fcff0(a1->f0x6a0_32) == 0) {
        v2->f0x1c_32 = (v2->f0x1c_32 & 0xffffffe0) | 7;
    } else {
        v2->f0x20_8 = v2->f0x20_8 | 1;
        v9 = a1->f0x678_64 + 32;
        *(uint8_t *)v9 = *(uint8_t *)v9 | 4;
    }
    return;
}
