#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ecff0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140f229f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1416aa1d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1463e2df0::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    this->vt = ((struct class_1463e2df0_vtbl *)((void *)&g_1463e2df0));
    this->f0xdc_32 = 0;
    v1 = this->f0xe0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xd8_32 = 0;
    this->f0xe0_64 = 0;
    this->f0xc4_32 = 0;
    v2 = this->f0xc8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    this->f0xb4_32 = 0;
    v3 = this->f0xb8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xa4_32 = 0;
    v4 = this->f0xa8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    this->f0x94_32 = 0;
    v5 = this->f0x98_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    this->f0x84_32 = 0;
    v6 = this->f0x88_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    this->f0x6c_32 = 0;
    v7 = this->f0x70_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x5c_32 = 0;
    v8 = this->f0x60_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x44_32 = 0;
    v9 = this->f0x48_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    sub_1457ed1e0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)));
    this->f0x24_32 = 0;
    v10 = this->f0x28_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}

void sub_1457ed1e0(struct s_1457ed1e0_0 *a1)
{
    void *v1, *v5;
    uint32_t v2;
    struct s_1416aa1d0_0 *v3;
    uint64_t v4, v6;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((struct s_1416aa1d0_0 *)(((char *)(v1)) + 24));
        v4 = (uint64_t)v2 << 6;
        do {
            sub_1416aa1d0(((struct s_1416aa1d0_0 *)(((char *)((void *)v3)) + 16)));
            sub_1416aa1d0(v3);
            *(uint32_u *)(((char *)((void *)v3)) - 12) = 0;
            v5 = ((char *)((void *)v3)) - 8;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(((char *)((void *)v3)) - 16) = 0;
            *(uint64_u *)v5 = 0;
            v3 = ((struct s_1416aa1d0_0 *)(((char *)((void *)v3)) + 64));
            v4 = v4 - 64;
        } while (v4 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
