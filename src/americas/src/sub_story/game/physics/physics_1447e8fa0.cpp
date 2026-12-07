#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447e8fa0.h"
#include "americas/src/sub_story/game/physics/physics_1447dfcb0.h"
#include "americas/src/sub_story/game/peds/peds_144f76fb0.h"

uint64_t class_14667d8a0::vf13(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8;
    void *v2;

    v1 = a7;
    v2 = (void *)a6;
    v3 = a5;
    v4 = this->f0x60_64;
    v5 = this->f0x40_64;
    v6 = this->f0x30_64;
    v7 = this->vt->vf17(this);
    v8 = this->vt->vf2(this);
    return sub_144f76fb0((uint32_t)v8, v7, ((void *)(a3)), v2, a4, v1, a2, v3, v6, v5, v4);
}
