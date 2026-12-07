#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1440928a0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_144090b10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144092750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct s_1402a6b50_0 *class_1465a3a80::vf1()
{
    struct class_1465a3a80 *self = this;
    uint64_t v1, v3, v4, v5, v8, v9, v12, v13, v14, v17, v18, v19, v21, v22, v23, v24, v25;
    struct s_1440928a0_16 *v2;
    int32_t v6, v10;
    void *v7, *v11, *v15, *v16, *v26;
    uint32_t v20;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v2 = (struct s_1440928a0_16 *)sub_144d9c140(16, 32);
    } else {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 15) & 0xfffffffffffffff0;
        v5 = v4 - v3;
        if (v4 + 32 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v2 = (struct s_1440928a0_16 *)(v4 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v6 = *(uint32_u *)&g_149e4ff10;
        v7 = *(ptr_u *)&g_149e4ff08;
        v8 = v5 + 32;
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
        *(ptr_u *)v16 = v2;
        *(uint64_u *)(((char *)(v16)) + 8) = v8;
        *(uint8_t *)(((char *)(v16)) + 16) = 1;
        *(uint32_u *)(((char *)(v16)) + 17) = v1;
        *(uint32_u *)(((char *)(v16)) + 20) = (uint32_t)(v1 >> 24);
        ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v1, (uint8_t)(uint32_t)(v1 >> 24));
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v8;
    }
    sub_144092ab0(v2);
    v17 = self->f0x8_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)self->f0x17_8 < 0 ? (uint64_t)&self->f0x8_64 : (v17 != 0 ? v17 : (uint64_t)&g_14678d1bb),   &v18);
    sub_1404610e0(v2, (uint32_t)v18);
    v2->f0x14_32 = 0;
    v19 = self->f0x20_64;
    v20 = self->f0x1c_32;
    v21 = v19 != 1 ? v19 + (uint64_t)self + 32 : 0;
    if (v20 == 0) {
        return v2;
    }
    sub_14408bc40(((struct s_140194bd0_0 *)(((char *)((void *)v2)) + 16)), v20);
    v22 = v2->f0x18_64;
    v23 = v22 == 1 ? 0 : v22 + (uint64_t)v2 + 24;
    v24 = (uint64_t)v20 << 3;
    v25 = 0;
    do {
        v26 = (void *)(v23 + v25);
        if (v26 != NULL) {
            *(uint64_u *)v26 = *(uint64_u *)(v21 + v25);
        }
        v25 = v25 + 8;
    } while (v24 != v25);
    v2->f0x14_32 = v20;
    return v2;
}

struct class_14659e650 *class_1465a3a80__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cabf98));
}

void sub_144092ab0(struct s_144090b10_0 *a1)
{
    sub_144090b10(a1, 0, 35); return;
}
