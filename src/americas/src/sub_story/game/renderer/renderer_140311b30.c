#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140311b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/task/ai_141736b20.h"
#include "americas/src/sub_story/game/renderer/renderer_14261dc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14261f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"
#include "americas/src/sub_story/game/renderer/renderer_1453872b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/audio/audio_1455b02f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140311b30(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    struct s_140311b30_33 *v1;
    uint32_t v2, v4, v9, v11, v18, v24, v26, v36, v37, v38, v39, v49, v50, v52, v53, v65, v71, v72;
    bool v3;
    void *v5, *v14;
    uint8_t v6, v7, v10, v15, v51, v58, v59, v69;
    struct s_140311b30_35 *v8;
    struct s_140311b30_36 *v12;
    uint64_t v13, v16, v17, v19, v20, v21, v22, v29, v30, v31, v32, v34, v42, v45, v46, v47, v55, v56,
        v60, v61, v63, v64, v66, v67;
    struct s_140311b30_39 *v23, *v48, *v70;
    struct s_140311b30_40 *v25;
    struct s_140311b30_41 *v27;
    uint16_t v28, v41, v44, v62, v68;
    struct s_140311b30_43 *v33;
    uint128_t v35, v40;
    struct s_140311b30_48 *v43;
    struct s_140311b30_51 *v54;
    struct s_140311b30_52 *v57;
    uint8_t local_b9;
    uint8_t local_b8[68];
    uint8_t local_70[24];

    sub_1455b02f0();
    v1 = (struct s_140311b30_33 *)sub_145248630(a1);
    if (((a3 != 3) | (v1 == NULL)) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = a2 - 22;
    v3 = v2 < 64;
    if ((a4 & *(uint8_t *)&g_146adb3c1) != 1) {
        v4 = 0;
    } else {
        v4 = ((uint64_t)a3 & 0xffffffffffffff00) | ((v1->f0xd0_8 & 4) >> 2);
    }
    v5 = (void *)*(uint64_t __seg_gs *)0x58;
    v6 = a5;
    if (a2 == 43) {
        v7 = 1;
    } else {
        v7 = (a2 == 86) | (a2 == 18);
    }
    v8 = *(ptr_u *)v5;
    v9 = (uint32_t)v1->f0xd0_8 & 2;
    if (v6 == 0) {
        v10 = 0;
    } else {
        v10 = 1;
        if (a2 != 35 && a2 != 83) {
            v11 = a2 - 65;
            v10 = v11 < 18;
        }
    }
    v12 = (struct s_140311b30_36 *)v8->f0x12a8_64;
    if (v7 == 0) {
        if ((v3 & (uint8_t)((uint64_t)0x800000000400007f >> ((uint8_t)v2 & 0x3f))) == 0) {
            if (a2 == 21 || a2 == 84) {
                return;
            }
            v13 = (v9 << 2) + ((uint64_t)(uint8_t)v4 << 2) + ((uint64_t)v10 << 1);
            v14 = (void *)&g_14766c52b + v13;
            v15 = *(uint8_t *)v14;
        } else {
            v16 = (uint8_t)v4;
            v17 = (v16 << 1) + (uint64_t)&g_14766c53b;
            v15 = *(uint8_t *)v17;
        }
    } else if (a2 != 43) {
        if (a2 == 86 || a2 == 18) {
            v18 = *(uint8_t *)&g_14855d054 != 0 ? (uint32_t)(uint8_t)v4 + 1 : 0;
            v19 = ((uint8_t)v9 == 0 ? v18 : v18 + 3) + (uint64_t)&g_14766c520;
            v15 = *(uint8_t *)v19;
        } else {
            v15 = *(uint8_t *)&g_14766c52a;
        }
    } else {
        v20 = v9 + (uint64_t)&g_14766c526;
        v15 = *(uint8_t *)v20;
    }
    local_b9 = v15;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4760;
    if (*(uint64_u *)v21 != 0) {
        sub_1453872b0(0, 0xffffffff, 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
    v23 = *(ptr_u *)v22;
    if (v23->f0x715_8 == 0) {
        *(uint64_u *)local_b8 = 0x3f800000;
        *(uint64_u *)&local_b8[8] = 0;
        *(uint64_u *)&local_b8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_b8[24] = 0;
        *(uint64_u *)&local_b8[32] = 0;
        *(uint64_u *)&local_b8[40] = 0x3f800000;
        *(uint128_t *)&local_b8[48] = 0;
        sub_144e3d5c0(v23, local_b8, 0);
    }
    v23->f0x715_8 = 1;
    *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    if (v1->f0xcd_8 == 0) {
        return;
    }
    v24 = v1->f0x8c_32;
    if (v24 == -1) {
        return;
    }
    sub_141736b20(local_70, v24);
    v25 = *(ptr_u *)local_70;
    if (v25 == NULL) {
        return;
    }
    v26 = v25->f0x38_32;
    if (v7 == 0) {
        v27 = *(ptr_u *)&g_147676550;
        v28 = *(uint16_u *)&g_14766c53e;
        if (v27 == NULL) {
            v29 = 0;
        } else {
            v29 = v27->f0x28_64;
        }
        if (v28 != 0) {
            v30 = (uint32_t)v28 >> 2;
            v31 = (uint64_t)v12 + (v30 << 3) + 64;
            if (*(uint64_u *)v31 != v29) {
                *(uint64_u *)v31 = v29;
                v12->f0x20_64 = v12->f0x20_64 | ((uint64_t)1 << ((uint8_t)v28 & 3));
                sub_144d9dcb0(v12, v28, 0);
                *(uint16_u *)((void *)v12 + (v30 << 1) + 0x6200) = 0;
            }
        }
    }
    v32 = *(uint64_u *)&g_14a943aa8;
    v33 = *(ptr_u *)&local_70[16];
    *(uint32_u *)&local_b8[56] = (uint32_t)((*(uint64_u *)(v25->f0x28_64 + 24) - v32) >> 5);
    *(uint32_u *)&local_b8[60] = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_70[8] + 40) + 24) - v32) >> 5);
    *(uint32_u *)&local_b8[64] = (uint32_t)((*(uint64_u *)(v33->f0x28_64 + 24) - v32) >> 5);
    *(uint32_u *)&local_b8[48] = v1->f0x28_16;
    sub_14261ddc0(v1->f0x10_64);
    v34 = v1->f0x10_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14261f0f0(v8->f0x12a8_64, v34);
    *(uint64_u *)&local_b8[32] = v1->f0x5c_64;
    v35 = (uint128_t)as_u32(1.0f / (float)(int32_t)(uint32_t)(uint16_t)((uint16_t)(v26 >> 16) > (uint16_t)v26 ? (uint32_t)(uint16_t)(v26 >> 16) : v26));
    *(uint64_u *)&local_b8[40] = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v26)), v_shuffle32x4(v35, v35, 0, 0, 0, 0));
    v36 = v1->f0x74_32;
    v37 = v1->f0x68_32;
    v38 = v1->f0x6c_32;
    *(uint32_u *)&local_b8[16] = v1->f0x70_32;
    *(uint32_u *)&local_b8[20] = v38;
    *(uint32_u *)&local_b8[24] = v36;
    *(uint32_u *)&local_b8[28] = v37;
    v39 = v1->f0x50_32;
    v40 = *(uint128_t *)((void *)v1 + 64);
    *(uint64_u *)local_b8 = v40;
    *(uint32_u *)&local_b8[8] = (uint32_t)(v40 >> 64);
    *(uint32_u *)&local_b8[12] = v39;
    v41 = *(uint16_u *)&g_147676766;
    *(uint32_u *)&local_b8[52] = v1->f0x25_8;
    if (v41 != 0) {
        v42 = (uint32_t)v41 >> 2;
        sub_144da8e20(v12, v41, sub_144e3d460(v12, v41, local_b8, 68));
        *(uint16_u *)((void *)v12 + (v42 << 1) + 0x70c0) = 0;
    }
    v43 = *(ptr_u *)&g_148562690;
    v44 = *(uint16_u *)&g_14766c540;
    if (v43 == NULL) {
        v45 = 0;
    } else {
        v45 = v43->f0x28_64;
    }
    if (v44 != 0) {
        v46 = (uint32_t)v44 >> 2;
        v47 = (uint64_t)v12 + (v46 << 3) + 64;
        if (*(uint64_u *)v47 != v45) {
            *(uint64_u *)v47 = v45;
            v12->f0x20_64 = v12->f0x20_64 | ((uint64_t)1 << ((uint8_t)v44 & 3));
            sub_144d9dcb0(v12, v44, 0);
            *(uint16_u *)((void *)v12 + (v46 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v48 = *(ptr_u *)v22;
        v49 = v48->f0x6c8_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v48 = *(ptr_u *)v22;
            v50 = v48->f0x6c4_32 | v48->f0x6c8_32;
            v51 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v48->f0x6c4_32 = v50;
            v48->f0x6c8_32 = 0;
            if (v51 != 0) {
                v52 = v50;
                goto L_b57;
            }
            sub_1455db994();
            v48 = *(ptr_u *)v22;
            v52 = v48->f0x6c4_32;
            goto L_b57;
        }
    } else {
        v48 = *(ptr_u *)v22;
        v49 = v48->f0x6c8_32;
    }
    v53 = v48->f0x6c4_32 | v49;
    v48->f0x6c4_32 = v53;
    v48->f0x6c8_32 = 0;
    v52 = v53;
L_b57:
    v54 = (struct s_140311b30_51 *)a6;
    if (v52 != 0 || v48->f0x6c0_32 != v48->f0x6c8_32) {
        sub_144fa3ae0(v48);
    }
    sub_1454793f0(*(uint64_u *)&g_148562680, v12, local_b9, 0);
    v55 = v54->f0x0_64;
    v56 = v54->f0x8_64;
    if (v55 == 0) {
        ((fn_t)v56)(v4, v12);
    } else {
        ((fn_t)v56)(v55, v4);
    }
    v57 = (struct s_140311b30_52 *)v12->f0x12748_64;
    if (v57 != NULL) {
        v58 = v57->f0xa_8;
        if ((v58 & 0xf) != 0) {
            if ((v58 & 1) != 0) {
                v59 = v12->f0x12750_8;
                if (v12->f0x1236c_8 != v59) {
                    v12->f0x1236c_8 = v59;
                    v60 = v12->f0x12520_64;
                    if (v12->f0x123ec_8 == v59) {
                        v61 = v60 & 0xfffffffffff7ffff;
                    } else {
                        v61 = v60 | 0x80000;
                    }
                    v12->f0x12520_64 = v61;
                }
            }
            if ((v58 & 2) != 0) {
                v62 = v12->f0x12752_16;
                if (v12->f0x1236e_16 != v62) {
                    v12->f0x1236e_16 = v62;
                    v63 = v12->f0x12520_64;
                    if (v12->f0x123ee_16 == v62) {
                        v64 = v63 & 0xffffffffffefffff;
                    } else {
                        v64 = v63 | 0x100000;
                    }
                    v12->f0x12520_64 = v64;
                }
            }
            if ((v58 & 8) != 0) {
                v65 = v12->f0x12758_32;
                if (v12->f0x12368_32 != v65) {
                    v12->f0x12368_32 = v65;
                    v66 = v12->f0x12520_64;
                    if (v12->f0x123e8_32 == v65) {
                        v67 = v66 & 0xfffffffffdffffff;
                    } else {
                        v67 = v66 | 0x2000000;
                    }
                    v12->f0x12520_64 = v67;
                }
            }
            if ((v58 & 4) != 0) {
                v68 = v12->f0x12754_16;
                if (v12->f0x12378_16 != v68) {
                    v12->f0x12378_16 = v68;
                    v12->f0x12522_8 = v12->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v12->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v21 != 0) {
        sub_1453872b0(0, 0, 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v69 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0;
    } else {
        v69 = 0;
    }
    v70 = *(ptr_u *)v22;
    v71 = (v70->f0x6c8_32 ^ v49) | v70->f0x6c4_32;
    v70->f0x6c4_32 = v71;
    v70->f0x6c8_32 = v49;
    if (v69 == 0) {
        v72 = v71;
    } else {
        sub_1455db994();
        v70 = *(ptr_u *)v22;
        v72 = v70->f0x6c4_32;
    }
    if (v72 == 0) {
        if (v70->f0x6c0_32 == v70->f0x6c8_32) {
            return;
        }
    }
    sub_144fa3ae0(v70);
    return;
}
