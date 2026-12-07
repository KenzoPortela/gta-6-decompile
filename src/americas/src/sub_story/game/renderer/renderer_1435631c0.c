#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435631c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14107cbb0.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ef00.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6c030.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1435631c0(int32_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint16_t a8)
{
    void *v1, *v61;
    float v2, v3;
    uint128_t v4, v5, v6;
    uint16_t v7, v27, v31, v35, v39, v43, v49, v58, v60, v68, v74;
    uint64_t v8, v10, v17, v20, v23, v26, v29, v30, v33, v34, v37, v38, v41, v42, v44, v46, v47, v48,
        v50, v52, v53, v66, v67, v69, v70, v72, v73;
    struct s_1435631c0_36 *v9, *v14, *v16, *v19, *v22, *v25, *v28, *v32, *v36, *v40, *v45, *v51, *v57,
        *v62;
    struct s_1435631c0_37 *v11;
    struct s_1435631c0_38 *v12;
    struct s_1435631c0_39 *v13;
    struct s_1435631c0_41 *v15;
    struct s_1435631c0_43 *v18;
    struct s_1435631c0_45 *v21;
    struct s_1435631c0_47 *v24;
    uint8_t v54, v56, v59, v64, v65;
    struct s_1454793f0_0 *v55;
    struct s_1435631c0_61 *v63;
    uint32_t v71;
    uint8_t local_2a8[32];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[28];
    uint8_t local_22c[68];

    *(uint64_u *)&local_2a8[24] = a4;
    *(uint64_u *)&local_2a8[16] = a3;
    *(uint64_u *)&local_2a8[8] = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    sub_144e6c030(&local_258, &local_268, &local_278, &local_288, *(uint64_u *)(*(uint64_u *)v1 + 4792));
    v2 = (float)(int32_t)sub_14327be20();
    v3 = 1.0f / v2;
    memset(local_22c, 0, 452);
    v4 = local_278;
    *(uint128_u *)&local_22c[4] = local_268;
    v5 = local_288;
    *(uint128_u *)&local_22c[20] = v4;
    v6 = local_258;
    *(uint128_u *)&local_22c[36] = v5;
    *(uint128_u *)&local_22c[52] = v6;
    *(float_u *)local_248 = (float)a1;
    *(uint64_u *)&local_248[4] = 0;
    *(uint32_u *)&local_248[12] = 0;
    *(float_u *)&local_248[16] = v2;
    *(float_u *)&local_248[20] = v3;
    *(uint32_u *)&local_248[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint16_u *)&g_14855a2a8;
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v7 != 0) {
        v9 = *(ptr_u *)v8;
        v10 = (uint32_t)v7 >> 2;
        sub_144da8e20(v9, v7, sub_144e3d460(v9, v7, local_248, 480));
        *(uint16_u *)((void *)v9 + (v10 << 1) + 0x70c0) = 0;
    }
    v11 = (struct s_1435631c0_37 *)a5;
    v12 = *(ptr_u *)&local_2a8[24];
    v13 = *(ptr_u *)&local_2a8[16];
    v14 = *(ptr_u *)&local_2a8[8];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = (struct s_1435631c0_41 *)v11->f0x8_64;
    v16 = *(ptr_u *)v8;
    if ((v15->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v15->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b14;
        v16->f0x121a4_8 = 1;
        *(uint32_u *)local_2a8 = 0xffffffff;
        *(uint16_u *)&local_2a8[4] = 0xffff;
        v17 = (uint64_t)local_2a8;
    } else {
        if ((uint16_t)(v15->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b14;
        *(uint16_u *)&local_2a8[4] = v11->f0x16_16;
        *(uint32_u *)local_2a8 = v11->f0x12_32;
        v16->f0x121a4_8 = 1;
        v17 = (uint64_t)local_2a8;
    }
    sub_144dbce00(v16, 0, v15, v17, 259);
L_b14:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = (struct s_1435631c0_43 *)v14->f0x8_64;
    v19 = *(ptr_u *)v8;
    if ((v18->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v18->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b22;
        v19->f0x121a4_8 = 1;
        *(uint32_u *)local_2a8 = 0xffffffff;
        *(uint16_u *)&local_2a8[4] = 0xffff;
        v20 = (uint64_t)local_2a8;
    } else {
        if ((uint16_t)(v18->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b22;
        *(uint16_u *)&local_2a8[4] = v14->f0x16_16;
        *(uint32_u *)local_2a8 = v14->f0x12_32;
        v19->f0x121a4_8 = 1;
        v20 = (uint64_t)local_2a8;
    }
    sub_144dbce00(v19, 0, v18, v20, 259);
L_b22:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = (struct s_1435631c0_45 *)v13->f0x8_64;
    v22 = *(ptr_u *)v8;
    if ((v21->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v21->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b30;
        v22->f0x121a4_8 = 1;
        *(uint32_u *)local_2a8 = 0xffffffff;
        *(uint16_u *)&local_2a8[4] = 0xffff;
        v23 = (uint64_t)local_2a8;
    } else {
        if ((uint16_t)(v21->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b30;
        *(uint16_u *)&local_2a8[4] = v13->f0x16_16;
        *(uint32_u *)local_2a8 = v13->f0x12_32;
        v22->f0x121a4_8 = 1;
        v23 = (uint64_t)local_2a8;
    }
    sub_144dbce00(v22, 0, v21, v23, 259);
L_b30:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = (struct s_1435631c0_47 *)v12->f0x8_64;
    v25 = *(ptr_u *)v8;
    if ((v24->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v24->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b38;
        v25->f0x121a4_8 = 1;
        *(uint32_u *)local_2a8 = 0xffffffff;
        *(uint16_u *)&local_2a8[4] = 0xffff;
        v26 = (uint64_t)local_2a8;
    } else {
        if ((uint16_t)(v24->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b38;
        *(uint16_u *)&local_2a8[4] = v12->f0x16_16;
        *(uint32_u *)local_2a8 = v12->f0x12_32;
        v25->f0x121a4_8 = 1;
        v26 = (uint64_t)local_2a8;
    }
    sub_144dbce00(v25, 0, v24, v26, 259);
L_b38:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = *(uint16_u *)&g_14855a2c0;
    if (v27 != 0) {
        v28 = *(ptr_u *)v8;
        v29 = (uint32_t)v27 >> 2;
        v30 = (uint64_t)v28 + (v29 << 3) + 64;
        if (*(uint64_u *)v30 != (uint64_t)v11) {
            *(ptr_u *)v30 = v11;
            v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v27 & 3));
            sub_144d9dcb0(v28, v27, 0);
            *(uint16_u *)((void *)v28 + (v29 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v31 = *(uint16_u *)&g_14855a2b0;
    if (v31 != 0) {
        v32 = *(ptr_u *)v8;
        v33 = (uint32_t)v31 >> 2;
        v34 = (uint64_t)v32 + (v33 << 3) + 64;
        if (*(uint64_u *)v34 != (uint64_t)v14) {
            *(ptr_u *)v34 = v14;
            v32->f0x20_64 = v32->f0x20_64 | ((uint64_t)1 << ((uint8_t)v31 & 3));
            sub_144d9dcb0(v32, v31, 0);
            *(uint16_u *)((void *)v32 + (v33 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v35 = *(uint16_u *)&g_14855a2b4;
    if (v35 != 0) {
        v36 = *(ptr_u *)v8;
        v37 = (uint32_t)v35 >> 2;
        v38 = (uint64_t)v36 + (v37 << 3) + 64;
        if (*(uint64_u *)v38 != (uint64_t)v13) {
            *(ptr_u *)v38 = v13;
            v36->f0x20_64 = v36->f0x20_64 | ((uint64_t)1 << ((uint8_t)v35 & 3));
            sub_144d9dcb0(v36, v35, 0);
            *(uint16_u *)((void *)v36 + (v37 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v39 = *(uint16_u *)&g_14855a2b8;
    if (v39 != 0) {
        v40 = *(ptr_u *)v8;
        v41 = (uint32_t)v39 >> 2;
        v42 = (uint64_t)v40 + (v41 << 3) + 64;
        if (*(uint64_u *)v42 != (uint64_t)v12) {
            *(ptr_u *)v42 = v12;
            v40->f0x20_64 = v40->f0x20_64 | ((uint64_t)1 << ((uint8_t)v39 & 3));
            sub_144d9dcb0(v40, v39, 0);
            *(uint16_u *)((void *)v40 + (v41 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v43 = *(uint16_u *)&g_14855a2c8;
    if (v43 != 0) {
        v44 = a6;
        v45 = *(ptr_u *)v8;
        v46 = (uint32_t)v43 >> 2;
        v47 = (uint64_t)v45 + (v46 << 3) + 64;
        if (*(uint64_u *)v47 != v44) {
            *(uint64_u *)v47 = v44;
            v45->f0x20_64 = v45->f0x20_64 | ((uint64_t)1 << ((uint8_t)v43 & 3));
            sub_144d9dcb0(v45, v43, 0);
            *(uint16_u *)((void *)v45 + (v46 << 1) + 0x6200) = 0;
        }
    }
    v48 = *(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v48 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v48 = __clobbered_rcx;
    }
    v49 = *(uint16_u *)&g_14855a2d0;
    if (v49 != 0) {
        v50 = a7;
        v51 = *(ptr_u *)v8;
        v52 = (uint32_t)v49 >> 2;
        v53 = (uint64_t)v51 + (v52 << 3) + 64;
        if (*(uint64_u *)v53 != v50) {
            *(uint64_u *)v53 = v50;
            v51->f0x20_64 = v51->f0x20_64 | ((uint64_t)1 << ((uint8_t)v49 & 3));
            sub_144d9dcb0(v51, v49, 0);
            *(uint16_u *)((void *)v51 + (v52 << 1) + 0x6200) = 0;
            v48 = __clobbered_rcx;
        }
    }
    if (*(uint8_t *)&g_14855a2e4 != 0) {
        v54 = 1;
    } else {
        sub_1450cc400();
        sub_1450cc660();
        v54 = *(uint8_t *)&g_14855a2e4;
    }
    sub_145338ca0(~v54 & 1);
    v55 = *(ptr_u *)&g_14855a2a0;
    v56 = *(uint8_t *)&g_14855a2da;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1454793f0(v55, *(uint64_u *)v8, v56, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v57 = *(ptr_u *)v8;
    if (v57->f0x1237d_8 != 4) {
        v57->f0x1237d_8 = 4;
        v57->f0x12520_64 = ((uint32_t)(v57->f0x123fd_8 != 4) << 18) | (v57->f0x12520_64 & 0xfffffffffffbffff);
    }
    v58 = a8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v57 = *(ptr_u *)v8;
    }
    if (v57->f0x1236e_16 != v58) {
        v57->f0x1236e_16 = v58;
        v57->f0x12520_64 = ((uint32_t)(v57->f0x123ee_16 != v58) << 20) | (v57->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v57 = *(ptr_u *)v8;
    }
    v59 = *(uint8_t *)&g_14a9583d8;
    if (v57->f0x1236c_8 != v59) {
        v57->f0x1236c_8 = v59;
        v57->f0x12520_64 = ((uint32_t)(v57->f0x123ec_8 != v59) << 19) | (v57->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v57 = *(ptr_u *)v8;
    }
    v60 = *(uint16_u *)&g_149c3d7e8;
    if (v57->f0x12378_16 != v60) {
        v57->f0x12378_16 = v60;
        v57->f0x12522_8 = v57->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v57 = *(ptr_u *)v8;
    }
    if (v57->f0x12320_64 != 0) {
        v57->f0x12320_64 = 0;
        v57->f0x12522_8 = v57->f0x12522_8 | 0x80;
    }
    if (v57->f0x12530_32 != 0) {
        *(v256_t *)((void *)v57 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v57 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v57 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v57 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v57 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v57 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v57 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v57 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v57 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v57 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v57 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v57 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v57 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v57 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v57 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v57 + 0x12618) = v256(0, 0, 0, 0);
        v57->f0x12523_8 = v57->f0x12523_8 | 0x20;
    }
    v57->f0x12530_32 = 0;
    sub_14517acc0(v57, 3, 0);
    if ((*(uint32_u *)v57->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v57) != 0) {
            v61 = (void *)v57->f0x12198_64;
            while ((*(uint32_u *)v61 & 0xe000000) != 0x2000000) {
                sub_140037a50(v61, 0, 1);
            }
            sub_140056cb0(v57, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v62 = *(ptr_u *)v8;
    v63 = (struct s_1435631c0_61 *)v62->f0x12748_64;
    if (v63 == NULL) {
        v62->f0x12748_64 = 0;
        return;
    }
    v64 = v63->f0xa_8;
    if ((v64 & 0xf) == 0) {
        v62->f0x12748_64 = 0;
        return;
    }
    if ((v64 & 1) != 0) {
        v65 = v62->f0x12750_8;
        if (v62->f0x1236c_8 != v65) {
            v62->f0x1236c_8 = v65;
            v66 = v62->f0x12520_64;
            if (v62->f0x123ec_8 == v65) {
                v67 = v66 & 0xfffffffffff7ffff;
            } else {
                v67 = v66 | 0x80000;
            }
            v62->f0x12520_64 = v67;
        }
    }
    if ((v64 & 2) != 0) {
        v68 = v62->f0x12752_16;
        if (v62->f0x1236e_16 != v68) {
            v62->f0x1236e_16 = v68;
            v69 = v62->f0x12520_64;
            if (v62->f0x123ee_16 == v68) {
                v70 = v69 & 0xffffffffffefffff;
            } else {
                v70 = v69 | 0x100000;
            }
            v62->f0x12520_64 = v70;
        }
    }
    if ((v64 & 8) != 0) {
        v71 = v62->f0x12758_32;
        if (v62->f0x12368_32 != v71) {
            v62->f0x12368_32 = v71;
            v72 = v62->f0x12520_64;
            if (v62->f0x123e8_32 == v71) {
                v73 = v72 & 0xfffffffffdffffff;
            } else {
                v73 = v72 | 0x2000000;
            }
            v62->f0x12520_64 = v73;
        }
    }
    if ((v64 & 4) != 0) {
        v74 = v62->f0x12754_16;
        if (v62->f0x12378_16 != v74) {
            v62->f0x12378_16 = v74;
            v62->f0x12522_8 = v62->f0x12522_8 | 0x20;
        }
    }
    v62->f0x12748_64 = 0;
    return;
}
