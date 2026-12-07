#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ed1430.h"
#include "americas/src/sub_story/game/scene/scene_140a790c0.h"

void class_1463df420::vf5()
{
    void *v1;

    ((struct class_1463df010 *)((struct class_1463df010 *)this))->vf5();
    v1 = (void *)this->f0x38_64;
    if (v1 != NULL) {
        VCALL(v1, 6)(v1); return;
    }
    return;
}

void class_1463df010::vf5()
{
    uint32_t v1, v6;
    void *v2, *v5, *v7, *v10;
    uint64_t v3, v4, v8, v9;

    v1 = this->f0x2c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x30_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        if (v5 != NULL) {
            VCALL(v5, 5)(v5);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    v6 = this->f0x2c_32;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)this->f0x30_64;
    v8 = (uint64_t)v6 << 3;
    v9 = 0;
    do {
        v10 = *(ptr_u *)(((char *)(v7)) + v9);
        if (v10 != NULL) {
            VCALL(v10, 6)(v10);
        }
        v9 = v9 + 8;
    } while (v8 != v9);
    return;
}
