#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1414e6d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049da60.h"
#include "americas/src/sub_story/game/audio/audio_14067b730.h"
#include "americas/src/sub_story/game/audio/audio_140b71780.h"
#include "americas/src/sub_story/game/physics/physics_140c0dba0.h"
#include "americas/src/sub_story/game/physics/physics_1420789f0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_1414e6d80(void *a1)
{
    uint64_t v1, v11, v12, v16, v17, v24, v25;
    uint32_t v2, v3, v4, v5, v6, v8, v9, v10, v13, v14, v15, v18, v20, v22, v23, v26, v28, v29;
    struct s_145560970_0 *v7;
    void *v19, *v27;
    struct s_1414e6d80_32 *v21;
    uint8_t local_b0[28];
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = sub_1414e6f90();
    v2 = *(uint32_u *)&g_14a4a0444 - *(uint32_u *)&g_14a4a0440;
    *(ptr_u *)local_b0 = a1;
    *(ptr_u *)&local_b0[8] = (void *)sub_140b71780;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_b0[16] = 1;
    *(uint32_u *)&local_68[24] = 4;
    *(uint64_u *)&local_68[32] = 0;
    *(uint32_u *)&local_68[8] = 4;
    *(uint64_u *)&local_68[16] = 0x400000010;
    v3 = v2 + 1;
    *(uint32_u *)&local_b0[20] = v3;
    *(uint32_u *)&local_b0[24] = v1;
    (void)(atomic_xchg32((uint64_t)a1, (uint32_t)v1));
    if (v3 < 2) {
        v4 = 1;
    } else {
        v5 = v3 < 6 ? v3 : 6;
        v6 = (v5 > 2 ? v5 : 2) - 1;
        do {
            v7 = *(ptr_u *)&g_14a210cb0;
            *(ptr_u *)local_88 = local_b0;
            *(ptr_u *)&local_88[8] = (void *)sub_1420789f0;
            *(ptr_u *)&local_88[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            sub_1400548c0(v7, local_8c, local_88, local_68);
            v6 = v6 - 1;
        } while (v6 != 0);
        a1 = *(ptr_u *)local_b0;
        v4 = *(uint32_u *)&local_b0[16];
    }
    v8 = atomic_add32((uint64_t)a1, v4);
    v9 = *(uint32_u *)&local_b0[20];
    if (v8 >= v9) {
        return;
    }
    v10 = v9;
    v11 = v8;
    do {
        v12 = *(uint32_u *)&local_b0[16];
        v13 = v10 + *(uint32_u *)&local_b0[24];
        v14 = v12 + v11;
        v15 = (v14 < v13 ? v14 : v13) - 1;
        if ((uint32_t)v11 > v15) goto continue_b15;
        v16 = *(uint64_u *)&local_b0[8];
        v17 = *(uint32_u *)&g_14926a99c;
        v18 = *(uint32_u *)&g_14926a988;
        v19 = *(ptr_u *)&g_14926a990;
        do {
            v20 = *(uint32_u *)(v19 + ((uint64_t)((uint32_t)v17 - ((uint32_t)(v17 + v11) < v18 ? 0 : v18) + (uint32_t)v11) << 2));
            if (v20 == 0x1ffff) goto continue_b13;
            v21 = *(ptr_u *)&g_14abbe2e8;
            v22 = v20 & 0x1ffff;
            v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
            if ((~v23 & v21->f0x30_32) != 0 || (v23 & 0x7fe0000) != (v20 & 0xfffe0000)) goto continue_b13;
            v24 = v21->f0x0_64;
            if (v24 != 0) {
                v25 = v22 * v21->f0x8_32;
                ((fn_t)v16)(v24 + v25, v17, v19, v25);
                v17 = *(uint32_u *)&g_14926a99c;
                v18 = *(uint32_u *)&g_14926a988;
                v19 = *(ptr_u *)&g_14926a990;
            }
        continue_b13:
            v26 = (uint32_t)v11 + 1;
            v11 = v26;
        } while (v26 <= v15);
        v12 = *(uint32_u *)&local_b0[16];
    continue_b15:
        v27 = *(ptr_u *)local_b0;
        v28 = atomic_add32((uint64_t)v27, (uint32_t)v12);
        v29 = *(uint32_u *)&local_b0[20];
        v10 = v29;
        v11 = v28;
    } while (v28 < v10);
    return;
}

int32_t sub_1414e6f90(void)
{
    return *(uint32_u *)&g_14a4a0440;
}
