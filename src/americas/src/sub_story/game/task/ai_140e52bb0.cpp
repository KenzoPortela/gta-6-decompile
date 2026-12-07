#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140e52bb0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/physics/physics_140299220.h"
#include "americas/src/sub_story/game/system/system_140b1abd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

struct class_146677d80 *class_146677d80::vf0(uint32_t a2)
{
    this->ctor_2();
    if (a2 != 0) {
        sub_140299250(((struct class_14668b560 *)(this)));
    }
    return this;
}

void class_146677d80::ctor_2()
{
    void *v1, *v8;
    uint32_t v2, v6, v7, v9, v13, v14;
    uint64_t v3, v4, v10, v11;
    struct s_140e52be0_32 *v5;
    struct s_140e52be0_33 *v12;

    this->vt = ((struct class_146677d80_vtbl *)((void *)&g_146677d80));
    v1 = (void *)this->f0x58_64;
    v2 = this->f0x54_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            v5 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v1)) + v4 + 8)));
            if (v5 == NULL) goto continue_b9;
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
            if (v6 != 1) goto continue_b9;
            VCALL(v5, 1)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        continue_b9:
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = (void *)this->f0x58_64;
    }
    this->f0x54_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    v8 = (void *)this->f0x48_64;
    v9 = this->f0x44_32;
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 4;
        v11 = 0;
        do {
            v12 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v8)) + v11 + 8)));
            if (v12 == NULL) goto continue_b15;
            v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
            if (v13 != 1) goto continue_b15;
            VCALL(v12, 1)(v12);
            v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
            if (v14 == 1) {
                VCALL(v12, 2)(v12);
            }
        continue_b15:
            v11 = v11 + 16;
        } while (v10 != v11);
        v8 = (void *)this->f0x48_64;
    }
    this->f0x44_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_3(); return;
}
