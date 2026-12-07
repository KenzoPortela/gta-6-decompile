#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a54f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_1461f6570 *class_1461f6570::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void class_1461f6570::dtor()
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4, v7, v8, v9;
    struct s_1450cb0e0_0 *v6;

    this->vt = ((struct class_1461f6570_vtbl *)((void *)&g_1461f6570));
    v1 = (void *)this->f0x50_64;
    v2 = this->f0x4c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 == NULL) goto continue_b14;
            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
            if (v6 != NULL) {
                sub_1450cb0e0(v6, v5);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
        continue_b14:
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x50_64;
    }
    this->f0x4c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v7 = this->f0x40_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v8 = this->f0x30_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0xc_32 = 0;
    v9 = this->f0x10_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}
