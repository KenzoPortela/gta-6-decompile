#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f18a90.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/renderer/renderer_141777040.h"

uint64_t class_14662e9f0::vf33()
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x1b4_32;
    if (v1 != -1) {
        v2 = sub_1410e06e0(v1);
        this->f0x1b4_32 = 0xffffffff;
    } else {
        v2 = v1;
    }
    return v2;
}
