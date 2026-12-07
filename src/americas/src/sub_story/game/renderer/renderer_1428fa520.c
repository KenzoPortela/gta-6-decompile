#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fa520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/task/ai_1408738e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14088dc60.h"
#include "americas/src/sub_story/game/peds/peds_140a5cb40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e810.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/audio/audio_141b9f0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4a80.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4b40.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fa410.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b60f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1428fa520(struct s_1428fa520_0 *a1, void *a2, uint8_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint16_t v3;
    uint64_t v4, v6, v9, v11, v18;
    struct s_1428fa520_32 *v5;
    struct s_1428fa520_33 *v7, *v8;
    void *v10, *v12, *v13, *v14, *v15, *v16, *v17, *v19, *v20;

    v1 = a5;
    v2 = a6;
    v3 = *(uint16_u *)&g_1492c744e;
    if (v3 != 0) {
        v4 = (uint32_t)v3 >> 2;
        sub_144da8e20(a1, v3, sub_144e3d460(a1, v3, a2, 112));
        *(uint16_u *)((void *)a1 + (v4 << 1) + 0x70c0) = 0;
    }
    v5 = *(ptr_u *)&g_1492c7430;
    v6 = v5->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v5->f0xc68_64 + ((uint64_t)a3 << 2)) >> 15) & 0x1ff) + a4) * 24;
    a1->f0x12298_64 = v6;
    v7 = *(ptr_u *)(v5->f0xc60_64 + ((uint64_t)*(uint8_t *)(v6 + 5) << 3));
    v8 = (struct s_1428fa520_33 *)a1->f0x10_64;
    if (v8 != v7) {
        if (v7 == NULL || v8 == NULL) {
            v9 = 0x700002f0ff;
        } else {
            v10 = (void *)v8->f0xe8_64;
            if (v10 == NULL) {
                v11 = 4113;
            } else {
                v12 = (void *)v7->f0xe8_64;
                if (v12 == NULL) {
                    v11 = 4113;
                } else if (*(uint64_u *)v10 != *(uint64_u *)v12) {
                    v11 = 4113;
                } else if (v7->f0x108_8 != v8->f0x108_8) {
                    v11 = 4113;
                } else {
                    v11 = 0;
                }
            }
            v13 = (void *)v8->f0xf0_64;
            if (v13 == NULL) {
                v11 = v11 | 0x2022;
            } else {
                v14 = (void *)v7->f0xf0_64;
                if (v14 == NULL) {
                    v11 = v11 | 0x2022;
                } else if (*(uint64_u *)v13 != *(uint64_u *)v14) {
                    v11 = v11 | 0x2022;
                } else if (v7->f0x109_8 != v8->f0x109_8) {
                    v11 = v11 | 0x2022;
                }
            }
            v15 = (void *)v8->f0xf8_64;
            if (v15 == NULL) {
                v11 = v11 | 0x4044;
            } else {
                v16 = (void *)v7->f0xf8_64;
                if (v16 == NULL) {
                    v11 = v11 | 0x4044;
                } else if (*(uint64_u *)v15 != *(uint64_u *)v16) {
                    v11 = v11 | 0x4044;
                } else if (v7->f0x10a_8 != v8->f0x10a_8) {
                    v11 = v11 | 0x4044;
                }
            }
            v17 = (void *)v8->f0x100_64;
            if (v17 == NULL) {
                v18 = v11 | 0x8088;
                v9 = v18 | 0x20000;
            } else {
                v19 = (void *)v7->f0x100_64;
                if (v19 == NULL) {
                    v11 = v11 | 0x8088;
                } else if (*(uint64_u *)v17 != *(uint64_u *)v19) {
                    v11 = v11 | 0x8088;
                } else if (v7->f0x10b_8 != v8->f0x10b_8) {
                    v11 = v11 | 0x8088;
                }
                v9 = v11 | 0x20000;
            }
        }
        a1->f0x10_64 = (uint64_t)v7;
        a1->f0x20_64 = a1->f0x20_64 | v9;
    }
    a1->f0x121a4_8 = 1;
    sub_140056a20(a1, v1, v2, 1);
    if ((*(uint32_u *)a1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(a1) == 0) {
        return;
    }
    v20 = (void *)a1->f0x12198_64;
    while ((*(uint32_u *)v20 & 0xe000000) != 0x2000000) {
        sub_140037a50(v20, 0, 1);
    }
    sub_140056cb0(a1, __noarg, __noarg); return;
}

void sub_1428fa760(struct s_1428fa760_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    bool v1;
    struct s_1428fa760_34 *v2;
    struct s_14517acd0_3 *v3;
    uint32_t v4, v17;
    uint16_t v5, v14, v20;
    uint64_t v6, v8, v12, v13, v15, v16, v18, v19, v21, v22;
    struct s_1428fa760_36 *v7;
    struct s_1428fa760_37 *v9;
    uint8_t v10, v11;
    uint64_t local_48;

    v1 = a3 == 0;
    if (!v1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        local_48 = a3;
        sub_1453b60f0(v2->f0x12a8_64, 1, &local_48, 0, 0, 0, 0);
    }
    v3 = (struct s_14517acd0_3 *)a6;
    v4 = a5;
    *(v256_u *)a2 = *(v256_t *)&g_146163900;
    *(uint64_u *)(a2 + 32) = 0x3f8000003f800000;
    *(uint64_u *)(a2 + 40) = 0x3f8000003f800000;
    v5 = *(uint16_u *)&g_1492c744e;
    if (v5 != 0) {
        v6 = (uint32_t)v5 >> 2;
        sub_144da8e20(a1, v5, sub_144e3d460(a1, v5, a2, 112));
        *(uint16_u *)((void *)a1 + (v6 << 1) + 0x70c0) = 0;
    }
    v7 = *(ptr_u *)&g_1492c7430;
    sub_14517acd0(v7->f0xc68_64, v7->f0xc70_64, a1, v3, (uint8_t)a4, v4);
    v8 = sub_1400c4de0(0);
    sub_140a9ebd0();
    sub_144f5da20((uint32_t)v8);
    v9 = (struct s_1428fa760_37 *)a1->f0x12748_64;
    if (v9 != NULL) {
        v10 = v9->f0xa_8;
        if ((v10 & 0xf) != 0) {
            if ((v10 & 1) != 0) {
                v11 = a1->f0x12750_8;
                if (a1->f0x1236c_8 != v11) {
                    a1->f0x1236c_8 = v11;
                    v12 = a1->f0x12520_64;
                    if (a1->f0x123ec_8 == v11) {
                        v13 = v12 & 0xfffffffffff7ffff;
                    } else {
                        v13 = v12 | 0x80000;
                    }
                    a1->f0x12520_64 = v13;
                }
            }
            if ((v10 & 2) != 0) {
                v14 = a1->f0x12752_16;
                if (a1->f0x1236e_16 != v14) {
                    a1->f0x1236e_16 = v14;
                    v15 = a1->f0x12520_64;
                    if (a1->f0x123ee_16 == v14) {
                        v16 = v15 & 0xffffffffffefffff;
                    } else {
                        v16 = v15 | 0x100000;
                    }
                    a1->f0x12520_64 = v16;
                }
            }
            if ((v10 & 8) != 0) {
                v17 = a1->f0x12758_32;
                if (a1->f0x12368_32 != v17) {
                    a1->f0x12368_32 = v17;
                    v18 = a1->f0x12520_64;
                    if (a1->f0x123e8_32 == v17) {
                        v19 = v18 & 0xfffffffffdffffff;
                    } else {
                        v19 = v18 | 0x2000000;
                    }
                    a1->f0x12520_64 = v19;
                }
            }
            if ((v10 & 4) != 0) {
                v20 = a1->f0x12754_16;
                if (a1->f0x12378_16 != v20) {
                    a1->f0x12378_16 = v20;
                    a1->f0x12522_8 = a1->f0x12522_8 | 0x20;
                }
            }
        }
    }
    a1->f0x12748_64 = 0;
    if (a1->f0x12330_64 != 0) {
        a1->f0x12330_64 = 0;
        v21 = a1->f0x12520_64;
        a1->f0x12520_64 = a1->f0x123b0_64 == 0 ? v21 & 0xfffffff37f46ffff : v21 | 0x480b90000;
    }
    if (v1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776) + 0x1237c;
    if (*(uint8_t *)v22 == 1) {
        *(uint8_t *)v22 = 0;
    }
    return;
}

void sub_1428faa60(struct s_1428faa60_0 *a1, struct s_141fb4a80_1 *a2, struct s_1428faa60_2 *a3, struct s_1428faa60_3 *a4)
{
    uint64_t v1, v3, v5, v10, v14, v25, v27, v29, v31, v32, v34, v35, v48, v51, v53, v55, v58, v59;
    uint32_t v2, v21, v54, v67, v68, v69, v70, v71, v72, v78, v79, v81, v83, v85;
    uint8_t v4, v22, v82;
    float v6, v7, v8, v11, v20;
    uint128_t v9, v12, v13, v15, v16, v17, v18, v19;
    struct s_1428faa60_37 *v23;
    struct s_1428faa60_38 *v24;
    struct s_1428faa60_39 *v26, *v56, *v57;
    struct s_1428faa60_40 *v28;
    uint16_t v30, v33, v44, v61, v63, v80;
    struct s_1428faa60_51 *v36;
    struct s_1428faa60_52 *v37;
    struct s_1428faa60_53 *v38;
    struct s_1428faa60_54 *v39;
    struct s_1428faa60_55 *v40;
    struct s_1428faa60_56 *v41;
    struct s_1428faa60_57 *v42;
    struct s_1428faa60_58 *v43;
    struct s_1428faa60_59 *v45;
    struct s_1428faa60_49 *v46;
    struct s_1428faa60_50 *v47;
    struct s_1428faa60_60 *v49;
    struct s_1428faa60_61 *v50;
    struct s_1428faa60_48 *v52;
    struct s_1428faa60_45 *v60;
    struct s_1428faa60_46 *v62;
    struct s_1428faa60_47 *v64;
    struct s_1428faa60_62 *v65;
    struct s_1428faa60_63 *v66;
    struct s_1428faa60_64 *v73;
    struct s_1428faa60_65 *v74;
    void *v75;
    struct s_1428faa60_66 *v76;
    struct s_1428faa60_67 *v77;
    int32_t v84;
    struct s_1428faa60_68 *v86;
    struct s_1428faa60_69 *v87;
    uint8_t local_108[14];
    uint8_t local_f8[112];

    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    v5 = (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 1840;
    v6 = *(float_u *)(g_14a94c280 + v5);
    v7 = *(float_u *)(g_14a94c284 + v5);
    v8 = v7 - v6;
    if (*(uint8_t *)(g_14a94c2c4 + v5) != 1) {
        v9 = *(uint128_t *)(g_14a94c100 + v5);
        v10 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v9, v9, 1, 2, 6, 7), v_shuffle32x4(v9, v9, 0, 3, 6, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    } else {
        v11 = v7 / v8;
        v10 = *(uint64_u *)(g_14a94c2a0 + v5);
        v6 = v11 * as_f32(as_u32(v6) ^ 0x80000000);
        v8 = as_f32(as_u32(v11) ^ 0x80000000);
    }
    *(uint64_u *)&local_f8[64] = v10;
    *(float_u *)&local_f8[72] = v6;
    v12 = *(uint32_u *)&g_148fdc558;
    *(float_u *)&local_f8[76] = v8;
    v13 = insert128(v12, *(uint32_u *)&g_148fdc55c, 32, 32);
    v14 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v13) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
    v15 = v_lshr32x4(v_add32x4(v_lshr32x4(v13, 1), u128(0x700000007, 0x700000007)), 3);
    v16 = v_sitof32x4(v15);
    v17 = v_fdiv32x4(v_shuffle64x2(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v14, 2, 1), insert128(v_fmul32x4(v16, u128(0x4180000041800000, 0x4180000041800000)), (uint64_t)v16, 64, 64));
    *(uint128_t *)&local_f8[80] = v17;
    v18 = ((float (*)(FD_ANYARGS))sub_140a5ccc0)(a4->f0x274_32, 176);
    v19 = ((uint128_t (*)(FD_ANYARGS))sub_140a5cc90)(v18, 176);
    v20 = as_f32((uint32_t)v19) * *(float_u *)&g_1492c76bc;
    *(float_u *)&local_f8[96] = as_f32((uint32_t)v18) * a4->f0x26c_f32;
    v21 = *(uint32_u *)&g_1492c76b4;
    *(float_u *)&local_f8[100] = v20;
    *(uint32_u *)&local_f8[104] = v21;
    *(uint32_u *)&local_f8[108] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = a4->f0x271_8;
    v23 = (struct s_1428faa60_37 *)a3->f0x28_64;
    v24 = (struct s_1428faa60_38 *)v23->f0x8_64;
    v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v26 = *(ptr_u *)v25;
    if ((v24->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v24->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b15;
        v26->f0x121a4_8 = 1;
        *(uint32_u *)local_108 = 0xffffffff;
        *(uint16_u *)&local_108[4] = 0xffff;
        v27 = (uint64_t)local_108;
    } else {
        if ((uint16_t)(v24->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b15;
        *(uint16_u *)&local_108[4] = v23->f0x16_16;
        *(uint32_u *)local_108 = v23->f0x12_32;
        v26->f0x121a4_8 = 1;
        v27 = (uint64_t)local_108;
    }
    sub_144dbce00(v26, 0, v24, v27, 259);
L_b15:
    sub_141fb4c10(v26, a3);
    sub_141fb4b40(v26, 3, *(uint64_u *)&g_1492c7460);
    sub_141fb4b40(v26, 4, *(uint64_u *)&g_1492c7470);
    v28 = (struct s_1428faa60_40 *)a1->f0x8_64;
    if ((v28->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v28->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b21;
        v26->f0x121a4_8 = 1;
        *(uint32_u *)local_108 = 0xffffffff;
        *(uint16_u *)&local_108[4] = 0xffff;
        v29 = (uint64_t)local_108;
    } else {
        if ((uint16_t)(v28->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b21;
        *(uint16_u *)&local_108[4] = a1->f0x16_16;
        *(uint32_u *)local_108 = a1->f0x12_32;
        v26->f0x121a4_8 = 1;
        v29 = (uint64_t)local_108;
    }
    sub_144dbce00(v26, 0, v28, v29, 259);
L_b21:
    v30 = *(uint16_u *)&g_1492c743a;
    if (v30 != 0) {
        v31 = (uint32_t)v30 >> 2;
        v32 = (uint64_t)v26 + (v31 << 3) + 64;
        if (*(uint64_u *)v32 != (uint64_t)a1) {
            *(ptr_u *)v32 = a1;
            v26->f0x20_64 = v26->f0x20_64 | ((uint64_t)1 << ((uint8_t)v30 & 3));
            sub_144d9dcb0(v26, v30, 0);
            *(uint16_u *)((void *)v26 + (v31 << 1) + 0x6200) = 0;
        }
    }
    v33 = *(uint16_u *)&g_1492c743c;
    if (v33 != 0) {
        v34 = (uint32_t)v33 >> 2;
        v35 = (uint64_t)v26 + (v34 << 3) + 64;
        if (*(uint64_u *)v35 != (uint64_t)a1) {
            *(ptr_u *)v35 = a1;
            v26->f0x20_64 = v26->f0x20_64 | ((uint64_t)1 << ((uint8_t)v33 & 3));
            sub_144d9dcb0(v26, v33, 0);
            *(uint16_u *)((void *)v26 + (v34 << 1) + 0x6200) = 0;
        }
    }
    sub_141fb4a80(v26, a2);
    *(uint128_t *)&local_f8[48] = insert128(v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v14), v14, 64, 64);
    if (v22 == 0) {
        if (*(uint8_t *)&g_1492c7699 != 1) {
            v36 = (struct s_1428faa60_51 *)sub_144e6b070();
            v37 = (struct s_1428faa60_52 *)v36->f0x8_64;
            if ((uint16_t)(v37->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_108[4] = v36->f0x1c_16;
                *(uint32_u *)local_108 = v36->f0x18_32;
                v26->f0x121a4_8 = 1;
                sub_144dbce00(v26, 0, v37, local_108, 259);
            }
            sub_1428fa760(v26, local_f8, *(uint64_u *)&g_1492c7450, (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&g_1492c7438, 4, *(uint64_u *)&g_1492c76c0);
            v38 = *(ptr_u *)&g_1492c7450;
            v39 = (struct s_1428faa60_54 *)v38->f0x8_64;
            if ((uint16_t)(v39->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_108[4] = v38->f0x1c_16;
                *(uint32_u *)local_108 = v38->f0x18_32;
                v26->f0x121a4_8 = 1;
                sub_144dbce00(v26, 0, v39, local_108, 259);
                v38 = *(ptr_u *)&g_1492c7450;
            }
            sub_141fb4b40(v26, 3, v38);
            sub_1428fa760(v26, local_f8, *(uint64_u *)&g_1492c7458, (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&g_1492c7438, 5, *(uint64_u *)&g_1492c76c8);
            v40 = *(ptr_u *)&g_1492c7458;
            v41 = (struct s_1428faa60_56 *)v40->f0x8_64;
            if ((uint16_t)(v41->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_108[4] = v40->f0x1c_16;
                *(uint32_u *)local_108 = v40->f0x18_32;
                v26->f0x121a4_8 = 1;
                sub_144dbce00(v26, 0, v41, local_108, 259);
            }
            v42 = *(ptr_u *)&g_1492c7488;
            *(uint16_u *)&local_108[12] = v42->f0x16_16;
            *(uint32_u *)&local_108[8] = v42->f0x12_32;
            v43 = (struct s_1428faa60_58 *)v42->f0x8_64;
            if (v43 != NULL && (uint16_t)(v43->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v26->f0x121a4_8 = 1;
                v44 = *(uint16_u *)&local_108[12];
                *(uint32_u *)local_108 = *(uint32_u *)&local_108[8];
                *(uint16_u *)&local_108[4] = v44;
                sub_144dbce00(v26, 1, v43, local_108, 261);
                v42 = *(ptr_u *)&g_1492c7488;
            }
            sub_141fb4cb0(v26, 1, v42);
            sub_1428fa520(v26, local_f8, *(uint8_t *)&g_1492c7438, 3, (uint32_t)v15, (uint32_t)(v15 >> 32));
            v45 = *(ptr_u *)&g_1492c7488;
        } else {
            sub_141fb4cb0(v26, 0, *(uint64_u *)&g_1492c7480);
            sub_141fb4cb0(v26, 1, *(uint64_u *)&g_1492c7488);
            sub_141fb4cb0(v26, 2, *(uint64_u *)&g_1492c7490);
            sub_1428fa520(v26, local_f8, *(uint8_t *)&g_1492c7438, 1, (uint32_t)v15, (uint32_t)(v15 >> 32));
            v46 = *(ptr_u *)&g_1492c7480;
            v47 = (struct s_1428faa60_50 *)v46->f0x8_64;
            if ((v47->f0x10_16 & 0x1f80) != 2432) {
                if ((uint16_t)(v47->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b61;
                v26->f0x121a4_8 = 1;
                *(uint32_u *)local_108 = 0xffffffff;
                *(uint16_u *)&local_108[4] = 0xffff;
                v48 = (uint64_t)local_108;
            } else {
                if ((uint16_t)(v47->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b61;
                *(uint16_u *)&local_108[4] = v46->f0x16_16;
                *(uint32_u *)local_108 = v46->f0x12_32;
                v26->f0x121a4_8 = 1;
                v48 = (uint64_t)local_108;
            }
            sub_144dbce00(v26, 0, v47, v48, 259);
        L_b61:
            v49 = *(ptr_u *)&g_1492c7488;
            v50 = (struct s_1428faa60_61 *)v49->f0x8_64;
            if ((v50->f0x10_16 & 0x1f80) != 2432) {
                if ((uint16_t)(v50->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
                    v45 = *(ptr_u *)&g_1492c7490;
                    goto L_b68;
                }
                v26->f0x121a4_8 = 1;
                *(uint32_u *)local_108 = 0xffffffff;
                *(uint16_u *)&local_108[4] = 0xffff;
                v51 = (uint64_t)local_108;
            } else {
                if ((uint16_t)(v50->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
                    v45 = *(ptr_u *)&g_1492c7490;
                    goto L_b68;
                }
                *(uint16_u *)&local_108[4] = v49->f0x16_16;
                *(uint32_u *)local_108 = v49->f0x12_32;
                v26->f0x121a4_8 = 1;
                v51 = (uint64_t)local_108;
            }
            sub_144dbce00(v26, 0, v50, v51, 259);
            v45 = *(ptr_u *)&g_1492c7490;
        }
    L_b68:
        v52 = (struct s_1428faa60_48 *)v45->f0x8_64;
        if ((v52->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v52->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b75;
            v26->f0x121a4_8 = 1;
            *(uint32_u *)local_108 = 0xffffffff;
            *(uint16_u *)&local_108[4] = 0xffff;
            v53 = (uint64_t)local_108;
            goto L_b74;
        }
        if ((uint16_t)(v52->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b75;
        *(uint16_u *)&local_108[4] = v45->f0x16_16;
        v54 = v45->f0x12_32;
        v53 = (uint64_t)local_108;
    } else {
        v55 = *(uint64_u *)&g_1492c7458;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v56 = *(ptr_u *)v25;
        *(uint64_u *)local_108 = v55;
        sub_1453b60f0(v56, v55 != 0, local_108, 0, 1, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v57 = *(ptr_u *)v25;
        if (v57->f0x1237c_8 == 1) {
            v57->f0x1237c_8 = 0;
        }
        v58 = *(uint64_u *)&g_1492c7470;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v57 = *(ptr_u *)v25;
        }
        *(uint64_u *)local_108 = v58;
        sub_1453b60f0(v57, v58 != 0, local_108, 0, 1, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v59 = *(uint64_u *)v25 + 0x1237c;
        if (*(uint8_t *)v59 == 1) {
            *(uint8_t *)v59 = 0;
        }
        v60 = *(ptr_u *)&g_1492c7458;
        v61 = *(uint16_u *)&g_14a943ab8;
        v62 = (struct s_1428faa60_46 *)v60->f0x8_64;
        if ((uint16_t)(v62->f0x12_16 - 1) >= v61) {
            v63 = v61;
        } else {
            *(uint16_u *)&local_108[4] = v60->f0x1c_16;
            *(uint32_u *)local_108 = v60->f0x18_32;
            v26->f0x121a4_8 = 1;
            sub_144dbce00(v26, 0, v62, local_108, 259);
            v63 = *(uint16_u *)&g_14a943ab8;
        }
        v64 = *(ptr_u *)&g_1492c7470;
        v52 = (struct s_1428faa60_48 *)v64->f0x8_64;
        if ((uint16_t)(v52->f0x12_16 - 1) >= v63) goto L_b75;
        *(uint16_u *)&local_108[4] = v64->f0x1c_16;
        v54 = v64->f0x18_32;
        v53 = (uint64_t)local_108;
    }
    *(uint32_u *)v53 = v54;
    v26->f0x121a4_8 = 1;
L_b74:
    sub_144dbce00(v26, 0, v52, v53, 259);
L_b75:
    v65 = *(ptr_u *)&g_1492c7458;
    v66 = (struct s_1428faa60_63 *)v65->f0x8_64;
    if ((uint16_t)(v66->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_108[4] = v65->f0x1c_16;
        *(uint32_u *)local_108 = v65->f0x18_32;
        v26->f0x121a4_8 = 1;
        sub_144dbce00(v26, 0, v66, local_108, 259);
        v65 = *(ptr_u *)&g_1492c7458;
        v66 = (struct s_1428faa60_63 *)v65->f0x8_64;
    }
    v67 = v66->f0x38_16;
    v68 = v67 >> ((v65->f0x12_8 >> 1) & 0xf);
    *(float_u *)&local_f8[48] = 1.0f / (float)(int32_t)(v68 + (v68 == 0));
    v69 = v66->f0x3a_16;
    v70 = v69 >> ((v65->f0x12_8 >> 1) & 0xf);
    *(float_u *)&local_f8[52] = 1.0f / (float)(int32_t)(v70 + (v70 == 0));
    v71 = v67 >> ((v65->f0x12_8 >> 1) & 0xf);
    *(float_u *)&local_f8[56] = (float)(int32_t)(v71 + (v71 == 0));
    v72 = v69 >> ((v65->f0x12_8 >> 1) & 0xf);
    *(float_u *)&local_f8[60] = (float)(int32_t)(v72 + (v72 == 0));
    sub_141fb4b40(v26, 3, v65);
    sub_1428fa760(v26, local_f8, *(uint64_u *)&g_1492c7460, (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&g_1492c7438, 6, *(uint64_u *)&g_1492c76d8);
    v73 = *(ptr_u *)&g_1492c7460;
    v74 = (struct s_1428faa60_65 *)v73->f0x8_64;
    if ((uint16_t)(v74->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_108[4] = v73->f0x1c_16;
        *(uint32_u *)local_108 = v73->f0x18_32;
        v26->f0x121a4_8 = 1;
        sub_144dbce00(v26, 0, v74, local_108, 259);
    }
    v75 = (void *)v26 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v75) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v75 = 0x3f8000003f800000;
        *(uint64_u *)(v75 + 8) = 0x3f8000003f800000;
        v26->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v26 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v26->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (v26->f0x12360_64 != -1) {
        v26->f0x12360_64 = 0xffffffffffffffff;
        v26->f0x12522_8 = v26->f0x12522_8 | 0x20;
    }
    sub_141fb4b40(v26, 3, *(uint64_u *)&g_1492c7460);
    v76 = *(ptr_u *)&g_1492c7478;
    *(uint128_t *)&local_f8[80] = v17;
    v77 = (struct s_1428faa60_67 *)v76->f0x8_64;
    v78 = v77->f0x38_16;
    v79 = v78 >> ((v76->f0x12_8 >> 1) & 0xf);
    *(float_u *)&local_f8[48] = 1.0f / (float)(int32_t)(v79 + (v79 == 0));
    v80 = v77->f0x3a_16;
    v81 = (uint32_t)v80 >> ((v76->f0x12_8 >> 1) & 0xf);
    *(float_u *)&local_f8[52] = 1.0f / (float)(int32_t)(v81 + (v81 == 0));
    v82 = (v76->f0x12_8 >> 1) & 0xf;
    v83 = lshr32(v78, v82);
    v84 = v83 + (v83 == 0);
    *(float_u *)&local_f8[56] = (float)v84;
    v85 = (uint32_t)v80 >> ((v76->f0x12_8 >> 1) & 0xf);
    *(float_u *)&local_f8[60] = (float)(int32_t)(v85 + (v85 == 0));
    ((struct s_141b9f0c0_16 * (*)(FD_ANYARGS))sub_141b9f0c0)((uint8_t)v84, (uint8_t)v80, v82);
    sub_1428fa760(v26, local_f8, *(uint64_u *)&g_1492c7468, (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&g_1492c7438, 7, *(uint64_u *)&g_1492c76e0);
    v86 = *(ptr_u *)&g_1492c7468;
    v87 = (struct s_1428faa60_69 *)v86->f0x8_64;
    if ((uint16_t)(v87->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_108[4] = v86->f0x1c_16;
        *(uint32_u *)local_108 = v86->f0x18_32;
        v26->f0x121a4_8 = 1;
        sub_144dbce00(v26, 0, v87, local_108, 259);
    }
    return;
}
