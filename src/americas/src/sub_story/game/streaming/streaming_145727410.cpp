#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145727410.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/task/ai_140f14f10.h"
#include "americas/src/sub_story/game/task/ai_140f14f40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146351d30 *class_146351d30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

void class_146351d30::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    this->vt = ((struct class_146351d30_vtbl *)((void *)&g_146351d30));
    if (this->f0xca_16 != 0) {
        v1 = this->f0xc0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 96)));
    v2 = this->f0x68_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x54_32 = 0;
    v3 = this->f0x58_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 64)));
    v4 = this->f0x48_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    if (this->f0x3a_16 != 0) {
        v5 = this->f0x30_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    this->f0x24_32 = 0;
    v6 = this->f0x28_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (this->f0x1a_16 != 0) {
        v7 = this->f0x10_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}
