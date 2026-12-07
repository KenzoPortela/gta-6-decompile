#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1430490c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14173f940.h"
#include "americas/src/sub_story/game/task/ai_141abcea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

uint64_t sub_1430490c0(struct class_1463bcbe0 *a1)
{
    sub_14173f940(a1);
    return ((struct class_1463bcbe0 *)(a1))->dtor();
}

uint64_t class_1463bcbe0::dtor()
{
    uint64_t v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v16;
    struct s_1450cb0e0_0 *v17;

    this->vt = (void *)&g_1463bcbe0;
    v1 = sub_14173f970(this);
    v2 = (struct s_1450cb0e0_0 *)this->f0x80_64;
    if (v2 != NULL) {
        v1 = sub_1450cb0e0(v2, (void *)this + 128);
    }
    this->f0x80_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)this->f0x78_64;
    if (v3 != NULL) {
        v1 = sub_1450cb0e0(v3, (void *)this + 120);
    }
    this->f0x78_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)this->f0x70_64;
    if (v4 != NULL) {
        v1 = sub_1450cb0e0(v4, (void *)this + 112);
    }
    this->f0x70_64 = 0;
    v5 = (struct s_1450cb0e0_0 *)this->f0x68_64;
    if (v5 != NULL) {
        v1 = sub_1450cb0e0(v5, (void *)this + 104);
    }
    this->f0x68_64 = 0;
    v6 = (struct s_1450cb0e0_0 *)this->f0x60_64;
    if (v6 != NULL) {
        v1 = sub_1450cb0e0(v6, (void *)this + 96);
    }
    this->f0x60_64 = 0;
    v7 = (struct s_1450cb0e0_0 *)this->f0x58_64;
    if (v7 != NULL) {
        v1 = sub_1450cb0e0(v7, (void *)this + 88);
    }
    this->f0x58_64 = 0;
    v8 = (struct s_1450cb0e0_0 *)this->f0x50_64;
    if (v8 != NULL) {
        v1 = sub_1450cb0e0(v8, (void *)this + 80);
    }
    this->f0x50_64 = 0;
    v9 = (struct s_1450cb0e0_0 *)this->f0x48_64;
    if (v9 != NULL) {
        v1 = sub_1450cb0e0(v9, (void *)this + 72);
    }
    this->f0x48_64 = 0;
    v10 = (struct s_1450cb0e0_0 *)this->f0x40_64;
    if (v10 != NULL) {
        v1 = sub_1450cb0e0(v10, (void *)this + 64);
    }
    this->f0x40_64 = 0;
    v11 = (struct s_1450cb0e0_0 *)this->f0x38_64;
    if (v11 != NULL) {
        v1 = sub_1450cb0e0(v11, (void *)this + 56);
    }
    this->f0x38_64 = 0;
    v12 = (struct s_1450cb0e0_0 *)this->f0x30_64;
    if (v12 != NULL) {
        v1 = sub_1450cb0e0(v12, (void *)this + 48);
    }
    this->f0x30_64 = 0;
    v13 = (struct s_1450cb0e0_0 *)this->f0x28_64;
    if (v13 != NULL) {
        v1 = sub_1450cb0e0(v13, (void *)this + 40);
    }
    this->f0x28_64 = 0;
    v14 = (struct s_1450cb0e0_0 *)this->f0x20_64;
    if (v14 != NULL) {
        v1 = sub_1450cb0e0(v14, (void *)this + 32);
    }
    this->f0x20_64 = 0;
    v15 = (struct s_1450cb0e0_0 *)this->f0x18_64;
    if (v15 != NULL) {
        v1 = sub_1450cb0e0(v15, (void *)this + 24);
    }
    this->f0x18_64 = 0;
    v16 = (struct s_1450cb0e0_0 *)this->f0x10_64;
    if (v16 != NULL) {
        v1 = sub_1450cb0e0(v16, (void *)this + 16);
    }
    this->f0x10_64 = 0;
    v17 = (struct s_1450cb0e0_0 *)this->f0x8_64;
    if (v17 != NULL) {
        v1 = sub_1450cb0e0(v17, (void *)this + 8);
    }
    this->f0x8_64 = 0;
    return v1;
}

struct class_1463bcbe0 *class_1463bcbe0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(this, 200);
    }
    return this;
}
