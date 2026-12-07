#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cb7030.h"
#include "americas/src/sub_story/game/camera/camera_14262d410.h"
#include "americas/src/sub_story/game/camera/camera_14262d5b0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"

struct class_146203620 *class_146203620::ctor(uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v5;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    v1 = a6;
    local_40 = (uint64_t)"master";
    local_38 = a4;
    v2 = ((char *)((void *)this)) + 68;
    v3 = ((char *)((void *)this)) + 100;
    v4 = ((char *)((void *)this)) + 116;
    local_48 = a2;
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->vt = ((struct class_146203620_vtbl *)((void *)&g_146203620));
    v5 = ((char *)((void *)this)) + 32;
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    this->f0x40_32 = a3;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 92) = v256(0, 0, 0, 0);
    this->f0x7c_32 = v1;
    sub_144dac8f0(v5, &local_48, 32);
    sub_144dac8f0(v2, &local_40, 32);
    sub_144dac8f0(v3, &local_38, 16);
    sub_144dac8f0(v4, &a5, 8);
    return this;
}
