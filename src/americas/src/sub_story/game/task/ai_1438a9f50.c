#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438a9f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408fc920.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

void sub_1438a9f50(struct class_146519000 *a1)
{
    struct s_1438a9f50_33 *v1;
    uint64_t v2, v8;
    uint32_t v3, v5, v6, v7;
    struct s_1438a9f50_34 *v4;

    sub_144ecf9d0(a1);
    v1 = (struct s_1438a9f50_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        v2 = 0;
        sub_141459430(a1, v2);
        sub_144ecf9b0(); return;
    }
    if ((v1->f0x10_8 & 0x20) == 0 || v1->f0x898_64 == 0) {
        v2 = 0;
        sub_141459430(a1, v2);
        sub_144ecf9b0(); return;
    }
    sub_1453085a0((void *)a1 + 544);
    if (a1->f0x458_8 != 0) {
        sub_144ecf9b0(); return;
    }
    v3 = a1->f0x240_32;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14ab7f648;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v3 ^ v6) <= 0x1ffff) {
            v7 = v4->f0x30_32;
            if ((v6 & v7) == v7) {
                v8 = v4->f0x0_64;
                if (v8 != 0) {
                    sub_1408fc920(a1, v8 + v5 * v4->f0x8_32, a1->f0x450_16);
                    sub_14145f0e0(a1);
                    sub_144ecf9b0(); return;
                }
            }
        }
    }
    a1->f0xca_8 = a1->f0xca_8 | 2;
    v2 = 11;
    sub_141459430(a1, v2);
    sub_144ecf9b0(); return;
}
