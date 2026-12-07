#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140e9ec70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"

struct class_1465f8e30 *class_1465f8e30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144dde700(this, this->f0x7e_8);
    }
    return this;
}

void class_1465f8e30::dtor()
{
    uint64_t v1, v6, v9, v10;
    uint16_t v2;
    void *v3, *v4, *v5, *v7, *v11;
    uint32_t v8;

    this->vt = ((struct class_1465f8e30_vtbl *)((void *)&g_1465f8e30));
    v1 = 0;
    do {
        v2 = *(uint16_u *)(((char *)((void *)this)) + (v1 << 1) + 180);
        if (v2 == 0xffff) goto continue_b2;
        v3 = *(ptr_u *)&g_14ab73aa0;
        if (v3 == NULL) goto continue_b2;
        v4 = *(ptr_u *)(((char *)(v3)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v4 == NULL) goto continue_b2;
        v5 = ((char *)(v4)) + v2 * *(uint32_u *)&g_14ab73a88;
        v6 = *(uint64_u *)(*(uint64_u *)v5 + 80);
        if (__builtin_expect(!!(v6 == (uint64_t)class_1465f7e20__deleting_dtor), 0)) {
            class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v5, 1);
        } else if (v6 == (uint64_t)class_1465f9850__deleting_dtor) {
            class_1465f9850__deleting_dtor((struct class_1465f9850 *)v5, 1);
        } else {
            ((fn_t)v6)(v5, 1);
        }
        sub_144ed3190(((struct class_1465f9850 *)(this)), (uint32_t)v1, 0);
    continue_b2:
        v1 = v1 + 1;
    } while (v1 != 16);
    v7 = (void *)this->f0x1a0_64;
    v8 = this->f0x19c_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = (uint64_t)v8 << 2;
        v10 = 0;
        do {
            v11 = ((char *)(v7)) + v10;
            sub_144ddb0c0(*(uint16_u *)(((char *)(v11)) + 2));
            sub_144ddb0c0(*(uint16_u *)v11);
            v10 = v10 + 4;
        } while (v9 != v10);
        v7 = (void *)this->f0x1a0_64;
    }
    this->f0x19c_32 = 0;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x198_32 = 0;
    this->f0x1a0_64 = 0;
    sub_144de1380(((char *)((void *)this)) + 380);
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}
