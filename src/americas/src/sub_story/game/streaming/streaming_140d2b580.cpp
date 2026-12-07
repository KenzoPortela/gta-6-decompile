#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2b580.h"
#include "americas/src/sub_story/game/renderer/renderer_140209f60.h"

uint64_t class_1465a9a80::vf12(uint64_t a2, uint64_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)*(uint16_u *)(this->f0x48_64 + 30) & 0xc;
    if ((uint16_t)v1 != 8) {
        return v1;
    }
    if (__builtin_expect(!!((uint32_t)a3 != 0xdbe0ee64), 0)) {
        if ((uint32_t)a3 != 0x44e21c90 || this->f0x68_32 == (uint32_t)a2) {
            return v1;
        }
    } else if (this->f0x6c_32 == (uint32_t)a2) {
        return v1;
    }
    return this->vt->vf11(this, a2, a3);
}
