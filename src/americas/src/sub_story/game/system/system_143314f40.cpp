#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143314f40.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d00.h"
#include "americas/src/sub_story/game/system/system_143314f00.h"

void class_1463f0c00::vf3()
{
    uint64_t v1;

    if (this->f0x78_32 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf6)(this)   != 0) {
            v1 = sub_140203d00();
            this->f0x7c_32 = this->f0x7c_32 + (uint32_t)v1;
        }
    }
    return;
}
