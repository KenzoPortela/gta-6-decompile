#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438cfa70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"

void sub_1438cfa70(struct s_1438cfa70_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_1438cfa70_32 *v1;
    uint32_t v2;
    struct s_1438cfa70_33 *v3;
    struct s_1438cfa70_34 *v4;

    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x6b4_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    a1->f0x64a_8 = a1->f0x64a_8 | 0x10;
    a1->f0x6b8_32 = *(uint32_u *)&g_14abbef40;
    if (a3 != 0) {
        v3 = (struct s_1438cfa70_33 *)a1->f0x10_64;
        if (v3 != NULL) {
            v4 = (struct s_1438cfa70_34 *)sub_144e371c0(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0x14_8 = v4->f0x14_8 | 0x8e;
            }
        }
    }
    return;
}
