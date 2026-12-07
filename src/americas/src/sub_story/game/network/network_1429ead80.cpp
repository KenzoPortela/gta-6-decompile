#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1429ead80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"

struct class_14630a120 *class_14630a120::ctor(uint32_t a2, uint32_t a3)
{
    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(50, a3);
    this->vt = ((struct class_14630a120_vtbl *)((void *)&g_14630a120));
    this->f0x38_32 = a2;
    return this;
}

struct class_14630a120 *class_14630a120::vf3()
{
    uint32_t v1, v3, v4, v5, v13;
    struct s_1429eadb0_32 *v2;
    struct s_1429eadb0_33 *v6;
    struct s_1429eadb0_34 *v7;
    uint64_t v8, v9, v10, v11, v14, v17;
    bool v12;
    void *v15;
    struct class_14630a120 *v16;

    v1 = this->f0x38_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149df7ab0));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_1429eadb0_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    } else {
        v6 = NULL;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24d78));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0xfffffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0xffffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((struct class_14630a120 *)(((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8));
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            if (v6 == NULL) {
                v17 = 0xffffffff;
            } else {
                v17 = v6->f0xa0_32;
            }
            ((struct class_14630a120 *)(v16))->ctor(this->f0x38_32, v17);
            return v16;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}
