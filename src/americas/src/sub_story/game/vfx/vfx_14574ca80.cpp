#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574ca80.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a4260.h"

int32_t class_1463b4280::vf7()
{
    uint64_t rax;
    uint32_t v1, v2;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (this->f0x24_32 == 0 && this->f0x28_64 == 0) {
        v2 = this->f0x30_32;
        if ((v2 & 0x600) == 0) {
            v1 = (v2 >> 12) & 1;
        }
    }
    return v1;
}
