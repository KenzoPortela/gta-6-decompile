#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e10c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/peds/peds_141c39210.h"
#include "americas/src/sub_story/game/physics/physics_142f397a0.h"

struct class_146399040 *class_146399040::ctor(struct s_1400016d0_33 *a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t local_18;

    v1 = a6;
    v2 = a5;
    local_18 = *(uint128_t *)a3;
    ((struct class_146398d60 *)((struct class_146398d60 *)this))->ctor_2(a2, &local_18, 2, a4, v2, v1);
    this->vt = ((struct class_146399040_vtbl *)((void *)&g_146399040));
    this->f0x8_64 = (uint64_t)"pH";
    this->f0x2cc0_32 = 0x3fff;
    this->f0x2cd0_64 = 0;
    this->f0x2cd8_32 = 0;
    this->f0x2ce0_32 = 0x3fff;
    this->f0x2cf0_64 = 0;
    this->f0x2cf8_32 = 0;
    this->f0x2d00_32 = 0x3fff;
    this->f0x2d10_64 = 0;
    this->f0x2d18_32 = 0;
    this->f0x2d20_32 = 0x3fff;
    this->f0x2d30_64 = 0;
    this->f0x2d38_32 = 0;
    this->f0x2d40_32 = 0x3fff;
    this->f0x2d50_64 = 0;
    this->f0x2d58_32 = 0;
    this->f0x2d60_32 = 0x3fff;
    this->f0x2d70_64 = 0;
    this->f0x2d78_32 = 0;
    this->f0x2d80_32 = 0x3fff;
    this->f0x2d90_64 = 0;
    this->f0x2d98_32 = 0;
    this->f0x2da0_32 = 0x3fff;
    this->f0x2db0_64 = 0;
    this->f0x2db8_32 = 0;
    this->f0x2dc0_32 = 0x3fff;
    this->f0x2dd0_64 = 0;
    this->f0x2dd8_32 = 0;
    this->f0x2de0_32 = 0x3fff;
    this->f0x2df0_64 = 0;
    this->f0x2df8_32 = 0;
    this->f0x2e00_32 = 0x3fff;
    this->f0x2e10_64 = 0;
    this->f0x2e18_32 = 0;
    this->f0x2e20_32 = 0x3fff;
    this->f0x2e30_64 = 0;
    this->f0x2e38_32 = 0;
    this->f0x2e40_32 = 0x3fff;
    this->f0x2e50_64 = 0;
    this->f0x2e58_32 = 0;
    this->f0x2e60_32 = 0x3fff;
    this->f0x2e70_64 = 0;
    this->f0x2e78_32 = 0;
    this->f0x2e80_32 = 0x3fff;
    this->f0x2e90_64 = 0;
    this->f0x2e98_32 = 0;
    this->f0x2ea0_32 = 0x3fff;
    this->f0x2eb0_64 = 0;
    this->f0x2eb8_32 = 0;
    this->f0x2ec0_32 = 0;
    this->f0x2ec8_32 = 0;
    this->f0x2ed8_64 = 0;
    this->f0x2eee_64 = 0;
    this->f0x2ee8_64 = 0;
    *(uint8_t *)&g_147efbe68 = *(uint8_t *)&g_147efbe68 + 1;
    return this;
}
