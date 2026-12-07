#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d55450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/peds/peds_140432210.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71680.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_140d55450(uint8_t a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v14, v15, v16, v19, v22, v23, v24, v27, v29, v30;
    struct s_145560970_0 *v7;
    uint64_t v12, v13, v17, v20, v25, v26;
    void *v18, *v28;
    struct s_140d55450_32 *v21;
    uint8_t local_b0[28];
    uint8_t local_8c[4];
    uint8_t local_88[40];
    uint8_t local_60[32];

    v1 = *(uint32_u *)&g_14a4a0424;
    v2 = *(uint32_u *)(g_14652b668 + ((uint64_t)a1 << 2));
    v3 = (uint32_t)(v1 + (uint64_t)v2 - 1) / v2;
    *(uint128_t *)local_88 = 0;
    *(ptr_u *)local_b0 = a3;
    *(uint64_u *)&local_b0[8] = a2;
    *(uint32_u *)&local_b0[16] = v2;
    *(uint32_u *)&local_b0[20] = v1;
    *(uint32_u *)&local_b0[24] = 0;
    *(uint64_u *)&local_88[16] = 0x400000005;
    *(uint32_u *)&local_88[24] = 4;
    *(uint64_u *)&local_88[32] = 0;
    *(uint32_u *)&local_88[8] = 4;
    v4 = v3 < 6 ? v3 : 6;
    if (((a1 != 2) & (v1 < 21)) == 0) {
        *(uint32_u *)&local_88[16] = 16;
    }
    *(uint32_u *)a3 = 0;
    if (v3 < 2) {
        v5 = v2;
    } else {
        v6 = 1;
        do {
            v7 = *(ptr_u *)&g_14a210cb0;
            *(ptr_u *)local_60 = local_b0;
            *(ptr_u *)&local_60[8] = (void *)sub_140b71680;
            *(ptr_u *)&local_60[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1400548c0(v7, local_8c, local_60, local_88);
            v8 = v6 + 1;
            v6 = v8;
        } while (v6 < v4);
        a3 = *(ptr_u *)local_b0;
        v5 = *(uint32_u *)&local_b0[16];
    }
    v9 = atomic_add32((uint64_t)a3, v5);
    v10 = *(uint32_u *)&local_b0[20];
    if (v9 >= v10) {
        return;
    }
    v11 = v10;
    v12 = v9;
    do {
        v13 = *(uint32_u *)&local_b0[16];
        v14 = v11 + *(uint32_u *)&local_b0[24];
        v15 = v13 + v12;
        v16 = (v15 < v14 ? v15 : v14) - 1;
        if ((uint32_t)v12 > v16) goto continue_b18;
        v17 = *(uint64_u *)&local_b0[8];
        v18 = *(ptr_u *)&g_14a4a0428;
        do {
            v19 = *(uint32_u *)(v18 + ((uint64_t)(uint32_t)v12 << 2));
            v20 = (uint64_t)v19 & 0x1ffff;
            if (v20 == 0x1ffff) goto continue_b16;
            v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
            if (v21 == NULL) goto continue_b16;
            v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
            if (((v22 >> 17) & 0x3ff) != v19 >> 22) goto continue_b16;
            v23 = v21->f0x30_32;
            v24 = v22 & v23;
            if (v24 != v23) goto continue_b16;
            v25 = v21->f0x0_64;
            if (v25 != 0) {
                v26 = (uint32_t)v20 * v21->f0x8_32;
                ((fn_t)v17)(v25 + v26, v26, v21, v24);
                v18 = *(ptr_u *)&g_14a4a0428;
            }
        continue_b16:
            v27 = (uint32_t)v12 + 1;
            v12 = v27;
        } while (v27 <= v16);
        v13 = *(uint32_u *)&local_b0[16];
    continue_b18:
        v28 = *(ptr_u *)local_b0;
        v29 = atomic_add32((uint64_t)v28, (uint32_t)v13);
        v30 = *(uint32_u *)&local_b0[20];
        v11 = v30;
        v12 = v29;
    } while (v29 < v11);
    return;
}
