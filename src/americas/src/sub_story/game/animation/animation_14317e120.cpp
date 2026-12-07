#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14317e120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5d900.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void class_1463cf3a0::vf4(struct s_140001440_32 *a2)
{
    struct s_14317e120_32 *v1;
    struct s_14317e120_33 *v2;
    uint32_t v3, v4;
    struct s_1409c7720_0 *v5;

    v1 = (struct s_14317e120_32 *)this->f0x10_64;
    if (((a2 == NULL) | (v1 == NULL)) == 0) {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        this->f0x38_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        v4 = v1->f0x8_32;
        if (v4 != 5) {
            v5 = (struct s_1409c7720_0 *)sub_144d9f7c0(a2->f0x9c_32);
            if (v5 != NULL) {
                sub_1409c49d0(v5, v4, 0); return;
            }
        }
    }
    return;
}
