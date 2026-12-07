#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b93400.h"
#include "americas/src/sub_story/game/peds/peds_140155dd0.h"
#include "americas/src/sub_story/game/scene/scene_141da65a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ce850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b93570.h"

struct class_146520a48 *class_146520a48::ctor()
{
    this->vt = ((struct class_146520a48_vtbl *)((void *)&g_146520a48));
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_8 = 1;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x68_8 = 1;
    this->f0x88_64 = 0;
    this->f0x90_32 = 0;
    this->f0x80_8 = 1;
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0;
    this->f0x98_8 = 1;
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 0;
    return this;
}

void class_146520a48::dtor()
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v6, v9, v10;
    struct s_1439cf070_0 *v5;
    uint16_t v7, v8;

    this->vt = ((struct class_146520a48_vtbl *)((void *)&g_146520a48));
    v1 = this->f0x44_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x48_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_1439cf070_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5 != NULL) {
                sub_1439cf070(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 200);
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    sub_145b93570(((void *)(this->f0xb0_64)), this->f0xba_16);
    if (this->f0xaa_16 != 0) {
        v6 = this->f0xa0_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    v7 = this->f0x92_16;
    if (v7 != 0) {
        sub_140155dd0(((void *)(this->f0x88_64)), v7);
    }
    v8 = this->f0x7a_16;
    if (v8 != 0) {
        sub_140155dd0(((void *)(this->f0x70_64)), v8);
    }
    if (this->f0x62_16 != 0) {
        v9 = this->f0x58_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    this->f0x44_32 = 0;
    v10 = this->f0x48_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    return;
}
