#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416ac860.h"
#include "americas/src/sub_story/game/physics/physics_1416ac800.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146690ec0::dtor()
{
    void *v1, *v2, *v3, *v4, *v9;
    uint64_t v5, v6, v7, v8, v11;
    uint32_t v10;

    this->vt = ((struct class_146690ec0_vtbl *)((void *)&g_146690ec0));
    v1 = (void *)this->f0xb8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0xc0_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0xc8_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)this->f0xd0_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    v5 = this->f0x110_64;
    if (v5 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
    }
    v6 = this->f0x118_64;
    if (v6 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 16);
    }
    v7 = this->f0x120_64;
    if (v7 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 16);
    }
    v8 = this->f0x128_64;
    if (v8 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 12);
    }
    this->f0xe8_64 = (uint64_t)&g_14671ca30;
    v9 = (void *)this->f0xe0_64;
    v10 = this->f0xdc_32;
    if (v10 != 0) {
        v11 = (uint64_t)v10 << 5;
        do {
            VCALL(v9, 0)(v9, 0);
            v9 = ((char *)(v9)) + 32;
            v11 = v11 - 32;
        } while (v11 != 0);
        v9 = (void *)this->f0xe0_64;
    }
    this->f0xdc_32 = 0;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    this->f0xd8_32 = 0;
    this->f0xe0_64 = 0;
    this->vt = ((struct class_146690ec0_vtbl *)((void *)&g_14668cc10));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}
