#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145436620.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/frontend/frontend_145436770.h"

void class_1461d7390::dtor()
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5, v6;

    this->vt = ((struct class_1461d7390_vtbl *)((void *)&g_1461d7390));
    sub_140995250(this);
    sub_140995520(this);
    sub_145436730(this);
    this->f0x7078_64 = 32;
    this->f0x6d28_64 = 35;
    this->f0x38a0_64 = (uint64_t)&g_1461ddad0;
    sub_1409952f0(((struct class_1461ddad0 *)(((char *)((void *)this)) + 0x38a0)));
    this->f0x38a0_64 = (uint64_t)&g_1465fbee0;
    sub_1409952f0(((struct class_1461ddad0 *)(((char *)((void *)this)) + 0x38a0)));
    this->f0x64c0_64 = 128;
    this->f0x50b8_64 = 128;
    this->f0x3cb0_64 = 128;
    this->f0x38a8_64 = 128;
    v1 = this->f0x1474_32;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
        v3 = 0;
        do {
            *(uint64_u *)(((char *)((void *)this)) + v3 + 5240) = 8;
            v3 = v3 + 72;
        } while (v2 != v3);
    }
    this->f0x1470_64 = 128;
    v4 = this->f0x6c_32;
    if (v4 != 0) {
        v5 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 5);
        v6 = 0;
        do {
            *(uint64_u *)(((char *)((void *)this)) + v6 + 112) = 8;
            v6 = v6 + 40;
        } while (v5 != v6);
    }
    this->f0x68_64 = 128;
    sub_14098eee0(((struct class_146307400 *)(this))); return;
}

uint64_t sub_145436730(struct class_1461d7390 *a1)
{
    void *v1;
    uint64_t v2, v4;
    struct s_145436770_1 *v3;

    v1 = ((char *)((void *)a1)) + 112;
    v2 = 0;
    v3 = ((struct s_145436770_1 *)(((char *)((void *)a1)) + 5240));
    do {
        v4 = sub_145436770(((struct s_1405a6a00_1 *)(((char *)(v1)) + v2)), v3);
        v2 = v2 + 40;
        v3 = ((struct s_145436770_1 *)(((char *)((void *)v3)) + 72));
    } while (v2 != 5120);
    return v4;
}
