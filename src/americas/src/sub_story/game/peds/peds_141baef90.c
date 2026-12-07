#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141baef90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/physics/physics_145515410.h"

void sub_141baef90(struct s_141baef90_0 *a1, void *a2)
{
    void *v1, *v5, *v6, *v7, *v21, *v22;
    struct s_141baef90_34 *v2;
    uint32_t v3, v4, v10, v12, v18, v25;
    uint16_t v8, v9, v11, v26, v27;
    struct s_141baef90_32 *v13;
    uint64_t v14, v15, v16, v19, v24;
    bool v17;
    uint8_t v20;
    struct s_141baef90_33 *v23;

    if (a1->f0x8_64 == (uint64_t)a2) {
        return;
    }
    sub_140004b40(&g_14abbf350);
    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbf370;
        v3 = a1->f0x0_16;
        v4 = v2->f0x8_32;
        v5 = (void *)v2->f0x28_64;
        v6 = (void *)v2->f0x0_64;
        v7 = (void *)(((uint32_t)*(uint8_t *)(v5 + (v3 >> 3)) >> (v3 & 7)) & 1 ? v4 * v3 + (uint64_t)v6 : 0);
        v8 = *(uint16_u *)(v7 + 8);
        if (v8 == 0xffff) {
            v9 = *(uint16_u *)(v7 + 10);
            *(uint16_u *)v1 = v9;
            v10 = v9;
        } else {
            v11 = *(uint16_u *)(v7 + 10);
            *(uint16_u *)((((uint32_t)*(uint8_t *)(v5 + ((uint32_t)v8 >> 3)) >> ((uint32_t)v8 & 7)) & 1 ? (uint64_t)v6 + v4 * v8 : 0) + 10) = v11;
            v10 = v11;
        }
        if ((uint16_t)v10 != 0xffff) {
            v12 = (uint16_t)v10;
            *(uint16_u *)((((uint32_t)*(uint8_t *)(v5 + (v12 >> 3)) >> (v10 & 7)) & 1 ? v12 * v2->f0x8_32 + v2->f0x0_64 : 0) + 8) = v8;
        }
        sub_145515410(v2, v7);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v7);
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    if (a2 == NULL) {
        sub_144d9dab0(&g_14abbf350); return;
    }
    v13 = *(ptr_u *)&g_14abbf370;
    v14 = v13->f0x20_64;
    for (;;) {
        if ((uint32_t)v14 == -2) break;
        v15 = *(uint32_u *)(v13->f0x0_64 + v13->f0x8_32 * (uint32_t)v14) | (v14 & 0xffffffff00000000);
        v16 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v15);
        v17 = v14 == v16;
        if (v14 == v16) {
            v18 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
            v19 = v13->f0x28_64 + ((uint32_t)v14 >> 3);
            v20 = atomic_or8(v19, (uint8_t)((uint32_t)1 << ((uint8_t)v14 & 7)));
            v21 = (void *)v13->f0x0_64;
            if (v21 == NULL) break;
            v22 = v21 + v13->f0x8_32 * (uint32_t)v14;
            if (v13->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v13, v22, 1);
            }
            sub_1450cb0c0(v22, (void *)a1 + 8, *(uint16_u *)a2);
            v23 = *(ptr_u *)&g_14abbf370;
            v24 = v23->f0x0_64;
            v25 = v23->f0x8_32;
            v26 = ((uint64_t)v22 - v24) / v25;
            v27 = *(uint16_u *)a2;
            if (v27 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v23->f0x28_64 + ((uint32_t)v27 >> 3)) >> ((uint32_t)v27 & 7)) & 1 ? v24 + v25 * v27 : 0) + 8) = v26;
            }
            *(uint16_u *)a2 = v26;
            a1->f0x0_16 = v26;
            sub_144d9dab0(&g_14abbf350); return;
        }
        v14 = v17 ? v14 : v16;
    }
    __trap("bp");
}
