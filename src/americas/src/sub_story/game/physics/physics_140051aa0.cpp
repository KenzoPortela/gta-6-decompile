#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140051aa0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"

void class_14638d530::vf4()
{
    uint32_t v1, v4, v5, v6, v9, v12;
    struct s_140051aa0_32 *v2;
    void *v3;
    uint64_t v7, v10;
    struct s_140051aa0_33 *v8;
    struct s_140051aa0_35 *v11;

    ((struct class_14651d140 *)((struct class_14651d140 *)this))->vf4();
    v1 = this->f0x640_32;
    if (v1 == 0) {
        return;
    }
    if (this->f0x646_8 == 1) {
        v2 = (struct s_140051aa0_32 *)sub_144febb80(((char *)((void *)this)) + 48);
        v3 = (void *)v2->f0xc0_64;
        v4 = v2->f0xc8_32;
        v5 = 0;
        v6 = v1;
        for (;;) {
            v7 = (uint64_t)v3 + v5 + 16;
            v8 = ((struct s_140051aa0_33 *)(*(ptr_u *)v7));
            if (v8 != NULL) {
                v8->f0x20_32 = 1;
                v8->f0x18_32 = 0xffffffff;
                v8->f0x0_64 = 0;
                *(uint64_u *)v7 = 0;
            }
            v5 = v5 + v4;
            v9 = v6 - 1;
            if (v6 == 1) {
                return;
            }
            v6 = v9;
        }
    }
    v10 = this->f0x30_64 + 16;
    v11 = ((struct s_140051aa0_33 *)(*(ptr_u *)v10));
    if (v11 != NULL) {
        v11->f0x20_32 = 1;
        v11->f0x18_32 = 0xffffffff;
        v11->f0x0_64 = 0;
        *(uint64_u *)v10 = 0;
    }
    if (v1 != 1) {
        v12 = v1 - 1;
        do {
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    return;
}

void class_14651d140::vf4()
{
    this->f0xc_32 = 3;
    return;
}
