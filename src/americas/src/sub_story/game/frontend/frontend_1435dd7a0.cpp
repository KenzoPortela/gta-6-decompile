#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1435dd7a0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/control/control_140759340.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"

struct class_1464705b0 *class_1464705b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}

void class_1464705b0::dtor()
{
    uint64_t v1, v2;
    struct s_141b78860_0 *v3;
    struct s_144faf600_0 *v4;
    struct s_141b78860_0 *v5;
    struct s_144faf600_0 *v6;
    struct s_141b78860_0 *v7;
    struct s_144faf600_0 *v8;
    struct s_141b78860_0 *v9;
    struct s_144faf600_0 *v10;
    struct s_144faf600_0 *v11;
    struct s_141b78860_0 *v12;

    this->vt = ((struct class_1464705b0_vtbl *)((void *)&g_1464705b0));
    v1 = this->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = this->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = (struct s_141b78860_0 *)this->f0x20_64;
    if (v3 != NULL) {
        sub_141b78860(v3);
        this->f0x20_64 = 0;
    }
    v4 = (struct s_144faf600_0 *)this->f0x18_64;
    if (v4 != NULL) {
        sub_144faf600(v4);
        this->f0x18_64 = 0;
    }
    v5 = (struct s_141b78860_0 *)this->f0x30_64;
    if (v5 != NULL) {
        sub_141b78860(v5);
        this->f0x30_64 = 0;
    }
    v6 = (struct s_144faf600_0 *)this->f0x28_64;
    if (v6 != NULL) {
        sub_144faf600(v6);
        this->f0x28_64 = 0;
    }
    v7 = (struct s_141b78860_0 *)this->f0x40_64;
    if (v7 != NULL) {
        sub_141b78860(v7);
        this->f0x40_64 = 0;
    }
    v8 = (struct s_144faf600_0 *)this->f0x38_64;
    if (v8 != NULL) {
        sub_144faf600(v8);
        this->f0x38_64 = 0;
    }
    v9 = (struct s_141b78860_0 *)this->f0x50_64;
    if (v9 != NULL) {
        sub_141b78860(v9);
        this->f0x50_64 = 0;
    }
    v10 = (struct s_144faf600_0 *)this->f0x48_64;
    if (v10 != NULL) {
        sub_144faf600(v10);
        this->f0x48_64 = 0;
    }
    v11 = (struct s_144faf600_0 *)this->f0x58_64;
    if (v11 != NULL) {
        sub_144faf600(v11);
        this->f0x58_64 = 0;
    }
    v12 = (struct s_141b78860_0 *)this->f0x60_64;
    if (v12 != NULL) {
        sub_141b78860(v12);
        this->f0x60_64 = 0;
    }
    return;
}
