#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142e7bd80.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435b8d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

struct class_14638d738 *class_14638d738::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_14638d738::dtor()
{
    uint32_t v1, v6, v13, v15;
    void *v2, *v5, *v7, *v10;
    uint64_t v3, v4, v8, v9, v14, v18, v19;
    struct s_1435b8d00_0 *v11;
    struct s_144fb0030_0 *v12;
    struct s_142e7bdb0_32 *v16, *v17;

    this->vt = ((struct class_14638d738_vtbl *)((void *)&g_14638d738));
    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            VCALL(v5, 5)(v5);
            v4 = v4 + 8;
        } while (v3 != v4);
        v6 = this->f0x1c_32;
        if (v6 != 0) {
            v7 = (void *)this->f0x20_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                v10 = *(ptr_u *)(((char *)(v7)) + v9);
                if (v10 != NULL) {
                    VCALL(v10, 0)(v10, 1);
                }
                v9 = v9 + 8;
            } while (v8 != v9);
        }
    }
    v11 = (struct s_1435b8d00_0 *)this->f0x10_64;
    if (v11 != NULL) {
        sub_1435b8d00(v11);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 48);
    }
    this->f0x10_64 = 0;
    v12 = (struct s_144fb0030_0 *)this->f0x8_64;
    if (v12 != NULL) {
        sub_144fb0030(v12);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 64);
    }
    this->f0x8_64 = 0;
    v13 = this->f0x30_32;
    if (v13 != 0) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = ((struct s_142e7bdb0_32 *)(*(ptr_u *)(this->f0x28_64 + (v14 << 3))));
            if (v16 == NULL) goto continue_b17;
            do {
                v17 = (struct s_142e7bdb0_32 *)v16->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 24);
                v16 = v17;
            } while (v16 != NULL);
            v15 = this->f0x30_32;
        continue_b17:
            v14 = v14 + 1;
        } while (v14 < v15);
    }
    v18 = this->f0x28_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    this->f0x28_64 = 0;
    this->f0x38_32 = 0;
    this->f0x30_32 = 0;
    this->f0x1c_32 = 0;
    v19 = this->f0x20_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return;
}
