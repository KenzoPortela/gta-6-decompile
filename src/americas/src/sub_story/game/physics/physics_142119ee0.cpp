#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142119ee0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"

struct class_1465a1bc0 *class_1465a1bc0::ctor_5(struct s_1400ebd90_0 *a2, uint32_t a3)
{
    void *v1, *v5, *v6;
    struct s_142119ee0_33 *v2;
    int32_t v3;
    uint64_t v4, v9, v10;
    struct s_142119ee0_34 *v7;
    bool v8;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x1c_32 = a3;
    this->f0x20_32 = a2->f0x300_32;
    this->vt = ((struct class_1465a1bc0_vtbl *)((void *)&g_1465a1bc0));
    v1 = *(ptr_u *)(a2->f0x2f8_64 + 8);
    v2 = (struct s_142119ee0_33 *)sub_144f70230(((void *)(a2->f0x108_64)), v1, a3);
    v3 = v2->f0x6c_32;
    if (v3 < 1) {
        return this;
    }
    v4 = 14;
    for (;;) {
        v5 = ((char *)((void *)v2)) + (v4 << 3);
        v6 = *(ptr_u *)v5;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 3))(v6, v1)   != 2) {
            v7 = NULL;
        } else {
            v7 = ((struct s_1400ebf50_33 *)(*(ptr_u *)v5));
        }
        v8 = v7 == NULL;
        v1 = (void *)((__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)v8);
        if (((v4 - 13 < (uint64_t)v3) & v8) != 0) {
            v4 = v4 + 1;
        } else {
            break;
        }
    }
    if (!v8) {
        v9 = (uint64_t)v7 + 16;
        if (v7->f0x18_16 == 0) {
            v1 = (void *)v7->f0x8_64;
            v9 = v1 != NULL ? (uint64_t)v1 : v9;
        }
        v10 = *(uint64_u *)v9;
        this->f0x18_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 4))(v7, v1);
        this->f0x10_64 = v10;
    }
    return this;
}
