#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142dda130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/audio/audio_140d858d0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/text/text_141153a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1412665e0.h"
#include "americas/src/sub_story/game/task/ai_1412fce60.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414daf60.h"
#include "americas/src/sub_story/game/frontend/frontend_141680e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/stats/stats_1418b63b0.h"
#include "americas/src/sub_story/game/animation/animation_1418d57b0.h"
#include "americas/src/sub_story/game/network/network_141a5ce40.h"
#include "americas/src/sub_story/game/frontend/frontend_141aad000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c14470.h"
#include "americas/src/sub_story/game/renderer/renderer_141c29100.h"
#include "americas/src/sub_story/game/audio/audio_141cc29d0.h"
#include "americas/src/sub_story/game/peds/peds_142d5bd30.h"
#include "americas/src/sub_story/game/peds/peds_142d92f10.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_1457656c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457970f0.h"
#include "americas/src/sub_story/game/stats/stats_145897080.h"
#include "americas/src/sub_story/game/physics/physics_1459ff730.h"
#include "americas/src/sub_story/game/animation/animation_145b533c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ff50.h"
#include "americas/src/sub_story/game/scene/scene_145ecbb50.h"

void sub_142dda130(struct s_142dda130_0 *a1, uint32_t a2, uint32_t a3)
{
    int64_t v1;
    uint32_t v2, v10, v12, v13, v17, v19, v26, v28, v29, v38, v40, v41, v46, v48, v50, v51, v62;
    uint16_t v3, v22, v33, v65;
    uint64_t v4, v6, v7, v15, v16, v24, v25, v31, v35, v36, v54, v55, v56, v58, v59, v60, v67, v68;
    void *v5, *v14, *v23, *v30, *v32, *v34, *v42, *v43, *v44, *v63, *v66;
    uint8_t v8;
    struct s_142dda130_32 *v9;
    struct s_142dda130_33 *v11;
    struct s_1457970f0_0 *v18;
    uint128_t v20;
    float v21;
    struct s_142dda130_42 *v27;
    struct s_142dda130_36 *v37;
    struct s_142dda130_35 *v39, *v52;
    struct s_142dda130_37 *v45;
    struct s_142dda130_38 *v47;
    struct s_142dda130_39 *v49;
    struct s_142dda130_34 *v53, *v57;
    struct class_1462b03e0 *v61;
    struct s_142dda130_40 *v64;
    uint8_t local_f8[4];
    uint64_t local_f0;
    uint8_t local_e8[168];

    v1 = a3;
    sub_145ecbb50(a1, a3);
    v2 = a3 - 1;
    if (v2 <= 5) {
        switch ((uint64_t)v2) {
        case 0:
            if ((uint8_t)sub_140083270(a2) != 0) {
                sub_142dd6c80(a1);
                sub_1418d57b0(a1);
                v3 = a1->f0xf8_16;
                if (v3 == 0) {
                    v4 = 0xfd05b310;
                } else {
                    v5 = (void *)a1->f0xf0_64;
                    local_f0 = v1;
                    v6 = (uint32_t)v3 << 3;
                    v7 = 0;
                    v8 = 0;
                    do {
                        v9 = ((struct s_1406e5f20_0 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                        v10 = v9->f0x10_32;
                        if (v10 == 0x1ffff) goto continue_b15;
                        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v12 = v10 & 0x1ffff;
                        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                        if ((~v13 & v11->f0x30_32) != 0 || (v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b15;
                        v14 = (void *)v11->f0x0_64;
                        if (v14 == NULL) goto continue_b15;
                        v15 = v12 * v11->f0x8_32;
                        if ((uint8_t)sub_1406e5f20(v9, 0, 0) != 0) {
                            v16 = sub_144f3aef0(*(uint32_u *)(((char *)(v14)) + v15 + 156));
                            if (v16 != 0) {
                                sub_1414a6cf0(((void *)(v16 + 1232)), 87, *(uint32_u *)&g_14abbef40, 0, 0xffffffff);
                            }
                        }
                        v17 = *(uint32_u *)(((char *)(v14)) + v15 + 156);
                        if ((v9->f0x20_8 & 2) != 0) {
                            v8 = v8 | (uint8_t)sub_144da28f0(v17);
                        }
                        v18 = (struct s_1457970f0_0 *)sub_141680e70(v17);
                        if (v18 != NULL) {
                            sub_1457970f0(v18);
                        }
                    continue_b15:
                        v7 = v7 + 8;
                    } while (v6 != v7);
                    v4 = (v8 & 1) != 0 ? (uint32_t)0xd7491b08 : 0xfd05b310;
                    v1 = local_f0;
                }
                v19 = a1->f0x470_32;
                if (v19 != 0) {
                    sub_141cc29d0(a1->f0x184_32, v19, 2, v4);
                    a1->f0x470_32 = 0;
                }
            }
            break;
        case 1:
            sub_1418b6f40(((void *)(a1->f0x10_64)), a1->f0x18_16, 0, 0);
            if ((uint8_t)sub_1414db0f0(a1->f0x214_32, a1->f0x48e_8) != 0) {
                v20 = sub_145d10370(a1);
                if (as_f32((uint32_t)v20) > 0.0f) {
                    if (a1->f0x3a4_8 != 1) {
                        sub_1457656c0(((struct s_1406987e0_32 *)(((char *)((void *)a1)) + 912)), v20);
                    } else {
                        v21 = a1->f0x39c_f32;
                        if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v21 == 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32((a1->f0x390_f32 - a1->f0x398_f32) / v21))) > as_f32((uint32_t)v20)) {
                            sub_1457656c0(((struct s_1406987e0_32 *)(((char *)((void *)a1)) + 912)), v20);
                        }
                    }
                }
            }
            v22 = a1->f0xf8_16;
            if (v22 != 0) {
                v23 = (void *)a1->f0xf0_64;
                v24 = (uint32_t)v22 << 3;
                v25 = 0;
                do {
                    v26 = *(uint32_u *)(*(uint64_u *)(((char *)(v23)) + v25) + 16);
                    if (v26 == 0x1ffff) goto continue_b72;
                    v27 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v28 = v26 & 0x1ffff;
                    v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
                    if ((~v29 & v27->f0x30_32) != 0) goto continue_b72;
                    if ((v29 & 0x7fe0000) != (v26 & 0xfffe0000)) goto continue_b72;
                    v30 = (void *)v27->f0x0_64;
                    if (v30 == NULL) goto continue_b72;
                    v31 = sub_144f3aef0(*(uint32_u *)(((char *)(v30)) + v28 * v27->f0x8_32 + 156));
                    if (v31 != 0) {
                        v32 = (void *)(v31 + 1232);
                        sub_141a5ce40(((struct s_141a5ce40_0 *)(v32)), 56);
                        sub_141a5ce40(((struct s_141a5ce40_0 *)(v32)), 55);
                        sub_141a5ce40(((struct s_141a5ce40_0 *)(v32)), 58);
                        sub_141a5ce40(((struct s_141a5ce40_0 *)(v32)), 65);
                    }
                continue_b72:
                    v25 = v25 + 8;
                } while (v24 != v25);
            }
            a1->f0x470_32 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1459ff730)(a1->f0x184_32, (uint8_t)a1->f0x470_32);
            break;
        case 2: case 3:
            break;
        case 4:
            v33 = a1->f0xf8_16;
            if (v33 != 0) {
                v34 = (void *)a1->f0xf0_64;
                v35 = (uint32_t)v33 << 3;
                v36 = 0;
                do {
                    v37 = ((struct s_140e2dda0_44 *)(*(ptr_u *)(((char *)(v34)) + v36)));
                    v38 = v37->f0x10_32;
                    if (v38 == 0x1ffff) goto continue_b30;
                    v39 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v40 = v38 & 0x1ffff;
                    v41 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2));
                    if ((~v41 & v39->f0x30_32) != 0) goto continue_b30;
                    if ((v41 & 0x7fe0000) != (v38 & 0xfffe0000)) goto continue_b30;
                    v42 = (void *)v39->f0x0_64;
                    if (v42 == NULL) goto continue_b30;
                    if ((v37->f0x18_8 & 1) == 0) goto continue_b30;
                    v43 = ((char *)(v42)) + v40 * v39->f0x8_32;
                    v44 = ((char *)(v43)) + 156;
                    v45 = (struct s_142dda130_37 *)sub_141680e70(*(uint32_u *)v44);
                    if (v45 == NULL) goto continue_b30;
                    sub_1457970f0(((struct class_1463775d0 *)(v45)));
                    v46 = *(uint32_u *)v44;
                    if ((uint8_t)sub_144e238f0(v46) != 0) goto continue_b30;
                    v47 = (struct s_142dda130_38 *)sub_145226dc0(v46);
                    if (v47 == NULL) goto continue_b30;
                    v48 = v47->f0x664_32;
                    if (v48 == 0x1ffff) goto continue_b30;
                    v49 = ((struct s_142dda130_39 *)(*(ptr_u *)&g_14abb6918));
                    v50 = v48 & 0x1ffff;
                    v51 = *(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2));
                    if ((~v51 & v49->f0x30_32) != 0) goto continue_b30;
                    if ((v51 & 0x7fe0000) != (v48 & 0xfffe0000)) goto continue_b30;
                    v52 = (struct s_142dda130_35 *)v49->f0x0_64;
                    if (v52 == NULL) goto continue_b30;
                    if ((uint8_t)sub_142d5bd30(((uint64_t)(v43)), ((struct s_140051d40_34 *)(((char *)((void *)v52)) + v50 * v49->f0x8_32)))   != 0) {
                        v45->f0x292_8 = 1;
                    }
                continue_b30:
                    v36 = v36 + 8;
                } while (v35 != v36);
            }
            if ((uint8_t)sub_1414db0f0(a1->f0x214_32, a1->f0x48e_8) != 0) {
                v53 = (struct s_142dda130_34 *)sub_141aad000(a1);
                if (v53 != NULL) {
                    v53->f0xf50_8 = 1;
                    *(uint8_t *)local_f8 = 0;
                    v54 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                    v55 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                    v56 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                    sub_141c14470(v53, v54, v55, v56, *(uint32_u *)local_f8);
                }
            }
            break;
        case 5:
            if ((uint8_t)sub_140083270(a1->f0x18c_32) != 0) {
                if ((uint8_t)sub_1414db0f0(a1->f0x214_32, a1->f0x48e_8) != 0) {
                    v57 = (struct s_142dda130_34 *)sub_141aad000(a1);
                    if (v57 != NULL) {
                        *(uint8_t *)local_f8 = 0;
                        v58 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                        v59 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                        v60 = 0;
                        sub_141c14470(v57, v58, v59, v60, *(uint32_u *)local_f8);
                    }
                }
            }
            break;
        default:
            __unreachable();
        }
    }
    v61 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v62 = a1->f0x184_32;
    ((struct class_146209880 *)((struct class_146209880 *)local_e8))->ctor();
    *(uint32_u *)&local_e8[16] = 356;
    *(ptr_u *)local_e8 = (void *)&g_146380980;
    *(uint32_u *)&local_e8[160] = v62;
    *(uint32_u *)&local_e8[164] = v1;
    v61->vt->vf1(v61, local_e8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
    if (a1->f0x188_32 == 0) {
        v63 = (void *)a1->f0x1d8_64;
        if (v63 != NULL) {
            if ((uint8_t)sub_140083270(a1->f0x18c_32) == 0) {
                v64 = (struct s_142dda130_40 *)sub_1408e7d50(a1->f0x184_32);
                if (v64 == NULL || (int32_t)v64->f0x204_32 < 1) goto L_b53;
            }
            a1->f0x188_32 = (uint32_t)sub_142dda710(v63, -1.0f);
        }
    }
L_b53:
    sub_140ae4080(a1->f0x294_32, a1->f0x2b8_32, local_e8);
    if (*(uint32_u *)local_e8 != 0) {
        sub_142dda8a0(a1);
    }
    v65 = a1->f0x68_16;
    if (v65 != 0) {
        v66 = (void *)a1->f0x60_64;
        v67 = (uint32_t)v65 << 3;
        v68 = 0;
        do {
            sub_145d103e0(((struct s_145d103e0_0 *)(*(uint64_u *)(((char *)(v66)) + v68))));
            v68 = v68 + 8;
        } while (v67 != v68);
    }
    return;
}

int32_t sub_142dda710(void *a1, float a2)
{
    struct class_1463245e0 *v1;
    uint64_t v2, v5;
    bool v3;
    struct class_1466cdac0 *v4;
    struct class_146625d90 *v6;
    struct s_142dda710_34 *v7;
    uint32_t v8;

    v1 = (struct class_1463245e0 *)sub_144f97130(224);
    if (v1 == NULL) {
        return 0;
    }
    ((struct class_1463245e0 *)(v1))->ctor();
    v1->f0x10_32 = 0x7c67dd36;
    v2 = sub_1417aaca0();
    v3 = f32_unordered(a2, -1.0f);
    v1->f0x14_32 = v2;
    if (f32_lessgreater(a2, -1.0f) || v3) {
        v4 = (struct class_1466cdac0 *)sub_144f97130(48);
        if (v4 == NULL) {
            v5 = v1->f0x18_64;
        } else {
            VCALL(a1, 4)(a1, ((char *)((void *)v4)) + 16);
            v1->f0x18_64 = (uint64_t)v4;
            v4->vt = ((struct class_1466cdac0_vtbl *)((void *)&g_1466cdac0));
            v4->f0x20_f32 = a2;
            v5 = 1;
        }
    } else {
        v5 = ((uint64_t)(sub_141153a10(a1, ((struct class_14659e650 *)(VCALL(a1, 27)(a1))))));
        v1->f0x18_64 = v5;
    }
    if (v5 != 0) {
        v6 = (struct class_146625d90 *)sub_144f97130(144);
        if (v6 != NULL) {
            ((struct class_146625d90 *)(v6))->ctor_2();
            v6->f0x88_8 = 1;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v6->f0x10_32 = 0x20000;
                if (v7->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                v6->f0x10_32 = 0x20000;
            }
            v6->f0x14_32 = 0x40080;
            v6->f0x9_8 = v6->f0x9_8 | 0x20;
            sub_1417aabd0(v1, v6);
            sub_1417aaa90(v1);
            sub_141c29490(v1->f0x14_32, v6, 8);
        } else {
            sub_1417aaa90(v1);
        }
        v8 = v1->f0x14_32;
    } else {
        v1->vt->vf0_deleting_dtor(v1, 1);
        v8 = 0;
    }
    return v8;
}

void sub_142dda8a0(struct s_142dda8a0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_142dda8a0_32 *v4;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = *(uint32_u *)&g_14ab76970;
    if (v1 == 0) {
        return;
    }
    v2 = (int64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = ((struct s_142dda8a0_32 *)(*(ptr_u *)(g_14ab767f0 + v3)));
        if (a1->f0x184_32 == v4->f0x184_32) goto continue_b4;
        sub_140ae4080(a1->f0x294_32, a1->f0x2b8_32, &local_3c);
        sub_140ae4080(v4->f0x294_32, v4->f0x2b8_32, &local_40);
        if (local_3c == local_40) {
            sub_145b533c0(((struct s_1401b13b0_0 *)(v4)), a1);
        }
    continue_b4:
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}
