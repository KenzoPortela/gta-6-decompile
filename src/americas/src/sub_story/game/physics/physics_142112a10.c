#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142112a10.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/physics/physics_1421129a0.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"

uint64_t class_146336120__vf5(uint64_t a1, struct s_142112a10_1 *a2, uint64_t a3, struct s_142112a10_3 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1;
    void *v2, *v8;
    uint64_t v3, v4, v5, v7, v9, v10, v11, v13, v14, v15, v17, v18, v19, v21, v22, v23, v25, v26, v27,
        v29, v30, v31, v33, v34, v35, v37, v38, v39, v41, v42, v43, v45;
    struct s_1452f6e20_2 *v6, *v12, *v16, *v20, *v24, *v28, *v32, *v36, *v40, *v44;
    uint8_t v46;
    uint8_t local_48[48];

    v1 = a2->f0x180c_32 - 2;
    if (v1 > 10) {
        return v1;
    }
    v2 = (void *)a6;
    switch ((uint64_t)v1) {
    case 0:
        v3 = a4->f0x8_64;
        v4 = a4->f0x28_64;
        v5 = a4->f0x0_64;
        v6 = (struct s_1452f6e20_2 *)a4->f0x20_64;
        *(uint128_t *)local_48 = 0;
        *(uint32_u *)&local_48[16] = 0;
        *(uint128_u *)&local_48[24] = 0;
        *(uint64_u *)&local_48[40] = 0;
        sub_1452f6e20(local_48, v5, v6, v4, v3);
        v7 = (uint64_t)local_48;
        v8 = (void *)&g_149e484b8;
        break;
    case 1:
        v9 = a4->f0x8_64;
        v10 = a4->f0x28_64;
        v11 = a4->f0x0_64;
        v12 = (struct s_1452f6e20_2 *)a4->f0x20_64;
        *(uint128_t *)local_48 = 0;
        *(uint32_u *)&local_48[16] = 0;
        *(uint128_u *)&local_48[24] = 0;
        *(uint64_u *)&local_48[40] = 0;
        sub_1452f6e20(local_48, v11, v12, v10, v9);
        v7 = (uint64_t)local_48;
        v8 = (void *)&g_149e484c0;
        break;
    case 2:
        v13 = a4->f0x8_64;
        v14 = a4->f0x28_64;
        v15 = a4->f0x0_64;
        v16 = (struct s_1452f6e20_2 *)a4->f0x20_64;
        *(uint128_t *)local_48 = 0;
        *(uint32_u *)&local_48[16] = 0;
        *(uint128_u *)&local_48[24] = 0;
        *(uint64_u *)&local_48[40] = 0;
        sub_1452f6e20(local_48, v15, v16, v14, v13);
        v7 = (uint64_t)local_48;
        v8 = (void *)&g_149e484c8;
        break;
    case 3:
        v17 = a4->f0x8_64;
        v18 = a4->f0x28_64;
        v19 = a4->f0x0_64;
        v20 = (struct s_1452f6e20_2 *)a4->f0x20_64;
        *(uint128_t *)local_48 = 0;
        *(uint32_u *)&local_48[16] = 0;
        *(uint128_u *)&local_48[24] = 0;
        *(uint64_u *)&local_48[40] = 0;
        sub_1452f6e20(local_48, v19, v20, v18, v17);
        v7 = (uint64_t)local_48;
        v8 = (void *)&g_149e484d0;
        break;
    case 4:
        v21 = a4->f0x8_64;
        v22 = a4->f0x28_64;
        v23 = a4->f0x0_64;
        v24 = (struct s_1452f6e20_2 *)a4->f0x20_64;
        *(uint128_t *)local_48 = 0;
        *(uint32_u *)&local_48[16] = 0;
        *(uint128_u *)&local_48[24] = 0;
        *(uint64_u *)&local_48[40] = 0;
        sub_1452f6e20(local_48, v23, v24, v22, v21);
        v7 = (uint64_t)local_48;
        v8 = (void *)&g_149e484d8;
        break;
    case 5:
        v25 = a4->f0x8_64;
        v26 = a4->f0x28_64;
        v27 = a4->f0x0_64;
        v28 = (struct s_1452f6e20_2 *)a4->f0x20_64;
        *(uint128_t *)local_48 = 0;
        *(uint32_u *)&local_48[16] = 0;
        *(uint128_u *)&local_48[24] = 0;
        *(uint64_u *)&local_48[40] = 0;
        sub_1452f6e20(local_48, v27, v28, v26, v25);
        v7 = (uint64_t)local_48;
        v8 = (void *)&g_149e484e0;
        break;
    case 6:
        v29 = a4->f0x8_64;
        v30 = a4->f0x28_64;
        v31 = a4->f0x0_64;
        v32 = (struct s_1452f6e20_2 *)a4->f0x20_64;
        *(uint128_t *)local_48 = 0;
        *(uint32_u *)&local_48[16] = 0;
        *(uint128_u *)&local_48[24] = 0;
        *(uint64_u *)&local_48[40] = 0;
        sub_1452f6e20(local_48, v31, v32, v30, v29);
        v7 = (uint64_t)local_48;
        v8 = (void *)&g_149e484e8;
        break;
    case 7:
        v33 = a4->f0x8_64;
        v34 = a4->f0x28_64;
        v35 = a4->f0x0_64;
        v36 = (struct s_1452f6e20_2 *)a4->f0x20_64;
        *(uint128_t *)local_48 = 0;
        *(uint32_u *)&local_48[16] = 0;
        *(uint128_u *)&local_48[24] = 0;
        *(uint64_u *)&local_48[40] = 0;
        sub_1452f6e20(local_48, v35, v36, v34, v33);
        v7 = (uint64_t)local_48;
        v8 = (void *)&g_149e484f0;
        break;
    case 8:
        return *(int32_u *)(g_14676d544 + ((uint64_t)v1 << 2)) + (uint64_t)g_14676d544;
    case 9:
        v37 = a4->f0x8_64;
        v38 = a4->f0x28_64;
        v39 = a4->f0x0_64;
        v40 = (struct s_1452f6e20_2 *)a4->f0x20_64;
        *(uint128_t *)local_48 = 0;
        *(uint32_u *)&local_48[16] = 0;
        *(uint128_u *)&local_48[24] = 0;
        *(uint64_u *)&local_48[40] = 0;
        sub_1452f6e20(local_48, v39, v40, v38, v37);
        v7 = (uint64_t)local_48;
        v8 = (void *)&g_149e484f8;
        break;
    case 10:
        v41 = a4->f0x8_64;
        v42 = a4->f0x28_64;
        v43 = a4->f0x0_64;
        v44 = (struct s_1452f6e20_2 *)a4->f0x20_64;
        *(uint128_t *)local_48 = 0;
        *(uint32_u *)&local_48[16] = 0;
        *(uint128_u *)&local_48[24] = 0;
        *(uint64_u *)&local_48[40] = 0;
        sub_1452f6e20(local_48, v43, v44, v42, v41);
        v7 = (uint64_t)local_48;
        v8 = (void *)&g_149e48500;
        break;
    default:
        __unreachable();
    }
    v45 = sub_14502f880(v8, v7);
    v46 = *(uint8_t *)v45;
    *(uint8_t *)v2 = v46;
    return (v45 & 0xffffffffffffff00) | v46;
}
