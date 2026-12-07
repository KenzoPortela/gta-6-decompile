#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141102390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfaf50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfb0c0.h"
#include "americas/src/sub_story/game/physics/physics_14355d380.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/physics/physics_14525c1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141102390(void)
{
    sub_1411023a0(); return;
}

void sub_1411023a0(void)
{
    void *v1, *v40, *v42, *v43, *v44, *v45, *v46, *v47, *v49, *v50;
    uint64_t v2, v11, v13, v14, v15, v21, v22, v23, v32, v36, v39, v41, v48;
    struct s_1411023a0_36 *v3;
    struct s_1411023a0_37 *v4, *v16;
    uint8_t v5, v9, v18;
    uint16_t v6, v7, v10, v12, v17, v28, v29;
    struct s_1411023a0_35 *v8;
    uint32_t v19, v20, v25, v26, v30, v31, v34, v35;
    struct s_1411023a0_41 *v24;
    struct s_1411023a0_42 *v27;
    struct s_1411023a0_43 *v33;
    struct s_1411023a0_44 *v37, *v38;
    struct s_1411023a0_45 *v51;
    struct s_1411023a0_46 *v52;
    uint32_t local_c0;
    uint16_t local_bc;
    uint8_t local_b8[48];

    if ((uint8_t)sub_1401d9900() == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1452d22e0(*(uint64_u *)v2, 1);
    v3 = (struct s_1411023a0_36 *)sub_14525c1e0();
    v4 = (struct s_1411023a0_37 *)v3->f0x8_64;
    v5 = v3->f0x12_8;
    v6 = v4->f0x38_16;
    v7 = v4->f0x3a_16;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)v2;
    v9 = v5 >> 1;
    *(uint128_t *)&local_b8[32] = 0;
    sub_14355d380(local_b8);
    *(uint64_u *)local_b8 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v3->f0x8_64 + 56), (uint64_t)(((uint32_t)v3->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))));
    *(uint64_u *)&local_b8[16] = v_fdiv32x4(u128(0x409a818c409a818c, 0x409a818c409a818c), (uint128_t)*(uint64_u *)&g_14ab4b82c);
    v10 = *(uint16_u *)&g_148769d20;
    if (v10 != 0) {
        v11 = (uint32_t)v10 >> 2;
        sub_144da8e20(v8, v10, sub_144e3d460(v8, v10, local_b8, 128));
        *(uint16_u *)((void *)v8 + (v11 << 1) + 0x70c0) = 0;
    }
    sub_140cfaf50();
    sub_140cfb0c0();
    v12 = *(uint16_u *)&g_148769cea;
    if (v12 != 0) {
        v13 = (uint32_t)v12 >> 2;
        v14 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d59c50 + 8) + 40);
        v15 = (uint64_t)v8 + (v13 << 3) + 64;
        if (*(uint64_u *)v15 != v14) {
            *(uint64_u *)v15 = v14;
            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
            sub_144d9dcb0(v8, v12, 0);
            *(uint16_u *)((void *)v8 + (v13 << 1) + 0x6200) = 0;
        }
    }
    v16 = (struct s_1411023a0_37 *)v3->f0x8_64;
    if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_b8[4] = v3->f0x1c_16;
        *(uint32_u *)local_b8 = v3->f0x18_32;
        v8->f0x121a4_8 = 1;
        sub_144dbce00(v8, 0, v16, local_b8, 259);
        v16 = (struct s_1411023a0_37 *)v3->f0x8_64;
    }
    v17 = *(uint16_u *)&g_148769cf6;
    v18 = v9 & 0xf;
    v19 = lshr32((uint32_t)v6, v18);
    v20 = lshr32((uint32_t)v7, v18);
    if (v17 != 0) {
        v21 = v16->f0x28_64;
        v22 = (uint32_t)v17 >> 2;
        v23 = (uint64_t)v8 + (v22 << 3) + 64;
        if (*(uint64_u *)v23 != v21) {
            *(uint64_u *)v23 = v21;
            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)1 << ((uint8_t)v17 & 3));
            sub_144d9dcb0(v8, v17, 0);
            *(uint16_u *)((void *)v8 + (v22 << 1) + 0x6200) = 0;
        }
    }
    v24 = *(ptr_u *)&g_148d59c58;
    v25 = v19 >> 1;
    v26 = v20 >> 1;
    local_bc = v24->f0x16_16;
    local_c0 = v24->f0x12_32;
    v27 = (struct s_1411023a0_42 *)v24->f0x8_64;
    if (v27 != NULL && (uint16_t)(v27->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v8->f0x121a4_8 = 1;
        v28 = local_bc;
        *(uint32_u *)local_b8 = local_c0;
        *(uint16_u *)&local_b8[4] = v28;
        sub_144dbce00(v8, 1, v27, local_b8, 261);
        v24 = *(ptr_u *)&g_148d59c58;
    }
    v29 = *(uint16_u *)&g_148769d1a;
    v30 = v25 + 7;
    v31 = v26 + 7;
    if (v29 != 0) {
        v32 = (uint64_t)v8 + ((uint64_t)((uint32_t)v29 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v32 != (uint64_t)v24) {
            *(ptr_u *)v32 = v24;
            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)16 << ((uint8_t)v29 & 3));
        }
    }
    v33 = *(ptr_u *)&g_148769ce0;
    v34 = v30 >> 3;
    v35 = v31 >> 3;
    v36 = v33->f0xc70_64 + (uint64_t)((*(uint32_u *)(v33->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148769ce9 << 2)) >> 15) & 0x1ff) * 24;
    v8->f0x12298_64 = v36 + 288;
    v37 = *(ptr_u *)(v33->f0xc60_64 + ((uint64_t)*(uint8_t *)(v36 + 293) << 3));
    v38 = (struct s_1411023a0_44 *)v8->f0x10_64;
    if (v38 != v37) {
        if (v37 == NULL || v38 == NULL) {
            v39 = 0x700002f0ff;
        } else {
            v40 = (void *)v38->f0xe8_64;
            if (v40 == NULL) {
                v41 = 4113;
            } else {
                v42 = (void *)v37->f0xe8_64;
                if (v42 == NULL) {
                    v41 = 4113;
                } else if (*(uint64_u *)v40 != *(uint64_u *)v42) {
                    v41 = 4113;
                } else if (v37->f0x108_8 != v38->f0x108_8) {
                    v41 = 4113;
                } else {
                    v41 = 0;
                }
            }
            v43 = (void *)v38->f0xf0_64;
            if (v43 == NULL) {
                v41 = v41 | 0x2022;
            } else {
                v44 = (void *)v37->f0xf0_64;
                if (v44 == NULL) {
                    v41 = v41 | 0x2022;
                } else if (*(uint64_u *)v43 != *(uint64_u *)v44) {
                    v41 = v41 | 0x2022;
                } else if (v37->f0x109_8 != v38->f0x109_8) {
                    v41 = v41 | 0x2022;
                }
            }
            v45 = (void *)v38->f0xf8_64;
            if (v45 == NULL) {
                v41 = v41 | 0x4044;
            } else {
                v46 = (void *)v37->f0xf8_64;
                if (v46 == NULL) {
                    v41 = v41 | 0x4044;
                } else if (*(uint64_u *)v45 != *(uint64_u *)v46) {
                    v41 = v41 | 0x4044;
                } else if (v37->f0x10a_8 != v38->f0x10a_8) {
                    v41 = v41 | 0x4044;
                }
            }
            v47 = (void *)v38->f0x100_64;
            if (v47 == NULL) {
                v48 = v41 | 0x8088;
                v39 = v48 | 0x20000;
            } else {
                v49 = (void *)v37->f0x100_64;
                if (v49 == NULL) {
                    v41 = v41 | 0x8088;
                } else if (*(uint64_u *)v47 != *(uint64_u *)v49) {
                    v41 = v41 | 0x8088;
                } else if (v37->f0x10b_8 != v38->f0x10b_8) {
                    v41 = v41 | 0x8088;
                }
                v39 = v41 | 0x20000;
            }
        }
        v8->f0x10_64 = (uint64_t)v37;
        v8->f0x20_64 = v8->f0x20_64 | v39;
    }
    v8->f0x121a4_8 = 1;
    sub_140056a20(v8, v34, v35, 1);
    if ((*(uint32_u *)v8->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v8) != 0) {
            v50 = (void *)v8->f0x12198_64;
            while ((*(uint32_u *)v50 & 0xe000000) != 0x2000000) {
                sub_140037a50(v50, 0, 1);
            }
            sub_140056cb0(v8, __noarg, __noarg);
        }
    }
    v51 = *(ptr_u *)&g_148d59c58;
    v52 = (struct s_1411023a0_46 *)v51->f0x8_64;
    if ((v52->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v52->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            sub_144fa7ab0(v8);
            return;
        }
        v8->f0x121a4_8 = 1;
        *(uint32_u *)local_b8 = 0xffffffff;
        *(uint16_u *)&local_b8[4] = 0xffff;
    } else {
        if ((uint16_t)(v52->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            sub_144fa7ab0(v8);
            return;
        }
        *(uint16_u *)&local_b8[4] = v51->f0x16_16;
        *(uint32_u *)local_b8 = v51->f0x12_32;
        v8->f0x121a4_8 = 1;
    }
    sub_144dbce00(v8, 0, v52, local_b8, 259);
    sub_144fa7ab0(v8);
    return;
}
