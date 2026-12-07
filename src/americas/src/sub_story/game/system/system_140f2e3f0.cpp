#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f2e3f0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d68b0.h"

uint64_t class_1463dde30::vf17()
{
    uint8_t v1, v3;
    void *v2, *v4;
    uint16_t v5;
    uint32_t v6;

    memcpy(((char *)((void *)this)) + 0x2d70, ((char *)((void *)this)) + 32, 1840);
    this->f0x34b0_64 = 0;
    this->f0x34b8_8 = 0;
    this->f0x34c0_64 = 0;
    this->f0x34c8_8 = 0;
    this->f0x39b8_8 = 0;
    this->f0x49bc_16 = 0;
    if (this->f0xee4_32 != 0) {
        v1 = this->f0xee4_32;
        this->f0x34b8_8 = v1;
        v2 = (void *)sub_144e333d0((uint64_t)v1 * 112, 0, 1, 0);
        this->f0x34b0_64 = (uint64_t)v2;
        memcpy(v2, ((char *)((void *)this)) + 3824, (uint64_t)this->f0x34b8_8 * 112);
    }
    if (this->f0x17b4_32 != 0) {
        v3 = this->f0x17b4_32;
        this->f0x34c8_8 = v3;
        v4 = (void *)sub_144e333d0((uint64_t)((uint32_t)v3 << 5) * 3, 0, 1, 0);
        this->f0x34c0_64 = (uint64_t)v4;
        memcpy(v4, ((char *)((void *)this)) + 6080, (uint64_t)((uint32_t)this->f0x34c8_8 << 5) * 3);
    }
    if (this->f0x1d64_32 + (this->f0x17b4_32 + this->f0xee4_32) != 0) {
        v5 = this->f0x1d64_32;
        this->f0x49bc_16 = v5;
        v6 = (uint32_t)v5 << 3;
        if (v6 != 0) {
            memcpy(((char *)((void *)this)) + 0x39bc, ((char *)((void *)this)) + 7528, v6);
        }
    }
    this->f0xee4_32 = 0;
    this->f0x17b4_32 = 0;
    this->f0x1d64_32 = 0;
    this->f0x34a8_16 = 0;
    return sub_1454d68b0(((struct s_14000bb80_33 *)(*(uint64_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d10 * 1352 + (uint64_t)this->f0xc_32 * 24 + 528))), ((struct s_140123730_33 *)(((char *)((void *)this)) + 0x34a0)));
}
