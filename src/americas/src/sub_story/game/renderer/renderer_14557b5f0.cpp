#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14557b5f0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_140759340.h"
#include "americas/src/sub_story/game/frontend/frontend_1435dd7a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1464705b0 *class_1464705b0::ctor(uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    struct s_14557b5f0_32 *v7, *v9;
    void *v8;

    this->vt = ((struct class_1464705b0_vtbl *)((void *)&g_1464705b0));
    this->f0x68_32 = a2;
    this->f0x6c_32 = a2 != 32 ? a2 : 64;
    this->f0x70_32 = a3;
    this->f0x74_32 = a4;
    v1 = a3 * a2 * a4;
    this->f0x78_32 = v1;
    this->f0x7c_32 = v1 * 15;
    v2 = a2 - (a2 >> 1);
    this->f0x84_32 = v2;
    v3 = a3 - (a3 >> 1);
    this->f0x88_32 = v3;
    v4 = a4 - (a4 >> 1);
    this->f0x8c_32 = v4;
    v5 = v3 * v2 * v4;
    this->f0x90_32 = v5;
    v6 = v5 * 15;
    this->f0x94_32 = v6;
    v7 = (struct s_14557b5f0_32 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(((uint64_t)v6 << 2) + ((uint64_t)v6 << 3), (uint8_t)v2);
    if (v5 != 0 && v7 != NULL) {
        v8 = ((char *)((void *)v7)) + (uint64_t)v6 * 12;
        v9 = v7;
        do {
            v9->f0x0_64 = 0xffffffff;
            v9->f0x8_32 = 0xffff;
            v9 = ((struct s_14001b020_1 *)(((char *)((void *)v9)) + 12));
        } while (v9 != v8);
    }
    this->f0x8_64 = (uint64_t)v7;
    this->f0x10_64 = sub_144f97130((uint64_t)(v5 << 1) << 2);
    this->f0x9c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    sub_140759870(this, __noarg);
    return this;
}
