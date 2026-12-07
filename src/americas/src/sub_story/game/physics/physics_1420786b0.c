#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420786b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/audio/audio_14067b730.h"
#include "americas/src/sub_story/game/script/script_14089a1c0.h"
#include "americas/src/sub_story/game/audio/audio_140b71780.h"
#include "americas/src/sub_story/game/physics/physics_142078890.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_1420786b0(void *a1)
{
    uint32_t v1, v2, v3, v4, v6, v7, v8, v11, v12, v13, v16, v19, v20, v21, v24, v26, v27;
    struct s_145560970_0 *v5;
    uint64_t v9, v10, v14, v17, v22, v23;
    void *v15, *v25;
    struct s_1420786b0_32 *v18;
    uint8_t local_b0[28];
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = *(uint32_u *)&g_14a4a0434;
    *(ptr_u *)local_b0 = a1;
    *(ptr_u *)&local_b0[8] = (void *)sub_140b71780;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[24] = 4;
    *(uint64_u *)&local_68[32] = 0;
    *(uint32_u *)&local_68[8] = 4;
    *(uint32_u *)&local_b0[16] = 1;
    *(uint64_u *)&local_68[16] = 0x400000010;
    *(uint32_u *)&local_b0[20] = v1;
    v2 = v1 < 6 ? v1 : 6;
    *(uint32_u *)&local_b0[24] = 0;
    *(uint32_u *)a1 = 0;
    if (v1 < 2) {
        v3 = 1;
    } else {
        v4 = v2 - 1;
        do {
            v5 = *(ptr_u *)&g_14a210cb0;
            *(ptr_u *)local_88 = local_b0;
            *(ptr_u *)&local_88[8] = (void *)sub_142078890;
            *(ptr_u *)&local_88[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            sub_1400548c0(v5, local_8c, local_88, local_68);
            v4 = v4 - 1;
        } while (v4 != 0);
        a1 = *(ptr_u *)local_b0;
        v3 = *(uint32_u *)&local_b0[16];
    }
    v6 = atomic_add32((uint64_t)a1, v3);
    v7 = *(uint32_u *)&local_b0[20];
    if (v6 >= v7) {
        return;
    }
    v8 = v7;
    v9 = v6;
    do {
        v10 = *(uint32_u *)&local_b0[16];
        v11 = v8 + *(uint32_u *)&local_b0[24];
        v12 = v10 + v9;
        v13 = (v12 < v11 ? v12 : v11) - 1;
        if ((uint32_t)v9 > v13) goto continue_b16;
        v14 = *(uint64_u *)&local_b0[8];
        v15 = *(ptr_u *)&g_14a4a0438;
        do {
            v16 = *(uint32_u *)(v15 + ((uint64_t)(uint32_t)v9 << 2));
            v17 = (uint64_t)v16 & 0x1ffff;
            if (v17 == 0x1ffff) goto continue_b14;
            v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
            if (v18 == NULL) goto continue_b14;
            v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
            if (((v19 >> 17) & 0x3ff) != v16 >> 22) goto continue_b14;
            v20 = v18->f0x30_32;
            v21 = v19 & v20;
            if (v21 != v20) goto continue_b14;
            v22 = v18->f0x0_64;
            if (v22 != 0) {
                v23 = (uint32_t)v17 * v18->f0x8_32;
                ((fn_t)v14)(v22 + v23, v23, v18, v21);
                v15 = *(ptr_u *)&g_14a4a0438;
            }
        continue_b14:
            v24 = (uint32_t)v9 + 1;
            v9 = v24;
        } while (v24 <= v13);
        v10 = *(uint32_u *)&local_b0[16];
    continue_b16:
        v25 = *(ptr_u *)local_b0;
        v26 = atomic_add32((uint64_t)v25, (uint32_t)v10);
        v27 = *(uint32_u *)&local_b0[20];
        v8 = v27;
        v9 = v26;
    } while (v26 < v8);
    return;
}
