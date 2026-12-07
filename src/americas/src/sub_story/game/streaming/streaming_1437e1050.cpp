#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1437e1050.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/task/ai_14257f2d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465100c0 *class_1465100c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_1465100c0_vtbl *)((void *)&g_1465100c0));
    this->f0x60_64 = (uint64_t)&g_1461ae0e0;
    sub_141d3f6b0(((struct class_1461fd800 *)(((char *)((void *)this)) + 96)));
    if (this->f0x72_16 != 0) {
        v1 = this->f0x68_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    this->f0x40_64 = (uint64_t)&g_1461ae0e0;
    sub_141d3f6b0(((struct class_1461fd800 *)(((char *)((void *)this)) + 64)));
    if (this->f0x52_16 != 0) {
        v2 = this->f0x48_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    this->f0x20_64 = (uint64_t)&g_1461ae0e0;
    sub_141d3f6b0(((struct class_1461fd800 *)(((char *)((void *)this)) + 32)));
    if (this->f0x32_16 != 0) {
        v3 = this->f0x28_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    sub_14257f370(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
