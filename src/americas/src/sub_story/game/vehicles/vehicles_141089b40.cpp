#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089d00.h"
#include "americas/src/sub_story/game/peds/peds_141089da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089e50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"

void class_146562c70::dtor()
{
    uint32_t v1, v3, v7, v9;
    uint64_t v2, v6, v8, v12, v13, v16, v17;
    struct s_141089b40_32 *v4, *v5;
    struct s_141089b40_33 *v10, *v11;
    struct s_141089b40_34 *v14;
    uint16_t v15;

    this->vt = ((struct class_146562c70_vtbl *)((void *)&g_146562c70));
    this->f0x8_64 = (uint64_t)&g_146562c88;
    sub_141089e50(((struct s_141089d00_0 *)(this)));
    sub_141089d00(((struct s_141089d00_0 *)(this)));
    v1 = this->f0x78_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_141089b40_32 *)(*(ptr_u *)(this->f0x70_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_141089b40_32 *)v4->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x78_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x70_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x70_64 = 0;
    this->f0x80_32 = 0;
    this->f0x78_32 = 0;
    v7 = this->f0x60_32;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = ((struct s_141089b40_33 *)(*(ptr_u *)(this->f0x58_64 + (v8 << 3))));
            if (v10 == NULL) goto continue_b12;
            do {
                v11 = (struct s_141089b40_33 *)v10->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 16);
                v10 = v11;
            } while (v10 != NULL);
            v9 = this->f0x60_32;
        continue_b12:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v12 = this->f0x58_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x58_64 = 0;
    this->f0x68_32 = 0;
    this->f0x60_32 = 0;
    sub_141089da0(((struct s_141089da0_0 *)(((char *)((void *)this)) + 64)));
    if (this->f0x4a_16 != 0) {
        v13 = this->f0x40_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    this->f0x18_64 = (uint64_t)&g_1466dff70;
    if (this->f0x30_64 != 0) {
        v14 = (struct s_141089b40_34 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 24)));
        if (v14 != NULL) {
            v15 = this->f0x28_16;
            if (v15 != 0) {
                v16 = 0;
                do {
                    sub_1453b5fd0(v14->f0x1790_32, ((void *)(v14->f0x1798_64)), *(uint32_u *)(this->f0x20_64 + (v16 << 2)), this->f0x30_64);
                    v16 = v16 + 1;
                } while (v15 != v16);
            }
        }
    }
    this->f0x28_16 = 0;
    this->f0x38_64 = 0;
    this->f0x18_64 = (uint64_t)&g_146187b70;
    if (this->f0x2a_16 != 0) {
        v17 = this->f0x20_64;
        if (v17 != 0) {
            sub_144d9c130(v17); return;
        }
    }
    return;
}
