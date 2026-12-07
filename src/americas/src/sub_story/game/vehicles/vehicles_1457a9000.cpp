#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9000.h"
#include "americas/src/sub_story/game/scene/scene_1407423b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_1457a9180.h"

void class_146646640::dtor()
{
    void *v1, *v2, *v3, *v4, *v8, *v12;
    uint16_t v5, v7, v9, v11;
    uint64_t v6, v10, v13, v14;

    this->vt = ((struct class_146646640_vtbl *)((void *)&g_146646640));
    v1 = (void *)this->f0x60_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x68_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x70_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)this->f0x78_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    v5 = this->f0x88_16;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        for (;;) {
            v8 = *(ptr_u *)(this->f0x80_64 + (v6 << 3));
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
                v7 = this->f0x88_16;
            }
            v6 = v6 + 1;
            if (v6 >= v7) break;
        }
    }
    v9 = this->f0x98_16;
    if (v9 != 0) {
        v10 = 0;
        v11 = v9;
        for (;;) {
            v12 = *(ptr_u *)(this->f0x90_64 + (v10 << 3));
            if (v12 != NULL) {
                VCALL(v12, 0)(v12, 1);
                v11 = this->f0x98_16;
            }
            v10 = v10 + 1;
            if (v10 >= v11) break;
        }
    }
    if (this->f0x9a_16 != 0) {
        v13 = this->f0x90_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    if (this->f0x8a_16 != 0) {
        v14 = this->f0x80_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    sub_1457a9180(((void *)(this->f0x48_64)));
    sub_1457a9180(((void *)(this->f0x38_64)));
    sub_1457a9180(((void *)(this->f0x28_64))); return;
}
