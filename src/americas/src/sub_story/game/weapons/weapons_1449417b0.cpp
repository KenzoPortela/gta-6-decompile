#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1449417b0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/weapons/weapons_1449417a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146698188 *class_146698188::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_146698188::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v9, v10, v11;
    void *v4, *v7;
    struct s_1449417e0_32 *v5;
    uint32_t v6;
    int32_t v8;

    this->vt = ((struct class_146698188_vtbl *)((void *)&g_146698188));
    v1 = this->f0x38_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x30_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x38_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    if (this->f0x28_16 != 0) {
        v5 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 24));
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5->f0x8_64 + ((uint64_t)v6 << 4) + 8);
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 1);
            }
            v8 = v6 + 1;
            if (v8 < v5->f0x10_16) {
                v6 = v8;
            } else {
                v6 = 0;
                v5 = NULL;
            }
        } while (((v5 != NULL) | (v6 != 0)) != 0);
    }
    if (this->f0x5a_16 != 0) {
        v9 = this->f0x50_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (this->f0x3a_16 != 0) {
        v10 = this->f0x30_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (this->f0x2a_16 != 0) {
        v11 = this->f0x20_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor(); return;
}
