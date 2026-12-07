#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420bd720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

void class_1465d0430::vf8(struct s_144ed00e0_1 *a2)
{
    uint64_t v1, v5, v9;
    struct s_1420bd720_32 *v2;
    struct s_1420bd720_33 *v3;
    uint32_t v4, v7, v8;
    struct s_1420bd720_34 *v6;

    class_1465d2220__vf8((struct class_1465d2220 *)this, a2);
    v1 = this->f0x48_64;
    if (v1 == 0) {
        v2 = (struct s_1420bd720_32 *)sub_144ecff10(((struct s_140051d40_34 *)(this->f0x8_64)));
        if (v2 == NULL) {
            return;
        }
        sub_144ed0120(a2, 0, v2);
        v3 = (struct s_1420bd720_33 *)((void * (*)(FD_ANYARGS))sub_144eda700)(v2->f0x9c_32, 0);
        if (v3 == NULL) {
            return;
        }
        v4 = v3->f0xfb0_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 != 0x1ffff) {
            v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 != NULL) {
                v7 = v6->f0x30_32;
                v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                v9 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0;
                sub_144ed0120(a2, 1, ((void *)(v9))); return;
            }
        }
        v9 = 0;
        sub_144ed0120(a2, 1, ((void *)(v9))); return;
    }
    sub_144ed0120(a2, 0, ((void *)(v1)));
    v9 = this->f0x50_64;
    sub_144ed0120(a2, 1, ((void *)(v9))); return;
}
