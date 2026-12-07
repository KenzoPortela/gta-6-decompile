#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142cd9bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_14123a700.h"
#include "americas/src/sub_story/game/camera/camera_142cd9b40.h"
#include "americas/src/sub_story/game/camera/camera_142cd9cc0.h"
#include "americas/src/sub_story/game/camera/camera_142cd9d40.h"
#include "americas/src/sub_story/game/camera/camera_142cd9e00.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"

void class_14635e0e0::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_142cd9bb0_32 *v2;
    void *v5;
    struct s_14123a700_0 *v6;
    float v7, v8, v9, v10;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_14123a700_0 *)sub_144f013e0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    v7 = this->f0xc_f32;
    if (v7 >= 0.0f) {
        sub_142cd9cc0(v6, this->f0x8_32, v7);
    }
    v8 = this->f0x10_f32;
    if (v8 >= 0.0f) {
        sub_142cd9d40(v6, this->f0x8_32, v8);
    }
    v9 = this->f0x14_f32;
    if (v9 >= 0.0f) {
        sub_14123a700(v6, this->f0x8_32, v9);
    }
    v10 = this->f0x18_f32;
    if (v10 >= 0.0f) {
        sub_142cd9e00(v6, this->f0x8_32, v10); return;
    }
    return;
}
