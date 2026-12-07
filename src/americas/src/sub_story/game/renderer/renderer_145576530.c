#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145576530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad58c0.h"
#include "americas/src/sub_story/game/system/system_140bfb0b0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_142035810.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145576530(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14)
{
    uint8_t v1;
    struct s_145576530_35 *v2;
    uint16_t v3, v5, v9, v12, v15, v18, v21, v26, v34, v37, v39, v42, v45, v48, v51;
    uint64_t v4, v6, v7, v8, v10, v11, v13, v14, v16, v17, v19, v20, v22, v23, v24, v27, v28, v29, v33,
        v36, v38, v40, v41, v43, v44, v46, v47, v49, v50, v52, v53;
    void *v25;
    v256_t v30, v31;
    struct s_145576530_36 *v32;
    uint32_t v35;
    uint8_t local_78[80];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a8;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v3 = *(uint16_u *)&g_14840daea;
    if (v3 != 0) {
        v4 = (uint64_t)v2 + ((uint64_t)((uint32_t)v3 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v4 != a1) {
            *(uint64_u *)v4 = a1;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v3 & 3));
        }
    }
    v5 = *(uint16_u *)&g_14840daee;
    v6 = v1 != 0 ? a1 : 0;
    if (v5 != 0) {
        v7 = (uint64_t)v2 + ((uint64_t)((uint32_t)v5 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v7 != v6) {
            *(uint64_u *)v7 = v6;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v5 & 3));
        }
    }
    v8 = a14;
    v9 = *(uint16_u *)&g_14840dafe;
    if (v9 != 0) {
        v10 = (uint32_t)v9 >> 2;
        v11 = (uint64_t)v2 + (v10 << 3) + 64;
        if (*(uint64_u *)v11 != a2) {
            *(uint64_u *)v11 = a2;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
            sub_144d9dcb0(v2, v9, 0);
            *(uint16_u *)((void *)v2 + (v10 << 1) + 0x6200) = 0;
        }
    }
    if (v8 == 0) {
        v8 = *(uint64_u *)(*(uint64_u *)&g_1484063b0 + 40);
    }
    v12 = *(uint16_u *)&g_14840db00;
    if (v12 != 0) {
        v13 = (uint32_t)v12 >> 2;
        v14 = (uint64_t)v2 + (v13 << 3) + 64;
        if (*(uint64_u *)v14 != v8) {
            *(uint64_u *)v14 = v8;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
            sub_144d9dcb0(v2, v12, 0);
            *(uint16_u *)((void *)v2 + (v13 << 1) + 0x6200) = 0;
        }
    }
    v15 = *(uint16_u *)&g_14840daf6;
    if (v15 != 0) {
        v16 = (uint32_t)v15 >> 2;
        v17 = (uint64_t)v2 + (v16 << 3) + 64;
        if (*(uint64_u *)v17 != a3) {
            *(uint64_u *)v17 = a3;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144d9dcb0(v2, v15, 0);
            *(uint16_u *)((void *)v2 + (v16 << 1) + 0x6200) = 0;
        }
    }
    v18 = *(uint16_u *)&g_14840daf2;
    if (v18 != 0) {
        v19 = (uint32_t)v18 >> 2;
        v20 = (uint64_t)v2 + (v19 << 3) + 64;
        if (*(uint64_u *)v20 != a4) {
            *(uint64_u *)v20 = a4;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v18 & 3));
            sub_144d9dcb0(v2, v18, 0);
            *(uint16_u *)((void *)v2 + (v19 << 1) + 0x6200) = 0;
        }
    }
    v21 = *(uint16_u *)&g_14840dafa;
    if (v21 != 0) {
        v22 = a5;
        v23 = (uint32_t)v21 >> 2;
        v24 = (uint64_t)v2 + (v23 << 3) + 64;
        if (*(uint64_u *)v24 != v22) {
            *(uint64_u *)v24 = v22;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v21 & 3));
            sub_144d9dcb0(v2, v21, 0);
            *(uint16_u *)((void *)v2 + (v23 << 1) + 0x6200) = 0;
        }
    }
    v25 = (void *)a7;
    v26 = *(uint16_u *)&g_14840dafc;
    if (v26 != 0) {
        v27 = a6;
        v28 = (uint32_t)v26 >> 2;
        v29 = (uint64_t)v2 + (v28 << 3) + 64;
        if (*(uint64_u *)v29 != v27) {
            *(uint64_u *)v29 = v27;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v26 & 3));
            sub_144d9dcb0(v2, v26, 0);
            *(uint16_u *)((void *)v2 + (v28 << 1) + 0x6200) = 0;
        }
    }
    v30 = *(v256_u *)v25;
    v31 = *(v256_u *)(v25 + 32);
    v32 = *(ptr_u *)&g_14840dc98;
    v33 = *(uint64_u *)&g_14a943aa0;
    v34 = *(uint16_u *)&g_14840db08;
    *(v256_u *)&local_78[48] = *(v256_u *)(v25 + 48);
    *(v256_u *)local_78 = v30;
    *(v256_u *)&local_78[32] = v31;
    v35 = *(uint32_u *)&g_14ab4a924;
    *(uint32_u *)&local_78[56] = (uint32_t)((*(uint64_u *)(v32->f0x28_64 + 24) - v33) >> 5);
    *(uint32_u *)&local_78[60] = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14840dca0 + 40) + 24) - v33) >> 5);
    *(uint32_u *)&local_78[64] = v35;
    if (v34 != 0) {
        v36 = (uint32_t)v34 >> 2;
        sub_144da8e20(v2, v34, sub_144e3d460(v2, v34, local_78, 80));
        *(uint16_u *)((void *)v2 + (v36 << 1) + 0x70c0) = 0;
    }
    v37 = *(uint16_u *)&g_14840daec;
    if (v37 != 0) {
        v38 = (uint64_t)v2 + ((uint64_t)((uint32_t)v37 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v38 != 0) {
            *(uint64_u *)v38 = 0;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v37 & 3));
        }
    }
    v39 = *(uint16_u *)&g_14840dade;
    if (v39 != 0) {
        v40 = a9;
        v41 = (uint64_t)v2 + ((uint64_t)((uint32_t)v39 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v41 != v40) {
            *(uint64_u *)v41 = v40;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v39 & 3));
        }
    }
    v42 = *(uint16_u *)&g_14840dae0;
    if (v42 != 0) {
        v43 = a10;
        v44 = (uint64_t)v2 + ((uint64_t)((uint32_t)v42 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v44 != v43) {
            *(uint64_u *)v44 = v43;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v42 & 3));
        }
    }
    v45 = *(uint16_u *)&g_14840dae2;
    if (v45 != 0) {
        v46 = a11;
        v47 = (uint64_t)v2 + ((uint64_t)((uint32_t)v45 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v47 != v46) {
            *(uint64_u *)v47 = v46;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v45 & 3));
        }
    }
    v48 = *(uint16_u *)&g_14840dae8;
    if (v48 != 0) {
        v49 = a12;
        v50 = (uint64_t)v2 + ((uint64_t)((uint32_t)v48 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v50 != v49) {
            *(uint64_u *)v50 = v49;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v48 & 3));
        }
    }
    v51 = *(uint16_u *)&g_14840daf0;
    if (v51 != 0) {
        v52 = a13;
        v53 = (uint64_t)v2 + ((uint64_t)((uint32_t)v51 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v53 != v52) {
            *(uint64_u *)v53 = v52;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v51 & 3));
        }
    }
    return;
}
