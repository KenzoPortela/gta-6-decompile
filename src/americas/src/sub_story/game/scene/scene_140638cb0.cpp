#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140638cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d00.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/scene/scene_140638db0.h"
#include "americas/src/sub_story/game/scene/scene_140638dd0.h"

void class_1463f0560::vf3()
{
    uint64_t v1;

    ((struct class_1463f0500 *)((struct class_1463f0500 *)this))->vf3();
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf6)(this)   == 0) {
        return;
    }
    v1 = sub_140203d00();
    if (this->f0xd8_8 == 1) {
        v1 = (uint32_t)v1;
        sub_140203d60(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 152)), v1);
    }
    if (*(uint8_t *)&g_1485688f7 == 1) {
        sub_140203d60(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 168)), (uint32_t)v1); return;
    }
    return;
}

void class_1463f0500::vf3()
{
    uint32_t v1, v2, v3, v4;

    v1 = this->f0x64_32;
    v2 = this->f0x68_32;
    if (v2 != v1 && *(uint8_t *)&g_146b08e9a == 0) {
        this->vt->vf10(this, v2, 0); return;
    }
    if ((uint8_t)sub_140638db0(this->f0x60_32, v1, 0) != 0) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf6)(this)   != 0) {
            v3 = (uint32_t)sub_140203d00();
            sub_140203d60(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 64)), v3);
            v4 = v3 + this->f0x6c_32;
            this->f0x6c_32 = v4;
            sub_140638dd0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 80)), v4); return;
        }
    }
    return;
}
