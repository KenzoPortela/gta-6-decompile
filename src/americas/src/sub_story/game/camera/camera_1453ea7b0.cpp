#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453ea7b0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080bae0.h"
#include "americas/src/sub_story/game/audio/audio_145ecfe20.h"
#include "americas/src/sub_story/game/audio/audio_145ecfe50.h"

void class_14639f400::vf1()
{
    uint32_t v1, v7, v8;
    uint64_t v2, v4, v6;
    void *v3;
    struct s_1453ea7b0_32 *v5;

    if (this->f0x14_8 != 1) {
        return;
    }
    this->sub_14080bbe0();
    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf20__purecall)(this);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)(uint64_t)this->vt;
        v4 = *(uint64_u *)(((char *)(v3)) + 176);
        if (v4 != (uint64_t)class_1463a0030__vf22) {
            v5 = (struct s_1453ea7b0_32 *)((fn_t)v4)(this, (uint32_t)v2);
        } else {
            v6 = *(uint64_u *)(((char *)(v3)) + 184);
            if (v6 != (uint64_t)class_1463a0030__vf23) {
                v5 = (struct s_1453ea7b0_32 *)((fn_t)v6)(this, (uint32_t)v2);
            } else if (v2 >= this->f0x28_16) {
                v5 = NULL;
            } else {
                v5 = ((struct s_140003340_34 *)(*(ptr_u *)(this->f0x20_64 + (v2 << 3))));
            }
        }
        v7 = v5->f0x10_32;
        if (((uint8_t)v7 & 0x40) != 0) {
            this->vt->vf2__purecall(this, (uint32_t)v2);
            v8 = v5->f0x10_32;
        } else {
            v8 = v7;
        }
        if ((v8 & 0x400) != 0) {
            this->vt->vf3(this, v5);
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}
