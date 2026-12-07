#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1457561b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/task/ai_14346c010.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"

struct class_1466dfb70 *class_1466dfb70::vf0(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    uint16_t v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1457561b0_32 *v5;

    this->vt = ((struct class_1466dfb70_vtbl *)((void *)&g_1466dfb70));
    v1 = (struct s_1450cb0e0_0 *)this->f0x4c8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 1224);
    }
    this->f0x4c8_64 = 0;
    this->vt = ((struct class_1466dfb70_vtbl *)((void *)&g_1466e1680));
    v2 = this->f0x3ca_16;
    if (v2 != 0) {
        sub_140155e40(((void *)(this->f0x3c0_64)), v2);
    }
    v3 = (struct s_1450cb0e0_0 *)this->f0x3b8_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 952);
    }
    this->f0x3b8_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)this->f0x3b0_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)this)) + 944);
    }
    this->f0x3b0_64 = 0;
    if (a2 != 0) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
        sub_14551cc70(v5, this);
        if (v5->f0x18_64 != 0) {
            sub_140189080(v5, this);
        }
    }
    return this;
}
