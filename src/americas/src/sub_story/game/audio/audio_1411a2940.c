#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411a2940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/scene/scene_141d992d0.h"
#include "americas/src/sub_story/game/audio/audio_141f8e280.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7320.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f89b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1411a2940(void *a1, struct s_1411a2950_1 *a2, struct s_1411a2950_2 *a3, uint64_t a4, uint64_t a5)
{
    sub_1411a2950(a1 + 4720, a2, a3, a4, a5); return;
}

void sub_1411a2950(struct s_1411a2950_0 *a1, struct s_1411a2950_1 *a2, struct s_1411a2950_2 *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1, v2, v20, v23, v57, v76, v79, v80, v92, v93;
    bool v3, v26;
    uint32_t v4, v27, v86;
    uint64_t v5, v10, v19, v25, v30, v32, v33, v36, v37, v38, v40, v42, v43, v46, v48, v49, v51, v53,
        v55, v56, v61, v62, v63, v65, v67, v69, v71, v74, v81, v82, v84, v85, v87, v88, v90, v96;
    uint128_t v6, v18;
    struct s_1411a2950_33 *v7;
    void *v8, *v16, *v75;
    struct s_1411a2950_35 *v9, *v17;
    struct s_1411a2950_42 *v11;
    struct s_1411a2950_36 *v12, *v15, *v24, *v31, *v35, *v41, *v47, *v54, *v60, *v64, *v77;
    struct s_1411a2950_38 *v13;
    struct s_1411a2950_40 *v14;
    v256_t v21;
    uint16_t v22, v28, v34, v39, v45, v50, v83, v89;
    struct s_1411a2950_48 *v29;
    struct s_1411a2950_53 *v44;
    struct s_1411a2950_55 *v52;
    struct s_1411a2950_56 *v58;
    struct s_14517acd0_3 *v59;
    struct s_1411a2950_60 *v66;
    struct s_1411a2950_62 *v68;
    struct s_1411a2950_64 *v70;
    struct s_1411a2950_66 *v72;
    struct s_1411a2950_67 *v73;
    struct s_1411a2950_70 *v78;
    struct s_1411a2950_71 *v91;
    struct s_1411a2950_72 *v94;
    struct s_1411a2950_73 *v95;
    uint8_t local_395;
    uint32_t local_394;
    uint64_t local_390;
    uint64_t local_388;
    uint64_t local_380;
    uint8_t local_378[160];
    uint8_t local_2d8[424];
    uint8_t local_118[160];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return;
    }
    v1 = a5;
    v2 = v1;
    v3 = a3 == NULL;
    if ((v3 & (v1 ^ 1)) != 0) {
        return;
    }
    v4 = a1->f0xf0_32;
    if (v4 == 0) {
        return;
    }
    v5 = sub_1425d7320(v4);
    if (v5 == 0) {
        return;
    }
    local_380 = v5;
    v6 = sub_141d992d0();
    v7 = *(ptr_u *)&g_149aae570;
    if (v7 == NULL) {
        local_390 = 0;
    } else if (v7->f0x99e1_8 != 1 || v7->f0x99e2_8 != 1 || v7->f0x9eb0_8 != 1) {
        local_390 = 0;
    } else {
        local_390 = sub_1406fe130(v7->f0x9e48_64);
    }
    if (a4 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = (void *)*(uint64_t __seg_gs *)0x58;
        v9 = *(ptr_u *)v8;
        *(ptr_u *)local_2d8 = a2;
        sub_1452b8c20(v9->f0x12a8_64, 1, local_2d8, 0, 1, 0, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = a5;
        v10 = v9->f0x12a8_64 + 0x1237c;
        if (*(uint8_t *)v10 == 1) {
            *(uint8_t *)v10 = 0;
        }
    }
    *(uint8_t *)&local_378[4] = 1;
    *(uint32_u *)local_378 = 0x1010101;
    *(v256_u *)&local_378[104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_378[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_378[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_378[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_378[128] = v256(0, 0, 0, 0);
    sub_143a1add0(a1->f0xf0_32, local_378, __noarg, __noarg);
    if (*(uint64_u *)&local_378[40] != 0) {
        if ((uint8_t)sub_144fd22c0() == 0) {
            sub_1428f89b0(local_378, a1->f0x68_64);
        }
    }
    if (v2 == 0) {
        sub_1425d7330(a1, a2, a3);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = (struct s_1411a2950_42 *)a3->f0x8_64;
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v12 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
            *(uint16_u *)&local_2d8[4] = a3->f0x1c_16;
            *(uint32_u *)local_2d8 = a3->f0x18_32;
            v12->f0x121a4_8 = 1;
            sub_144dbce00(v12, 0, v11, local_2d8, 259);
        }
        local_394 = 0;
        v13 = NULL;
    } else {
        v13 = (struct s_1411a2950_38 *)sub_144e6b070();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_394 = 1;
        if (v13 != NULL) {
            v14 = (struct s_1411a2950_40 *)v13->f0x8_64;
            if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v15 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
                *(uint16_u *)&local_2d8[4] = v13->f0x1c_16;
                *(uint32_u *)local_2d8 = v13->f0x18_32;
                v15->f0x121a4_8 = 1;
                sub_144dbce00(v15, 0, v14, local_2d8, 271);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = (void *)*(uint64_t __seg_gs *)0x58;
    v17 = *(ptr_u *)v16;
    *(ptr_u *)local_2d8 = a2;
    local_388 = (uint64_t)v13;
    sub_1452b8c20(v17->f0x12a8_64, 1, local_2d8, v13, 0, 0, 0, 0);
    v18 = *(uint32_u *)(a2->f0x8_64 + 56);
    v19 = ((uint32_t)a2->f0x12_8 >> 1) & 0xf;
    *(uint64_u *)&local_2d8[416] = 0;
    *(v256_u *)&local_2d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d8[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d8[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d8[256] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d8[288] = v256(0, 0, 0, 0);
    v20 = (uint8_t)sub_144fd22c0() ^ 1;
    memcpy(local_118, local_378, 160);
    sub_141f8e280(a1, local_2d8, local_118, v6, v20, 0);
    *(uint32_u *)&local_2d8[408] = a1->f0x54_32;
    *(uint64_u *)&local_2d8[312] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8(v18, v19), u128(0x1000100010001, 0x1000100010001)))));
    v21 = *(v256_u *)((void *)a1 + 208);
    *(v256_u *)local_2d8 = *(v256_u *)((void *)a1 + 176);
    *(v256_u *)&local_2d8[32] = v21;
    if (*(uint8_t *)(*(uint64_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = a1->f0x28_16;
    v23 = a5;
    if (v22 != 0) {
        v24 = (struct s_1411a2950_36 *)v17->f0x12a8_64;
        v25 = (uint32_t)v22 >> 2;
        sub_144da8e20(v24, v22, sub_144e3d460(v24, v22, local_2d8, 448));
        *(uint16_u *)((void *)v24 + (v25 << 1) + 0x70c0) = 0;
    }
    local_395 = a1->f0x25_8;
    v26 = v23 != 0;
    if (__builtin_expect(!!(v26), 0)) {
        v27 = 3;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v28 = a1->f0x2c_16;
        v29 = *(ptr_u *)(*(uint64_u *)&g_148527e68 + 8);
        if (v29 == NULL) {
            v30 = 0;
        } else {
            v30 = v29->f0x28_64;
        }
        if (v28 == 0) {
            v27 = 4;
        } else {
            v31 = (struct s_1411a2950_36 *)v17->f0x12a8_64;
            v32 = (uint32_t)v28 >> 2;
            v33 = (uint64_t)v31 + (v32 << 3) + 64;
            if (*(uint64_u *)v33 == v30) {
                v27 = 4;
            } else {
                *(uint64_u *)v33 = v30;
                v31->f0x20_64 = v31->f0x20_64 | ((uint64_t)1 << ((uint8_t)v28 & 3));
                sub_144d9dcb0(v31, v28, 0);
                *(uint16_u *)((void *)v31 + (v32 << 1) + 0x6200) = 0;
                v27 = 4;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v34 = a1->f0x2a_16;
    if (v34 != 0) {
        v35 = (struct s_1411a2950_36 *)v17->f0x12a8_64;
        v36 = (uint32_t)v34 >> 2;
        v37 = *(uint64_u *)(local_380 + 40);
        v38 = (uint64_t)v35 + (v36 << 3) + 64;
        if (*(uint64_u *)v38 != v37) {
            *(uint64_u *)v38 = v37;
            v35->f0x20_64 = v35->f0x20_64 | ((uint64_t)1 << ((uint8_t)v34 & 3));
            sub_144d9dcb0(v35, v34, 0);
            *(uint16_u *)((void *)v35 + (v36 << 1) + 0x6200) = 0;
        }
    }
    if (__builtin_expect(!!(!v26), 1)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v39 = a1->f0x3a_16;
        if (v3) {
            v40 = 0;
        } else {
            v40 = *(uint64_u *)(a3->f0x8_64 + 40);
        }
        if (v39 != 0) {
            v41 = (struct s_1411a2950_36 *)v17->f0x12a8_64;
            v42 = (uint32_t)v39 >> 2;
            v43 = (uint64_t)v41 + (v42 << 3) + 64;
            if (*(uint64_u *)v43 != v40) {
                *(uint64_u *)v43 = v40;
                v41->f0x20_64 = v41->f0x20_64 | ((uint64_t)1 << ((uint8_t)v39 & 3));
                sub_144d9dcb0(v41, v39, 0);
                *(uint16_u *)((void *)v41 + (v42 << 1) + 0x6200) = 0;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v44 = *(ptr_u *)&g_149f361d0;
    v45 = a1->f0x3c_16;
    if (v44 == NULL) {
        v46 = 0;
    } else {
        v46 = v44->f0x28_64;
    }
    if (v45 != 0) {
        v47 = (struct s_1411a2950_36 *)v17->f0x12a8_64;
        v48 = (uint32_t)v45 >> 2;
        v49 = (uint64_t)v47 + (v48 << 3) + 64;
        if (*(uint64_u *)v49 != v46) {
            *(uint64_u *)v49 = v46;
            v47->f0x20_64 = v47->f0x20_64 | ((uint64_t)1 << ((uint8_t)v45 & 3));
            sub_144d9dcb0(v47, v45, 0);
            *(uint16_u *)((void *)v47 + (v48 << 1) + 0x6200) = 0;
        }
    }
    v50 = a1->f0x40_16;
    if (v50 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v51 = v50;
        } else {
            sub_1455db994();
            v51 = a1->f0x40_16;
        }
        v52 = (struct s_1411a2950_55 *)local_390;
        if (v52 == NULL) {
            v52 = *(ptr_u *)&g_149dd6f30;
        }
        if (v52 == NULL) {
            v53 = 0;
        } else {
            v53 = v52->f0x28_64;
        }
        if ((uint16_t)v51 != 0) {
            v54 = (struct s_1411a2950_36 *)v17->f0x12a8_64;
            v55 = (uint32_t)(uint16_t)v51 >> 2;
            v56 = (uint64_t)v54 + (v55 << 3) + 64;
            if (*(uint64_u *)v56 != v53) {
                *(uint64_u *)v56 = v53;
                v54->f0x20_64 = v54->f0x20_64 | ((uint64_t)1 << ((uint8_t)v51 & 3));
                sub_144d9dcb0(v54, v51, 0);
                *(uint16_u *)((void *)v54 + (v55 << 1) + 0x6200) = 0;
            }
        }
    }
    v57 = local_395;
    v58 = (struct s_1411a2950_56 *)a1->f0x0_64;
    v59 = (struct s_14517acd0_3 *)sub_1425d7620(a1, a2->f0x13_8, local_394, v57, v27);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14517acd0(v58->f0xc68_64, v58->f0xc70_64, v17->f0x12a8_64, v59, v57, v27);
    local_394 = (uint32_t)sub_1400c4de0(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v60 = (struct s_1411a2950_36 *)v17->f0x12a8_64;
    v61 = *(uint64_u *)&g_149dd6f38;
    if (v60->f0x12320_64 != v61) {
        v60->f0x12320_64 = v61;
        v60->f0x12522_8 = v60->f0x12522_8 | 0x80;
    }
    if (v60->f0x1237d_8 != 5) {
        v60->f0x1237d_8 = 5;
        v60->f0x12520_64 = ((uint32_t)(v60->f0x123fd_8 != 5) << 18) | (v60->f0x12520_64 & 0xfffffffffffbffff);
    }
    v62 = v60->f0x12190_32;
    v63 = v62 << 2;
    *(uint32_u *)(g_149ab3b80 + v63) = 1;
    *(uint32_u *)(g_149ab3be0 + v63) = 4;
    v60->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v62 << 3)) = sub_14517a290(v60, 4, 24, g_149ab3bb0 + v63);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v64 = (struct s_1411a2950_36 *)v17->f0x12a8_64;
    v65 = ((uint64_t)v64->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v66 = *(ptr_u *)v65;
    *(ptr_u *)v65 = (void *)v66 + 24;
    v66->f0x0_64 = 0xbf000000;
    v66->f0x8_64 = 0xffffffff3f800000;
    v66->f0x10_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
        v64 = (struct s_1411a2950_36 *)v17->f0x12a8_64;
    }
    v67 = ((uint64_t)v64->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v68 = *(ptr_u *)v67;
    *(ptr_u *)v67 = (void *)v68 + 24;
    v68->f0x0_64 = 0xbf000000;
    v68->f0x8_64 = 0xffffffff00000000;
    v68->f0x10_64 = 0x3f80000000000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v64 = (struct s_1411a2950_36 *)v17->f0x12a8_64;
    }
    v69 = ((uint64_t)v64->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v70 = *(ptr_u *)v69;
    *(ptr_u *)v69 = (void *)v70 + 24;
    v70->f0x0_64 = 0x3f000000;
    v70->f0x8_64 = 0xffffffff3f800000;
    v70->f0x10_64 = 0x3f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v64 = (struct s_1411a2950_36 *)v17->f0x12a8_64;
    }
    v71 = ((uint64_t)v64->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v72 = *(ptr_u *)v71;
    *(ptr_u *)v71 = (void *)v72 + 24;
    v72->f0x0_64 = 0x3f000000;
    v72->f0x8_64 = 0xffffffff00000000;
    v72->f0x10_64 = 0x3f8000003f800000;
    v73 = (struct s_1411a2950_67 *)local_388;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v64 = (struct s_1411a2950_36 *)v17->f0x12a8_64;
    }
    v74 = (uint64_t)v64->f0x12190_32 << 2;
    sub_144f54050(v64, *(uint32_u *)(g_149ab3be0 + v74), *(uint32_u *)(g_149ab3b80 + v74), *(uint32_u *)(g_149ab3bb0 + v74));
    if (__builtin_expect(!!((*(uint32_u *)v64->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v64) != 0) {
            v75 = (void *)v64->f0x12198_64;
            while ((*(uint32_u *)v75 & 0xe000000) != 0x2000000) {
                sub_140037a50(v75, 0, 1);
            }
            sub_140056cb0(v64, __noarg, __noarg);
            v73 = (struct s_1411a2950_67 *)local_388;
        }
    }
    sub_14517a220(v64);
    sub_144f5da20(local_394);
    v76 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v77 = (struct s_1411a2950_36 *)v17->f0x12a8_64;
    v78 = (struct s_1411a2950_70 *)v77->f0x12748_64;
    if (v78 != NULL) {
        v79 = v78->f0xa_8;
        if ((v79 & 0xf) != 0) {
            if ((v79 & 1) != 0) {
                v80 = v77->f0x12750_8;
                if (v77->f0x1236c_8 != v80) {
                    v77->f0x1236c_8 = v80;
                    v81 = v77->f0x12520_64;
                    if (__builtin_expect(!!(v77->f0x123ec_8 == v80), 0)) {
                        v82 = v81 & 0xfffffffffff7ffff;
                    } else {
                        v82 = v81 | 0x80000;
                    }
                    v77->f0x12520_64 = v82;
                }
            }
            if ((v79 & 2) != 0) {
                v83 = v77->f0x12752_16;
                if (v77->f0x1236e_16 != v83) {
                    v77->f0x1236e_16 = v83;
                    v84 = v77->f0x12520_64;
                    if (__builtin_expect(!!(v77->f0x123ee_16 == v83), 0)) {
                        v85 = v84 & 0xffffffffffefffff;
                    } else {
                        v85 = v84 | 0x100000;
                    }
                    v77->f0x12520_64 = v85;
                }
            }
            if ((v79 & 8) != 0) {
                v86 = v77->f0x12758_32;
                if (v77->f0x12368_32 != v86) {
                    v77->f0x12368_32 = v86;
                    v87 = v77->f0x12520_64;
                    if (__builtin_expect(!!(v77->f0x123e8_32 == v86), 0)) {
                        v88 = v87 & 0xfffffffffdffffff;
                    } else {
                        v88 = v87 | 0x2000000;
                    }
                    v77->f0x12520_64 = v88;
                }
            }
            if ((v79 & 4) != 0) {
                v89 = v77->f0x12754_16;
                if (v77->f0x12378_16 != v89) {
                    v77->f0x12378_16 = v89;
                    v77->f0x12522_8 = v77->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v77->f0x12748_64 = 0;
    if (v77->f0x12330_64 != 0) {
        v77->f0x12330_64 = 0;
        v90 = v77->f0x12520_64;
        v77->f0x12520_64 = v77->f0x123b0_64 == 0 ? v90 & 0xfffffff37f46ffff : v90 | 0x480b90000;
    }
    v91 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v92 = v91->f0x8_8;
    if (__builtin_expect(!!(v76 == 0), 0)) {
        v93 = v92;
    } else {
        if (v92 == 0) {
            sub_1455db994();
            v77 = (struct s_1411a2950_36 *)v17->f0x12a8_64;
        }
        if (v73 != NULL) {
            v94 = (struct s_1411a2950_72 *)v73->f0x8_64;
            if ((uint16_t)(v94->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_2d8[4] = v73->f0x1c_16;
                *(uint32_u *)local_2d8 = v73->f0x18_32;
                v77->f0x121a4_8 = 1;
                sub_144dbce00(v77, 0, v94, local_2d8, 259);
            }
        }
        v95 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v93 = v95->f0x8_8;
    }
    if (v93 == 0) {
        sub_1455db994();
    }
    v96 = v17->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v96 == 1) {
        *(uint8_t *)v96 = 0;
    }
    return;
}
