#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bd4ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"
#include "americas/src/sub_story/game/frontend/frontend_140daa8f0.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/system/system_141b9a150.h"
#include "americas/src/sub_story/game/audio/audio_14322ab30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588e9c0.h"

struct class_1463d9c70 *class_1463d9c70::ctor(struct s_140f31930_1 *a2)
{
    ((struct class_1465adee0 *)((struct class_1465adee0 *)this))->ctor(a2);
    this->vt = ((struct class_1463d9c70_vtbl *)((void *)&g_1463d9c70));
    this->f0x270_64 = (uint64_t)a2;
    this->f0x2a8_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 632) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 644) = v256(0, 0, 0, 0);
    this->f0x2b0_32 = 0xffffffff;
    this->f0x2c4_32 = 0;
    this->f0x2c8_16 = 0;
    this->f0x2b4_64 = 0;
    this->f0x2ba_64 = 0;
    sub_145bd4c20(this);
    return this;
}

void sub_145bd4c20(struct class_1463d9c70 *a1)
{
    uint64_t v1;

    sub_141b9a150(((struct class_1465adee0 *)(a1)));
    sub_145bd4c90(a1);
    v1 = a1->f0x298_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x298_64 = 0;
    a1->f0x2a0_32 = 0;
    a1->f0x2c4_32 = 0;
    a1->f0x2a8_64 = 0;
    a1->f0x2b0_32 = 0xffffffff;
    a1->f0x2c8_8 = 0;
    a1->f0x2b4_64 = 0;
    a1->f0x2ba_64 = 0;
    return;
}

void sub_145bd4c90(struct class_1463d9c70 *a1)
{
    int32_t v1;
    uint64_t v2, v6, v10;
    void *v3, *v5, *v8;
    uint32_t v4, v9;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v11;

    v1 = a1->f0x27c_32;
    if (v1 > 0) {
        v2 = (int64_t)v1 + 1;
        do {
            v3 = *(ptr_u *)(a1->f0x280_64 + (v2 << 3) - 16);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v2 = v2 - 1;
        } while (v2 > 1);
        v4 = a1->f0x27c_32;
    } else {
        v4 = v1;
    }
    v5 = (void *)a1->f0x280_64;
    if (v4 != 0) {
        v6 = (uint64_t)v4 << 3;
        do {
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
            if (v7 != NULL) {
                sub_1450cb0e0(v7, v5);
            }
            *(uint64_u *)v5 = 0;
            v5 = ((char *)(v5)) + 8;
            v6 = v6 - 8;
        } while (v6 != 0);
        v5 = (void *)a1->f0x280_64;
    }
    a1->f0x27c_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x280_64 = 0;
    a1->f0x278_32 = 0;
    v8 = (void *)a1->f0x290_64;
    v9 = a1->f0x28c_32;
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 3;
        do {
            v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
            if (v11 != NULL) {
                sub_1450cb0e0(v11, v8);
            }
            *(uint64_u *)v8 = 0;
            v8 = ((char *)(v8)) + 8;
            v10 = v10 - 8;
        } while (v10 != 0);
        v8 = (void *)a1->f0x290_64;
    }
    a1->f0x28c_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a1->f0x290_64 = 0;
    a1->f0x288_32 = 0;
    return;
}
