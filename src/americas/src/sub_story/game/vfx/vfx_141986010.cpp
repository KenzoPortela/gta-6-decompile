#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141986010.h"
#include "americas/src/sub_story/game/scene/scene_140638cb0.h"
#include "americas/src/sub_story/game/scene/scene_140638db0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"

void class_1463f0500::vf10(uint32_t a2)
{
    uint64_t v1, v2, v4;
    uint32_t v3;
    uint8_t v5;

    if (a2 == -1) {
        return;
    }
    if (*(uint8_t *)&g_146b08e9a == 1) {
        this->f0x68_32 = a2;
    } else {
        v1 = sub_140638db0(this->f0x60_32, this->f0x64_32, 0);
        v2 = this->vt->vf9(this);
        v3 = this->f0x60_32;
        v4 = sub_140638db0(v3, this->f0x64_32, (uint8_t)v2);
        this->f0x64_32 = a2;
        this->f0x68_32 = a2;
        v5 = (uint8_t)sub_140638db0(v3, a2, 0);
        if (((v5 ^ 1) | (uint8_t)v1) == 0) {
            ((void (*)(FD_ANYARGS))sub_1409620b0)(((char *)((void *)this)) + 16, 1, 0); return;
        }
        if ((v5 | ((uint8_t)v1 ^ 1)) == 0) {
            if ((uint8_t)v4 != 0) {
                ((void (*)(FD_ANYARGS))sub_1409620b0)(((char *)((void *)this)) + 32, 1, 0);
            }
            this->f0x6c_32 = 0;
        }
    }
    return;
}
