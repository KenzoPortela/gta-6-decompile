#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144094920.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194af0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b60.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a79c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_144090b10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1440946f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

uint64_t class_1465a3960::vf1()
{
    struct class_1465a3960 *self = this;
    struct s_144094920_32 *v1;
    uint64_t v2, v3, v4, v7, v8, v11, v12, v13, v18, v19, v20, v24, v25, v26, v30, v33, v36, v37, v38,
        v39, v42, v44;
    int32_t v5, v9, v27;
    void *v6, *v10, *v14, *v15, *v21, *v23, *v28, *v29, *v32, *v35, *v40, *v41, *v43;
    uint32_t v16, v17, v22, v31, v34;
    uint8_t local_5f[7];
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v1 = (struct s_144094920_32 *)sub_144d9c140(16, 32);
    } else {
        v2 = *(uint64_u *)&g_149e4ff20;
        v3 = (v2 + 15) & 0xfffffffffffffff0;
        v4 = v3 - v2;
        if (v3 + 32 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v1 = (struct s_144094920_32 *)(v3 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v5 = *(uint32_u *)&g_149e4ff10;
        v6 = *(ptr_u *)&g_149e4ff08;
        v7 = v4 + 32;
        if ((uint32_t)v5 != *(uint32_u *)&g_149e4ff14) {
            v8 = (uint32_t)v5;
        } else {
            v9 = v5 + 16;
            if (v5 == -16) {
                v10 = NULL;
                v11 = 0;
            } else {
                v10 = (void *)sub_144d9c140(8, ((int64_t)v9 << 3) + ((int64_t)v9 << 4));
                v11 = v9;
            }
            v12 = ((int64_t)v5 << 3) + ((int64_t)v5 << 4);
            memcpy(v10, v6, v12);
            v13 = (v11 << 3) + (v11 << 4);
            do {
                v14 = ((char *)(v10)) + v12;
                if (v14 != NULL) {
                    *(uint128_u *)v14 = 0;
                    *(uint8_t *)(((char *)(v14)) + 16) = 0;
                }
                v12 = v12 + 24;
            } while (v13 != v12);
            if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
            *(uint32_u *)&g_149e4ff14 = v9;
            *(ptr_u *)&g_149e4ff08 = v10;
            v8 = *(uint32_u *)&g_149e4ff10;
            v6 = v10;
        }
        *(uint32_u *)&g_149e4ff10 = v8 + 1;
        v15 = ((char *)(v6)) + (uint64_t)(uint32_t)v8 * 24;
        *(ptr_u *)v15 = v1;
        *(uint64_u *)(((char *)(v15)) + 8) = v7;
        *(uint8_t *)(((char *)(v15)) + 16) = 1;
        v16 = *(uint32_u *)local_5f;
        v17 = *(uint32_u *)&local_5f[3];
        *(uint32_u *)(((char *)(v15)) + 17) = v16;
        *(uint32_u *)(((char *)(v15)) + 20) = v17;
        ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v16, (uint8_t)v17);
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v7;
    }
    sub_144094c60(v1);
    v18 = self->f0x8_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)self->f0x17_8 < 0 ? (uint64_t)&self->f0x8_64 : (v18 != 0 ? v18 : (uint64_t)&g_14678d1bb),   &v19);
    sub_1404610e0(v1, (uint32_t)v19);
    v20 = v1->f0x18_64;
    v21 = (void *)(v20 != 1 ? v20 + (uint64_t)v1 + 24 : 0);
    v22 = v1->f0x14_32;
    if (v22 != 0) {
        v23 = ((char *)(v21)) + ((uint64_t)v22 << 3);
        do {
            v24 = *(uint64_u *)v21;
            v25 = v24 + (uint64_t)v21;
            if (((v25 == 0) | (v24 == 1)) != 0) goto continue_b27;
            v26 = *(uint64_u *)&g_149e4ff18;
            if (((v26 <= v25) & (v26 != 0) & (v26 + 0x1000000 > v25)) == 0) {
                sub_144d9c130(v25);
            } else {
                v27 = *(uint32_u *)&g_149e4ff10;
                if (v27 == 0) goto continue_b27;
                v28 = *(ptr_u *)&g_149e4ff08;
                v29 = v28;
                v30 = ((uint64_t)(uint32_t)v27 << 3) + ((uint64_t)(uint32_t)v27 << 4);
                for (;;) {
                    if (*(uint64_u *)v29 == v25) {
                        *(uint8_t *)(((char *)(v29)) + 16) = 0;
                        break;
                    }
                    if (v30 == 24) break;
                    v29 = ((char *)(v29)) + 24;
                    v30 = v30 - 24;
                }
                if (v27 < 1) goto continue_b27;
                v31 = v27 - 1;
                v32 = ((char *)(v28)) + (uint64_t)v31 * 24;
                if (*(uint64_u *)v32 == v25) {
                    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v32)) + 8);
                    *(uint32_u *)&g_149e4ff10 = v31;
                }
            }
        continue_b27:
            sub_140194af0(v21);
            v21 = ((char *)(v21)) + 8;
        } while (v21 != v23);
    }
    v1->f0x14_32 = 0;
    v33 = self->f0x20_64;
    v34 = self->f0x1c_32;
    v35 = (void *)(v33 != 1 ? v33 + (uint64_t)self + 32 : 0);
    if (v34 == 0) {
        return (uint64_t)v1;
    }
    local_50 = (uint64_t)v1;
    sub_14408b020(((struct s_140194bd0_0 *)(((char *)((void *)v1)) + 16)), v34);
    v36 = v1->f0x18_64;
    local_58 = v34;
    v37 = v36 == 1 ? 0 : (uint64_t)&v1->f0x18_64 + v36;
    v38 = (uint64_t)v34 << 3;
    v39 = 0;
    v40 = v35;
    do {
        v41 = (void *)(v37 + v39);
        if (v41 != NULL) {
            *(uint64_u *)v41 = 1;
            v42 = *(uint64_u *)(((char *)(v35)) + v39);
            v43 = ((char *)(v40)) + v42;
            v44 = v42 != 1 ? (uint64_t)v43 : 0;
            sub_1402a79c0(v41, ((void *)((uint8_t)sub_1402a6b60(((void *)(v42 == 1 ? v42 : (uint64_t)v43 - (uint64_t)local_48))) == 0 ? (uint64_t)&g_14678d1ba : v44)));
        }
        v39 = v39 + 8;
        v40 = ((char *)(v40)) + 8;
    } while (v38 != v39);
    v1 = (struct s_144094920_32 *)local_50;
    v1->f0x14_32 = local_58;
    return (uint64_t)v1;
}

struct class_14659e650 *class_1465a3960__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cab940));
}

void sub_144094c60(struct s_144090b10_0 *a1)
{
    sub_144090b10(a1, 0, 26); return;
}
