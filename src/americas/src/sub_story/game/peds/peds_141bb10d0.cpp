#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bb10d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14082a330.h"
#include "americas/src/sub_story/game/renderer/renderer_14111a8d0.h"
#include "americas/src/sub_story/game/scene/scene_1411519c0.h"
#include "americas/src/sub_story/game/task/ai_1412f13b0.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb1210.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void class_1465c7690::vf4()
{
    struct s_141bb10d0_33 *v1;
    struct s_141bb10d0_34 *v2;
    struct s_141bb10d0_32 *v3;
    struct s_14111a9c0_0 *v4;
    struct s_144e6e530_1 *v5;
    struct s_141bb10d0_35 *v6;
    uint16_t v7;
    struct s_141bb10d0_36 *v8;
    uint64_t v9;
    struct class_146600350 *v10;
    uint32_t v11;
    struct s_14143a190_0 *v12;

    v1 = (struct s_141bb10d0_33 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141bb10d0_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x3d_8 = v2->f0x3d_8 & 0xef;
    }
    this->f0x50_32 = 0xffffffff;
    sub_14546b690(((char *)((void *)this)) + 72, ((struct s_1400016d0_33 *)(sub_1414399c0(((struct s_1414386e0_35 *)(this->f0x8_64)), v1, ((char *)((void *)this)) + 80))));
    if (this->f0x48_64 == 0) {
        return;
    }
    v3 = (struct s_141bb10d0_32 *)this->f0x10_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14111a9c0_0 *)sub_141bb1210(((struct s_140212fd0_33 *)(v3->f0x20_64)));
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_144e6e530_1 *)sub_1412f13b0(((struct s_140014c60_34 *)(this->f0x10_64)), v4);
    v6 = (struct s_141bb10d0_35 *)this->f0x8_64;
    v7 = v6->f0x30_16;
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_141bb10d0_36 *)v6->f0x28_64;
    v9 = (uint64_t)((uint32_t)v7 << 3) * 3;
    for (;;) {
        v10 = (struct class_146600350 *)v8->f0x0_64;
        if (v10 == NULL) break;
        if ((uint8_t)sub_14519fae0(v10, v5) != 0) break;
        if (v9 == 24) {
            return;
        }
        v8 = ((struct s_141bb10d0_36 *)(((char *)((void *)v8)) + 24));
        v9 = v9 - 24;
    }
    this->f0x35_8 = v8->f0xc_8;
    this->f0x38_64 = v8->f0x10_64;
    this->f0x40_32 = v8->f0x8_32;
    v11 = this->f0x50_32;
    v12 = (struct s_14143a190_0 *)sub_14523f890(((void *)(this->f0x10_64)));
    sub_141439da0(v1, ((struct s_1400016d0_33 *)(this->f0x48_64)), v12, v11);
    sub_141151a20(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 184))), *(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 16) + 156), this, *(uint32_u *)&g_149a9e8c0);
    sub_1414387d0(((struct class_1465c7620 *)(this))); return;
}
