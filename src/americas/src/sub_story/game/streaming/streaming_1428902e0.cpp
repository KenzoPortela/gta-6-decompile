#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428902e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142890270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fab30 *class_1462fab30::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v5, v8, v9;
    void *v2, *v6;
    uint32_t v3, v7;

    this->vt = ((struct class_1462fab30_vtbl *)((void *)&g_1462fab30));
    this->f0x4c_32 = 0;
    v1 = this->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    v2 = (void *)this->f0x40_64;
    v3 = this->f0x3c_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 4;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
        v2 = (void *)this->f0x40_64;
    }
    this->f0x3c_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v5 = this->f0x30_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    v6 = (void *)this->f0x20_64;
    v7 = this->f0x1c_32;
    if (v7 != 0) {
        v8 = (uint64_t)v7 << 5;
        do {
            VCALL(v6, 0)(v6, 0);
            v6 = ((char *)(v6)) + 32;
            v8 = v8 - 32;
        } while (v8 != 0);
        v6 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0xc_32 = 0;
    v9 = this->f0x10_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
