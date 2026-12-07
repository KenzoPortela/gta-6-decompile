#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e33a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140c12350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_146207e90 *class_146207e90::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v5, v8, v11, v12;
    uint16_t v2, v9;
    void *v3, *v6, *v7, *v10, *v13;
    struct s_1450cb0e0_0 *v14;

    this->vt = ((struct class_146207e90_vtbl *)((void *)&g_146207e90));
    v1 = this->f0x18_64;
    if (v1 != 0) {
        ((fn_t)v1)(this->f0x20_64);
    }
    v2 = this->f0x4a_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x40_64;
        v4 = (uint32_t)v2 << 5;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            v7 = ((char *)(v6)) + 8;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(((char *)(v6)) + 16) = 0;
            v5 = v5 + 32;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    v9 = this->f0x3a_16;
    if (v9 != 0) {
        v10 = (void *)this->f0x30_64;
        v11 = (uint32_t)v9 << 3;
        v12 = 0;
        do {
            v13 = ((char *)(v10)) + v12;
            v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)v13));
            if (v14 != NULL) {
                sub_1450cb0e0(v14, v13);
            }
            v12 = v12 + 8;
            *(uint64_u *)v13 = 0;
        } while (v11 != v12);
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
