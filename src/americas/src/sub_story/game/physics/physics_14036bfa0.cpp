#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14036bfa0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"
#include "americas/src/sub_story/game/physics/physics_140299f30.h"
#include "americas/src/sub_story/game/renderer/renderer_141746d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/physics/physics_145488360.h"

void class_14667b510::dtor(uint64_t x1)
{
    void *v1;
    struct s_141746d70_0 *v2;
    uint8_t v3;
    uint64_t v4, v5, v6, v7, v8, v9;

    this->vt = ((struct class_14667b510_vtbl *)((void *)&g_14667b510));
    if (this->f0x110_8 == 0) {
        v1 = (void *)this->f0x108_64;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v2 = (struct s_141746d70_0 *)this->f0xf8_64;
    if (v2 != NULL) {
        v3 = this->f0x100_8;
        sub_141746d70(v2);
        if ((v3 & 8) == 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 72);
        }
    }
    sub_145488360(((struct class_14667b160 *)(this)));
    if (this->f0x111_8 != 1) {
        if (this->f0xd8_8 != 0) {
            this->vt = ((struct class_14667b510_vtbl *)((void *)&g_14667af70));
            ((struct class_146209118 *)((struct class_146209118 *)this))->dtor_4(); return;
        }
        v4 = this->f0x88_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v5 = this->f0xb0_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v6 = this->f0xb8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        v7 = this->f0xf0_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v8 = this->f0x78_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        v9 = this->f0x118_64;
    } else {
        v9 = this->f0x128_64;
    }
    if (v9 == 0) {
        this->vt = ((struct class_14667b510_vtbl *)((void *)&g_14667af70));
        ((struct class_146209118 *)((struct class_146209118 *)this))->dtor_4(); return;
    }
    sub_144d9c130(v9);
    this->vt = ((struct class_14667b510_vtbl *)((void *)&g_14667af70));
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor_4(); return;
}
