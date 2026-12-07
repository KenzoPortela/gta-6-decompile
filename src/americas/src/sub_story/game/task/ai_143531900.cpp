#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143531900.h"
#include "americas/src/sub_story/game/scene/scene_1401288e0.h"
#include "americas/src/sub_story/game/scene/scene_140639b30.h"
#include "americas/src/sub_story/game/scene/scene_14063a110.h"
#include "americas/src/sub_story/game/task/ai_14063a130.h"
#include "americas/src/sub_story/game/scene/scene_1427868c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int32_t class_146419750::vf7(struct s_140639fa0_0 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = a2->f0x40_32;
    v2 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(v1, (uint32_t)v2) > 0x240c83ff) {
        return ((struct class_1462ea920 *)((struct class_1462ea920 *)this))->vf7(a2);
    }
    v3 = sub_144e3f250(this->f0x50_32, v1);
    v4 = ((struct class_1462ea920 *)((struct class_1462ea920 *)this))->vf7(a2);
    if ((uint8_t)v3 != 0) {
        v4 = sub_14063a130(((struct s_14063a130_0 *)(this)));
        sub_14063a110(((struct class_1464196e0 *)(this)));
        if (*(uint8_t *)&g_148766380 == 1) {
            this->f0x11d_8 = 1;
            this->f0x110_32 = v1;
        }
    }
    return v4;
}
