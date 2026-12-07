#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446eb8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_1422390c0.h"
#include "americas/src/sub_story/game/peds/peds_142d34b00.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"

struct class_146665bd0 *class_146665bd0::ctor(struct s_1400016d0_33 *a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a5;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146665bd0_vtbl *)((void *)&g_146665bd0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    ((struct class_14666d538 *)((struct class_14666d538 *)((uint64_t)this + 288)))->ctor(a2);
    this->f0x400_8 = a3;
    this->f0x404_32 = a4;
    this->f0x408_32 = v1;
    *(uint128_t *)(((char *)((void *)this)) + 1040) = 0;
    this->f0x420_64 = 0x1ffff;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 4;
    if ((*(uint8_t *)&g_14a955010 & 0x10) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955010, 16);
    }
    if ((*(uint8_t *)&g_14a955090 & 0x10) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955090, 16);
    }
    return this;
}

struct class_146665bd0 *class_146665bd0::vf4()
{
    struct s_1446eb9c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v13, v15;
    bool v6;
    uint32_t v7, v11, v12, v18, v19;
    void *v9;
    struct class_146665bd0 *v10;
    uint8_t v14;
    struct s_14385fd80_1 *v16;
    struct s_1446eb9c0_33 *v17;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146665bd0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x160_32;
            v12 = this->f0x408_32;
            v13 = this->f0x404_32;
            v14 = this->f0x400_8;
            v15 = (uint64_t)v11 & 0x1ffff;
            if (v15 == 0x1ffff) {
                v16 = NULL;
            } else {
                v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                if (v17 == NULL) {
                    v16 = NULL;
                } else {
                    v18 = v17->f0x30_32;
                    v19 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
                    v16 = (struct s_14385fd80_1 *)((((v11 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * (uint32_t)v15 + v17->f0x0_64 : 0);
                }
            }
            ((struct class_146665bd0 *)(v10))->ctor(v16, v14, v13, v12);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
