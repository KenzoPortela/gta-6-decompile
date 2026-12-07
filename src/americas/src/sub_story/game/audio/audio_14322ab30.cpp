#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14322ab30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"
#include "americas/src/sub_story/game/frontend/frontend_140daa8f0.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_145bd4ba0.h"

struct class_1463d9c70 *class_1463d9c70::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

int8_t class_1463d9c70__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x3a15a7c6) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0x6bfb7fb2);
    }
    return v1;
}

void *class_1463d9c70__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3a15a7c6;
    return a2;
}

void class_1463d9c70::dtor()
{
    uint64_t v1, v4, v8;
    void *v2, *v6;
    uint32_t v3, v7;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v9;

    this->vt = ((struct class_1463d9c70_vtbl *)((void *)&g_1463d9c70));
    sub_145bd4c90(this);
    if (this->f0x2a2_16 != 0) {
        v1 = this->f0x298_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = (void *)this->f0x290_64;
    v3 = this->f0x28c_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 3;
        do {
            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
            if (v5 != NULL) {
                sub_1450cb0e0(v5, v2);
            }
            *(uint64_u *)v2 = 0;
            v2 = ((char *)(v2)) + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
        v2 = (void *)this->f0x290_64;
    }
    this->f0x28c_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x288_32 = 0;
    this->f0x290_64 = 0;
    v6 = (void *)this->f0x280_64;
    v7 = this->f0x27c_32;
    if (v7 != 0) {
        v8 = (uint64_t)v7 << 3;
        do {
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
            if (v9 != NULL) {
                sub_1450cb0e0(v9, v6);
            }
            *(uint64_u *)v6 = 0;
            v6 = ((char *)(v6)) + 8;
            v8 = v8 - 8;
        } while (v8 != 0);
        v6 = (void *)this->f0x280_64;
    }
    this->f0x27c_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x278_32 = 0;
    this->f0x280_64 = 0;
    ((struct class_1465adee0 *)((struct class_1465adee0 *)this))->dtor(__noarg); return;
}
