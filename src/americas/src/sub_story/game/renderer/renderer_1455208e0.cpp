#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455208e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030bd60.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1465cf8b0::ctor()
{
    uint32_t v1, v3, v7, v9;
    uint64_t v2, v6, v8, v12, v13;
    struct s_1455208e0_32 *v4, *v5;
    struct s_1455208e0_33 *v10, *v11;

    this->vt = ((struct class_1465cf8b0_vtbl *)((void *)&g_1465cf8b0));
    v1 = this->f0x50_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1455208e0_32 *)(*(ptr_u *)(this->f0x48_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1455208e0_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x50_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x48_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x48_64 = 0;
    this->f0x58_32 = 0;
    this->f0x50_32 = 0;
    v7 = this->f0x38_32;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = ((struct s_1455208e0_33 *)(*(ptr_u *)(this->f0x30_64 + (v8 << 3))));
            if (v10 == NULL) goto continue_b13;
            do {
                v11 = (struct s_1455208e0_33 *)v10->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 24);
                v10 = v11;
            } while (v10 != NULL);
            v9 = this->f0x38_32;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v12 = this->f0x30_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x30_64 = 0;
    this->f0x40_32 = 0;
    this->f0x38_32 = 0;
    this->f0x24_32 = 0;
    v13 = this->f0x28_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor_2(); return;
}
