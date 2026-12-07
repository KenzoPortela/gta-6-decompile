#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142924fc0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"

struct class_146300980 *class_146300980::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void class_146300980::dtor()
{
    struct s_144faf600_0 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;
    struct s_144faf600_0 *v5;
    struct s_144faf600_0 *v6;
    struct s_144faf600_0 *v7;
    struct s_144faf600_0 *v8;
    struct s_144faf600_0 *v9;
    struct s_144faf600_0 *v10;
    struct s_144faf600_0 *v11;
    struct s_144faf600_0 *v12;

    this->vt = ((struct class_146300980_vtbl *)((void *)&g_146300980));
    v1 = (struct s_144faf600_0 *)this->f0x2cc0_64;
    if (v1 != NULL) {
        sub_144faf600(v1);
        this->f0x2cc0_64 = 0;
    }
    v2 = (struct s_144faf600_0 *)this->f0x2cc8_64;
    if (v2 != NULL) {
        sub_144faf600(v2);
        this->f0x2cc8_64 = 0;
    }
    v3 = (struct s_144faf600_0 *)this->f0x2cd0_64;
    if (v3 != NULL) {
        sub_144faf600(v3);
        this->f0x2cd0_64 = 0;
    }
    sub_142495980(((struct s_140a8c260_32 *)(((char *)((void *)this)) + 0x2cc0)));
    v4 = (struct s_144faf600_0 *)this->f0x1f80_64;
    if (v4 != NULL) {
        sub_144faf600(v4);
        this->f0x1f80_64 = 0;
    }
    v5 = (struct s_144faf600_0 *)this->f0x1f88_64;
    if (v5 != NULL) {
        sub_144faf600(v5);
        this->f0x1f88_64 = 0;
    }
    v6 = (struct s_144faf600_0 *)this->f0x1f90_64;
    if (v6 != NULL) {
        sub_144faf600(v6);
        this->f0x1f90_64 = 0;
    }
    sub_142495980(((struct s_140a8c260_32 *)(((char *)((void *)this)) + 8064)));
    v7 = (struct s_144faf600_0 *)this->f0x1240_64;
    if (v7 != NULL) {
        sub_144faf600(v7);
        this->f0x1240_64 = 0;
    }
    v8 = (struct s_144faf600_0 *)this->f0x1248_64;
    if (v8 != NULL) {
        sub_144faf600(v8);
        this->f0x1248_64 = 0;
    }
    v9 = (struct s_144faf600_0 *)this->f0x1250_64;
    if (v9 != NULL) {
        sub_144faf600(v9);
        this->f0x1250_64 = 0;
    }
    sub_142495980(((struct s_140a8c260_32 *)(((char *)((void *)this)) + 4672)));
    v10 = (struct s_144faf600_0 *)this->f0x500_64;
    if (v10 != NULL) {
        sub_144faf600(v10);
        this->f0x500_64 = 0;
    }
    v11 = (struct s_144faf600_0 *)this->f0x508_64;
    if (v11 != NULL) {
        sub_144faf600(v11);
        this->f0x508_64 = 0;
    }
    v12 = (struct s_144faf600_0 *)this->f0x510_64;
    if (v12 != NULL) {
        sub_144faf600(v12);
        this->f0x510_64 = 0;
    }
    sub_142495980(((struct s_140a8c260_32 *)(((char *)((void *)this)) + 1280))); return;
}
