#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144396770.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void class_146400e18::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v8, v9, v10, v13, v14, v15, v16, v19, v20, v21;
    void *v6, *v11, *v17;
    uint32_t v7, v12, v18;

    this->vt = ((struct class_146400e18_vtbl *)((void *)&g_146400e18));
    this->f0xc4_32 = 0;
    v1 = this->f0xc8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    if (this->f0xba_16 != 0) {
        v2 = this->f0xb0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    this->f0x9c_32 = 0;
    v3 = this->f0xa0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 136)));
    v4 = this->f0x90_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x90_64 = 0;
    this->f0x7c_32 = 0;
    v5 = this->f0x80_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    v6 = (void *)this->f0x70_64;
    v7 = this->f0x6c_32;
    if (v7 != 0) {
        v8 = (uint64_t)v7 << 3;
        v9 = 0;
        do {
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v6)) + v9))));
            v9 = v9 + 8;
        } while (v8 != v9);
        v6 = (void *)this->f0x70_64;
    }
    this->f0x6c_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x5c_32 = 0;
    v10 = this->f0x60_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    v11 = (void *)this->f0x50_64;
    v12 = this->f0x4c_32;
    if (v12 != 0) {
        v13 = (uint64_t)v12 << 3;
        v14 = 0;
        do {
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v11)) + v14))));
            v14 = v14 + 8;
        } while (v13 != v14);
        v11 = (void *)this->f0x50_64;
    }
    this->f0x4c_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v15 = this->f0x40_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v16 = this->f0x30_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    v17 = (void *)this->f0x20_64;
    v18 = this->f0x1c_32;
    if (v18 != 0) {
        v19 = (uint64_t)v18 << 3;
        v20 = 0;
        do {
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v17)) + v20))));
            v20 = v20 + 8;
        } while (v19 != v20);
        v17 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0xc_32 = 0;
    v21 = this->f0x10_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}
