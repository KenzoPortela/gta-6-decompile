#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442eb800.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/audio/audio_14519eab0.h"

struct class_1465caac0 *class_1465d5b20__vf4(uint64_t a1, struct s_1442eb8a0_1 *a2)
{
    struct s_1442eb800_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465caac0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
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
            v10 = ((struct class_1465caac0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465caac0 *)(v10))->ctor(a2);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465caac0 *class_1465caac0::ctor(struct s_1442eb8a0_1 *a2)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    ((struct class_14647b600 *)((struct class_14647b600 *)this))->ctor(a2);
    this->vt = ((struct class_1465caac0_vtbl *)((void *)&g_1465caac0));
    this->f0x30_16 = 0;
    this->f0x28_64 = 0;
    this->f0x34_64 = 0x8451f94f;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_32 = 0xffffffff;
    this->f0x54_64 = 0;
    this->f0x5c_32 = 0;
    this->f0x60_8 = (this->f0x60_8 & 0xe0) | 8;
    for (;;) {
        v1 = a2->f0xc_32;
        if (v1 == 0) goto continue_b6;
        v2 = (void *)a2->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x29432610)   != 0) {
                    this->f0x20_64 = (uint64_t)v5;
                    return this;
                }
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    continue_b6:
        a2 = (struct s_1442eb8a0_1 *)a2->f0x28_64;
        if (a2 == NULL) {
            v5 = NULL;
            break;
        }
    }
    this->f0x20_64 = (uint64_t)v5;
    return this;
}
