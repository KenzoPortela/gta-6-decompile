#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14409a100.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_140825ed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"

void *sub_14409a100(void)
{
    uint64_t v1, v2, v3, v4, v8, v9, v12, v13, v14;
    void *v5, *v7, *v11, *v15, *v16;
    int32_t v6, v10;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        return ((void *)(sub_144d9c140(16, 96)));
    }
    v2 = *(uint64_u *)&g_149e4ff20;
    v3 = (v2 + 15) & 0xfffffffffffffff0;
    v4 = v3 - v2;
    if (v3 + 96 > *(uint64_u *)&g_149e4ff28) {
        __trap("bp");
    }
    v5 = (void *)(v3 + *(uint64_u *)&g_149e4ff18);
    sub_144ec6720();
    v6 = *(uint32_u *)&g_149e4ff10;
    v7 = *(ptr_u *)&g_149e4ff08;
    v8 = v4 + 96;
    if ((uint32_t)v6 != *(uint32_u *)&g_149e4ff14) {
        v9 = (uint32_t)v6;
    } else {
        v10 = v6 + 16;
        if (v6 == -16) {
            v11 = NULL;
            v12 = 0;
        } else {
            v11 = (void *)sub_144d9c140(8, ((int64_t)v10 << 3) + ((int64_t)v10 << 4));
            v12 = v10;
        }
        v13 = ((int64_t)v6 << 3) + ((int64_t)v6 << 4);
        memcpy(v11, v7, v13);
        v14 = (v12 << 3) + (v12 << 4);
        do {
            v15 = ((char *)(v11)) + v13;
            if (v15 != NULL) {
                *(uint128_u *)v15 = 0;
                *(uint8_t *)(((char *)(v15)) + 16) = 0;
            }
            v13 = v13 + 24;
        } while (v14 != v13);
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        *(uint32_u *)&g_149e4ff14 = v10;
        *(ptr_u *)&g_149e4ff08 = v11;
        v9 = *(uint32_u *)&g_149e4ff10;
        v7 = v11;
    }
    *(uint32_u *)&g_149e4ff10 = v9 + 1;
    v16 = ((char *)(v7)) + (uint64_t)(uint32_t)v9 * 24;
    *(ptr_u *)v16 = v5;
    *(uint64_u *)(((char *)(v16)) + 8) = v8;
    *(uint8_t *)(((char *)(v16)) + 16) = 1;
    *(uint32_u *)(((char *)(v16)) + 17) = v1;
    *(uint32_u *)(((char *)(v16)) + 20) = (uint32_t)(v1 >> 24);
    ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v1, (uint8_t)(uint32_t)(v1 >> 24));
    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v8;
    return v5;
}

struct class_1465a2bb0 *class_1465a2bb0::ctor()
{
    ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->ctor(9);
    this->vt = ((struct class_1465a2bb0_vtbl *)((void *)&g_1465a2bb0));
    return this;
}

struct class_1465a2bb0 *class_1465a2bb0::vf0()
{
    struct class_1465a2bb0 *v1;
    v256_t v2;

    v1 = (struct class_1465a2bb0 *)sub_14409a100();
    if (v1 != NULL) {
        ((struct class_1465a28e0 *)((struct class_1465a28e0 *)v1))->ctor_2(this);
        v1->vt = ((struct class_1465a2bb0_vtbl *)((void *)&g_1465a2bb0));
        v2 = *(v256_u *)(((char *)((void *)this)) + 56);
        *(v256_u *)(((char *)((void *)v1)) + 24) = *(v256_u *)(((char *)((void *)this)) + 24);
        *(v256_u *)(((char *)((void *)v1)) + 56) = v2;
        v1->f0x58_64 = this->f0x58_64;
    }
    return v1;
}
