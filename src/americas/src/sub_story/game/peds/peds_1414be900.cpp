#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414be900.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"

struct class_1465f84d0 *class_1465f84d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144dde700(this, this->f0x7e_8);
    }
    return this;
}

void class_1465f84d0::dtor()
{
    uint16_t v1, v6;
    void *v2, *v3, *v4, *v7, *v8, *v9;
    uint64_t v5, v10;

    this->vt = ((struct class_1465f84d0_vtbl *)((void *)&g_1465f84d0));
    v1 = this->f0xb4_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                v4 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
                v5 = *(uint64_u *)(*(uint64_u *)v4 + 80);
                if (__builtin_expect(!!(v5 == (uint64_t)class_1465f7e20__deleting_dtor), 0)) {
                    class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v4, 1);
                } else if (v5 == (uint64_t)class_1465f9850__deleting_dtor) {
                    class_1465f9850__deleting_dtor((struct class_1465f9850 *)v4, 1);
                } else {
                    ((fn_t)v5)(v4, 1);
                }
                sub_144ed3190(((struct class_1465f9850 *)(this)), 0, 0);
            }
        }
    }
    v6 = this->f0xb6_16;
    if (__builtin_expect(!!(v6 != 0xffff), 1)) {
        v7 = *(ptr_u *)&g_14ab73aa0;
        if (v7 != NULL) {
            v8 = *(ptr_u *)(((char *)(v7)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v8 != NULL) {
                v9 = ((char *)(v8)) + v6 * *(uint32_u *)&g_14ab73a88;
                v10 = *(uint64_u *)(*(uint64_u *)v9 + 80);
                if (__builtin_expect(!!(v10 == (uint64_t)class_1465f7e20__deleting_dtor), 0)) {
                    class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v9, 1);
                } else if (v10 == (uint64_t)class_1465f9850__deleting_dtor) {
                    class_1465f9850__deleting_dtor((struct class_1465f9850 *)v9, 1);
                } else {
                    ((fn_t)v10)(v9, 1);
                }
                sub_144ed3190(((struct class_1465f9850 *)(this)), 1, 0);
            }
        }
    }
    sub_144ddb0c0(this->f0x19e_16);
    sub_144ddb0c0(this->f0x19c_16);
    sub_144ddb0c0(this->f0x19a_16);
    sub_144ddb0c0(this->f0x198_16);
    sub_144de1380(((char *)((void *)this)) + 380);
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}
