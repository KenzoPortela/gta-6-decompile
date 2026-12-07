#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6cb0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_140ecf200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14669ab70::ctor_2()
{
    void *v1, *v10, *v11, *v13;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint32_t v12, v14, v15;

    this->vt = ((struct class_14669ab70_vtbl *)((void *)&g_14669ab70));
    this->f0x20_64 = 0;
    this->f0x5780_64 = 0;
    this->f0x6290_64 = 16;
    this->f0x6238_64 = 16;
    this->f0x61e0_64 = 16;
    this->f0x5f70_64 = 12;
    this->f0x5f44_32 = 0;
    v1 = (void *)this->f0x5f48_64;
    if ((uint64_t)this + 0x5f50 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x5f40_32 = 2;
    this->f0x5f48_64 = 0;
    this->f0x5eac_32 = 0;
    v2 = this->f0x5eb0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x5ea8_32 = 0;
    this->f0x5eb0_64 = 0;
    this->f0x5e9c_32 = 0;
    v3 = this->f0x5ea0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x5e98_32 = 0;
    this->f0x5ea0_64 = 0;
    this->f0x5a60_64 = 12;
    this->f0x5790_64 = 12;
    this->f0x5420_64 = 12;
    this->f0x50e0_64 = 12;
    this->f0x4e10_64 = 12;
    this->f0x4ad0_64 = 12;
    this->f0x4790_64 = 12;
    this->f0x44c0_64 = 12;
    this->f0x4180_64 = 12;
    this->f0x3e40_64 = 12;
    this->f0x3b70_64 = 12;
    this->f0x3b54_32 = 0;
    v4 = this->f0x3b58_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x3b50_32 = 0;
    this->f0x3b58_64 = 0;
    this->f0x3b44_32 = 0;
    v5 = this->f0x3b48_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x3b40_32 = 0;
    this->f0x3b48_64 = 0;
    v6 = this->f0x3a10_64;
    if (v6 != 0) {
        ((fn_t)v6)(((char *)((void *)this)) + 0x39b0);
    }
    v7 = this->f0x38a0_64;
    if (v7 != 0) {
        ((fn_t)v7)(((char *)((void *)this)) + 0x3840);
    }
    v8 = this->f0x36e0_64;
    if (v8 != 0) {
        ((fn_t)v8)(((char *)((void *)this)) + 0x3680);
    }
    v9 = this->f0x3510_64;
    if (v9 != 0) {
        ((fn_t)v9)(((char *)((void *)this)) + 0x34b0);
    }
    v10 = (void *)this->f0x850_64;
    this->f0x844_32 = 0;
    if ((uint64_t)this + 2144 != (uint64_t)v10 && v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    this->f0x840_32 = 64;
    this->f0x850_64 = 0;
    v11 = (void *)this->f0x30_64;
    v12 = this->f0x2c_32;
    v13 = v11;
    v14 = v12;
    while (v14 != 0) {
        if (*(uint64_u *)v13 != 0) {
            v15 = v14 - 1;
            *(uint64_u *)v13 = 0;
            this->f0x2c_32 = v15;
            v14 = v15;
        }
        v13 = ((char *)(v13)) + 16;
    }
    if ((uint64_t)this + 56 != (uint64_t)v11 && v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    this->f0x28_32 = 128;
    this->f0x30_64 = 0;
    return;
}
