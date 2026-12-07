#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1414c3050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140376550.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/peds/peds_140b43950.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68330.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2880.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141141100.h"
#include "americas/src/sub_story/game/network/network_1411cc800.h"
#include "americas/src/sub_story/game/frontend/frontend_141291400.h"
#include "americas/src/sub_story/game/task/ai_14139b800.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/stats/stats_1414857b0.h"
#include "americas/src/sub_story/game/network/network_1414d95b0.h"
#include "americas/src/sub_story/game/animation/animation_1416b32a0.h"
#include "americas/src/sub_story/game/physics/physics_1416b3580.h"
#include "americas/src/sub_story/game/peds/peds_141c8ac10.h"
#include "americas/src/sub_story/game/peds/peds_1420af570.h"
#include "americas/src/sub_story/game/renderer/renderer_142712b70.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/camera/camera_1440ee3b0.h"
#include "americas/src/sub_story/game/task/ai_1440ee3f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1459d6cd0.h"
#include "americas/src/sub_story/game/audio/audio_145cc6b50.h"

void sub_1414c3050(struct s_1414c3050_0 *a1)
{
    struct s_1414c3050_32 *v1;
    struct s_1414c3050_33 *v2;
    uint8_t v3;
    uint32_t v4;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_14050bac0(a1->f0x8_64) == 0) {
        sub_1440ee3b0(a1); return;
    }
    v1 = (struct s_1414c3050_32 *)a1->f0x8_64;
    v2 = (struct s_1414c3050_33 *)sub_1414c3120(v1);
    if (v2 == NULL) {
        v3 = 1;
    } else {
        v3 = (v2->f0x8_8 & 1) == 0;
    }
    if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
        v4 = v1->f0xa0_32;
        if ((v3 | ((uint8_t)sub_144d9d7a0((uint16_t)v4, v4 >> 16) ^ 1)) == 0) {
            sub_140dd3000(v1->f0x9c_32, 66);
            local_38 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_38, &local_28);
            *(uint128_t *)((void *)a1 + 1792) = local_28;
        }
    }
    sub_1414c3a70(a1);
    sub_1414c3390(a1); return;
}

void *sub_1414c3120(struct s_1414c3220_1 *a1)
{
    uint32_t v1, v3, v5, v7, v9, v10, v13, v15, v16, v17;
    uint64_t v2;
    void *v4, *v11, *v14;
    bool v6;
    uint128_t v8, v12;
    uint32_t local_14;

    sub_1414c3220(&local_14, a1);
    v1 = local_14;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)&g_1499aabb8;
        v4 = *(ptr_u *)&g_1499aabc0;
        if (v3 == 0) {
            v5 = 0xffffffff;
            v6 = v5 == -1;
            return (void *)(v6 ? 0 : (v6 ? 0 : ((v5 & 0xf) << 4) + ((uint64_t)v4 + (uint64_t)(v5 >> 4) * 272) + 16) + 4);
        }
        v7 = v3 - 1;
        v8 = (uint8_t)v1 & 0x7f;
        v9 = v1 >> 7;
        for (;;) {
            v10 = v9 & v7;
            v11 = v4 + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + (v16 << 4)) == v1) {
                        v5 = v16 | (v10 << 4);
                        v6 = v5 == -1;
                        return (void *)(v6 ? 0 : (v6 ? 0 : ((v5 & 0xf) << 4) + ((uint64_t)v4 + (uint64_t)(v5 >> 4) * 272) + 16) + 4);
                    }
                    v17 = (v15 - 1) & v15;
                    v15 = v17;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v5 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
        v6 = v5 == -1;
        v2 = v6 ? 0 : (v6 ? 0 : ((v5 & 0xf) << 4) + ((uint64_t)v4 + (uint64_t)(v5 >> 4) * 272) + 16) + 4;
    }
    return (void *)v2;
}

void sub_1414c3220(void *a1, struct s_1414c3220_1 *a2)
{
    struct s_1414c3220_32 *v1;
    uint32_t v2, v5, v7, v8, v9, v11, v13, v14, v17, v18, v19, v20, v21, v22;
    struct s_1414c3220_33 *v3;
    struct s_1414c3220_34 *v4;
    struct s_1414c3220_35 *v6;
    void *v10, *v15;
    uint128_t v12, v16;

    v1 = (struct s_1414c3220_32 *)sub_140376590(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1414c3220_33 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 116);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0xc_32;
        }
    }
    v4 = (struct s_1414c3220_34 *)sub_140b43950(a2, 0, 0, 0);
    if (v4 == NULL) {
        v5 = v2 != 0 ? v2 : 0xe4df46d5;
        *(uint32_u *)a1 = v5;
        return;
    }
    v6 = (struct s_1414c3220_35 *)sub_144f93d60(v4->f0x24_32, v4->f0x28_64, 30);
    if (v6 == NULL) {
        v5 = v2 != 0 ? v2 : 0xe4df46d5;
        *(uint32_u *)a1 = v5;
        return;
    }
    v7 = v6->f0x80_32;
    if (v7 == 0) {
        v8 = v6->f0x20_32;
        if (v8 == 0) {
            v5 = 0x9bc37962;
        } else {
            v9 = *(uint32_u *)&g_1499aabc8;
            if (v9 == 0) {
                v5 = 0x9bc37962;
            } else {
                v10 = *(ptr_u *)&g_1499aabd0;
                v11 = v9 - 1;
                v12 = (uint8_t)v8 & 0x7f;
                v13 = v8 >> 7;
                for (;;) {
                    v14 = v13 & v11;
                    v15 = v10 + (uint64_t)v14 * 144;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = (uint16_t)v17;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) != v8) goto continue_1414c3334;
                            v20 = (v14 << 4) | v19;
                            if (v20 == -1) {
                                v5 = 0x9bc37962;
                                goto break_b6;
                            }
                            v21 = *(uint32_u *)(v10 + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20);
                            v5 = v21 != 0 ? v21 : 0x9bc37962;
                            goto break_b6;
                        continue_1414c3334:
                            v22 = (v18 - 1) & v18;
                            v18 = v22;
                        } while (v18 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                        v5 = 0x9bc37962;
                        break;
                    }
                    v13 = v14 + 1;
                }
            }
        }
    } else {
        v5 = v7;
    }
break_b6:
    if (v2 == 0) {
        *(uint32_u *)a1 = v5;
        return;
    }
    v5 = v4->f0x80_f32 >= v1->f0x80_f32 ? v2 : v5;
    *(uint32_u *)a1 = v5;
    return;
}

void sub_1414c3390(struct s_1414c3390_0 *a1)
{
    uint64_t rbp;
    struct s_1414c3390_32 *v1;
    uint32_t v2, v3, v5, v10, v14, v17, v18, v19, v21, v22, v25, v26, v34, v37, v38, v44, v48, v52, v55,
        v58, v60;
    struct s_1414c3390_33 *v4;
    struct s_14014da20_0 *v6;
    struct s_1440ee3f0_1 *v7;
    struct s_1414c3390_35 *v8;
    struct s_1414c3390_36 *v9;
    struct s_1414c3390_38 *v11;
    struct s_1414c3390_39 *v12;
    uint64_t v13, v15, v33, v35, v51, v53, v54, v56;
    struct s_1414c3390_37 *v16;
    struct s_1414c3390_40 *v20;
    struct s_1414c3390_42 *v23;
    struct s_1414c3390_41 *v24;
    struct s_1414c3390_43 *v27;
    uint128_t v28, v42;
    float v29, v31, v32;
    bool v30, v39, v43;
    uint8_t v36, v40, v41, v46, v49, v57;
    void *v45;
    struct s_1414c3390_45 *v47;
    struct s_1414c3390_46 *v50;
    struct s_1414c3390_44 *v59;
    uint64_t local_4d8;
    uint32_t local_4cc;
    uint8_t local_4c8[16];
    uint8_t local_4b8[228];
    uint8_t local_398[20];
    uint8_t local_330[89];
    uint8_t local_2c8[228];
    uint8_t local_1a8[20];
    uint8_t local_140[80];

    v1 = (struct s_1414c3390_32 *)a1->f0x8_64;
    v2 = *(uint32_u *)&g_14abbef40;
    local_4d8 = (uint64_t)v1;
    v3 = v1->f0x9c_32;
    v4 = (struct s_1414c3390_33 *)sub_144da6540(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v6 = (struct s_14014da20_0 *)v4->f0x10e8_64;
        if (v6 == NULL) {
            v5 = v3;
        } else {
            v7 = (struct s_1440ee3f0_1 *)sub_14501bb00(v6, 0, 0);
            if (v7 != NULL) goto L_b11;
            v5 = v1->f0x9c_32;
        }
    }
    if ((uint8_t)sub_144da28f0(v5) == 0) {
        v7 = NULL;
    } else {
        if ((*(uint8_t *)(sub_144eb0860() + 341) & 1) != 0) {
            v8 = (struct s_1414c3390_35 *)sub_144da6540(v5);
            if (v8 != NULL) {
                v9 = (struct s_1414c3390_36 *)v8->f0x10c8_64;
                if (v9 != NULL) {
                    v7 = (struct s_1440ee3f0_1 *)sub_1409cb7e0(v9->f0xfc0_32, v9->f0x1010_8);
                    if (v7 != NULL) {
                        v10 = (rbp & 0xffffffffffffff00) | 1;
                        goto L_b13;
                    }
                }
            }
            v11 = (struct s_1414c3390_38 *)sub_144da6540(v5);
            v10 = (rbp & 0xffffffffffffff00) | 1;
            if (v11 != NULL) {
                v12 = (struct s_1414c3390_39 *)v11->f0x10b0_64;
                if (v12 != NULL) {
                    v7 = (struct s_1440ee3f0_1 *)sub_1452cd380(v12->f0x4e0_64);
                    goto L_b13;
                }
            }
            v7 = NULL;
            goto L_b13;
        }
        v7 = NULL;
    }
L_b11:
    if ((uint8_t)sub_1414d95b0(v1) != 0) {
        sub_1440ee3d0(a1); return;
    }
    v5 = v1->f0x9c_32;
    v10 = 0;
L_b13:
    v13 = sub_144da10f0(v5);
    if (v13 != 0) {
        if ((uint32_t)sub_144e92640(v13 + 288, 459) != -1) {
            sub_1440ee3d0(a1); return;
        }
    }
    if (v7 == NULL) {
        sub_1440ee3d0(a1); return;
    }
    if ((uint8_t)sub_1440ee3f0(a1, v7) == 0) {
        sub_1440ee3d0(a1); return;
    }
    v14 = a1->f0x710_32;
    if (v14 == 0x1ffff) {
        v15 = 0;
    } else {
        v16 = *(ptr_u *)&g_14abb6918;
        v17 = v14 & 0x1ffff;
        v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
        if ((~v18 & v16->f0x30_32) != 0) {
            v15 = 0;
        } else if ((v18 & 0x7fe0000) != (v14 & 0xfffe0000)) {
            v15 = 0;
        } else {
            v15 = v17 * v16->f0x8_32 + v16->f0x0_64;
        }
    }
    if ((uint64_t)v7 == v15) {
        v19 = v14;
    } else {
        v20 = *(ptr_u *)&g_14abb6918;
        v21 = (uint32_t)(((uint64_t)v7 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
        v22 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
        a1->f0x710_32 = v22;
        a1->f0x714_32 = 0xbf800000;
        a1->f0x718_32 = *(uint32_u *)&g_14abbef40;
        v19 = v22;
    }
    if (v19 == 0x1ffff) {
        v23 = NULL;
    } else {
        v24 = *(ptr_u *)&g_14abb6918;
        v25 = v19 & 0x1ffff;
        v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
        if ((~v26 & v24->f0x30_32) != 0) {
            v23 = NULL;
        } else if ((v26 & 0x7fe0000) != (v19 & 0xfffe0000)) {
            v23 = NULL;
        } else {
            v23 = (struct s_1414c3390_42 *)(v25 * v24->f0x8_32 + v24->f0x0_64);
        }
    }
    if ((uint8_t)sub_1440ee510(a1, v23) == 0) {
        sub_1440ee3d0(a1);
    } else {
        v27 = (struct s_1414c3390_43 *)sub_144f013e0(v23->f0x9c_32);
        if (v27 == NULL) {
            v28 = 0;
        } else {
            v29 = a1->f0x714_f32;
            v28 = v27->f0x308_32;
            v30 = f32_unordered(v29, -1.0f);
            if (!f32_lessgreater(v29, -1.0f) && !v30) {
                ((__regs_t (*)(FD_ANYARGS))sub_1440eedd0)(a1->f0x8_64, __noarg, v27->f0x30c_32,   &v28);
            }
        }
        v31 = as_f32((uint32_t)sub_1440eee50(a1, v10));
        a1->f0x714_f32 = v31;
        v32 = f32_max_x86((v31 + -3.0f) / v31, 0.0f);
        v33 = sub_140082c90(v23, 106, a1->f0x8_64);
        v34 = *(uint32_u *)&g_149dc55c8;
        sub_144f92f10(local_4c8, v23);
        v35 = sub_144f93220(local_4c8);
        if ((uint32_t)v33 == 0) {
            v36 = 0;
        } else {
            if (a1->f0x758_8 > 1) {
                v37 = v34;
            } else {
                v37 = *(uint32_u *)&g_149dc55c4;
            }
            v38 = (uint8_t)v35 != 0 ? v34 : v37;
            v36 = (uint32_t)sub_144dc06c0((uint32_t)v33) <= v38;
        }
        v39 = !(as_f32((uint32_t)v28) >= v32);
        v40 = (uint8_t)sub_1440ef390(a1->f0x8_64, a1->f0x710_32);
        v41 = ~(v36 | v40 | v39);
        v42 = sub_1440ef480(a1->f0x714_32, a1->f0x718_32, v28, __noarg);
        v43 = f32_unordered(as_f32((uint32_t)v42), 1.0f);
        if (!f32_lessgreater(as_f32((uint32_t)v42), 1.0f) && !v43) {
            if (v40 == 0) {
                *(uint32_u *)local_2c8 = 37;
                sub_145cc6b50(v23, &local_4d8, local_2c8);
                v42 = 0;
            } else {
                v44 = (uint32_t)sub_140082c90(v23, 60, v1);
                if (v44 == 0 || v2 - v44 > *(uint32_u *)&g_14a9ad89c) {
                    v45 = (void *)sub_1406d1370(*(uint64_u *)&g_14ab739c0);
                    if (v45 != NULL) {
                        sub_1459d6cd0(local_2c8);
                        *(ptr_u *)&local_140[72] = v23;
                        *(uint32_u *)&local_1a8[16] = 0x95603b1e;
                        *(uint8_t *)&local_2c8[16] = 1;
                        v46 = v1->f0x30_8;
                        v47 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v46 << 3));
                        v48 = (uint32_t)(((uint64_t)v1 - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
                        *(uint32_u *)&local_2c8[56] = ((*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v46 & 0x1f) << 17) | v48);
                        sub_1459d6cd0(local_4b8);
                        *(ptr_u *)&local_330[72] = v1;
                        *(uint8_t *)&local_330[88] = 0;
                        *(uint32_u *)&local_398[16] = 0x757534d3;
                        *(uint8_t *)&local_4b8[16] = 1;
                        v49 = v23->f0x30_8;
                        v50 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v49 << 3));
                        v51 = v50->f0x8_32;
                        v52 = (uint32_t)(((uint64_t)v23 - v50->f0x0_64) / v51) & 0x1ffff;
                        *(uint32_u *)&local_4b8[56] = (((uint32_t)v49 & 0x1f) << 17) | v52 | ((*(uint32_u *)(v50->f0x28_64 + ((uint64_t)v52 << 2)) << 5) & 0xffc00000);
                        VCALL(v45, 2)(v45, local_2c8, v50, v51);
                        VCALL(v45, 2)(v45, local_4b8);
                        sub_140364880(v45 + 16);
                        sub_1403c9020(local_398);
                        if (*(uint16_u *)&local_4b8[226] != 0) {
                            v53 = *(uint64_u *)&local_4b8[216];
                            if (v53 != 0) {
                                sub_144d9c130(v53);
                            }
                        }
                        sub_1403c9020(local_1a8);
                        if (*(uint16_u *)&local_2c8[226] != 0) {
                            v54 = *(uint64_u *)&local_2c8[216];
                            if (v54 != 0) {
                                sub_144d9c130(v54);
                            }
                        }
                    }
                    sub_1452a2590(local_4b8);
                    *(uint32_u *)&local_4b8[144] = 0x94575b17;
                    sub_145224ba0(local_4b8, v1, 0);
                    sub_140908a10(local_2c8, 0, 128, *(uint32_u *)&g_14a9ad898, local_4b8, 1, 1);
                    local_4cc = 0xffffffff;
                    sub_1452a2530(v23, &local_4cc, local_2c8, 1);
                    sub_1414029f0(v23, 60, v1);
                    sub_1452a2430(local_140);
                    sub_1452a2430(local_330);
                    v42 = 0;
                } else {
                    v42 = 0x3f800000;
                }
            }
        }
        v55 = a1->f0x710_32;
        v56 = a1->f0x8_64;
        v57 = v41 & 1;
        if (v56 == 0) {
            v58 = 0x1ffff;
        } else {
            v59 = *(ptr_u *)&g_14abb6918;
            v60 = (uint32_t)((v56 - v59->f0x0_64) / v59->f0x8_32) & 0x1ffff;
            v58 = (*(uint32_u *)(v59->f0x28_64 + ((uint64_t)v60 << 2)) & 0xfffe0000) | v60;
        }
        *(uint32_u *)local_4b8 = v55;
        *(uint32_u *)&local_4b8[4] = v58;
        *(uint32_u *)&local_4b8[8] = v42;
        *(uint8_t *)&local_4b8[12] = v57;
        *(ptr_u *)local_2c8 = local_4b8;
        *(ptr_u *)&local_2c8[8] = (void *)sub_1440ef4f0;
        *(ptr_u *)&local_2c8[16] = (void *)sub_142714f50;
        *(ptr_u *)&local_2c8[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_2c8);
        sub_1450422a0(local_4c8);
    }
    a1->f0x718_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_1414c3a70(struct s_1414c3a70_0 *a1)
{
    uint64_t rbp;
    uint8_t v1, v34, v38, v42, v49, v52, v53, v57, v62, v65, v78, v84;
    uint32_t v2, v4, v5, v8, v37, v45, v46, v64, v76, v79, v80, v87, v88, v90, v91, v92, v100;
    struct s_1414c3a70_33 *v3;
    void *v6, *v7, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v30, *v31, *v32, *v43, *v54, *v66, *v86;
    uint128_t v9, v10, v11, v12, v13, v35, v36, v68, v71, v74;
    uint64_t v14, v44, v48, v51, v55, v56, v58, v59, v60, v63, v75, v77, v81, v83, v85, v89, v94, v97;
    struct s_1414c3a70_34 *v33;
    struct s_1414c3a70_32 *v39;
    struct s_1414c3a70_35 *v40;
    bool v41, v61, v70, v72, v93;
    struct s_1414c3a70_36 *v47;
    struct s_140b68a70_0 *v50;
    struct s_1414c3a70_37 *v67;
    float v69, v73, v95, v96, v98, v99;
    struct s_1414c3a70_38 *v82;
    uint8_t local_121[21];
    uint8_t local_10c[4];
    uint8_t local_108[32];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_8c[17];

    sub_141140fe0(a1, 0);
    if (a1->f0x6f0_8 == 0) {
        a1->f0x6f1_8 = 0;
    }
    *(uint8_t *)local_121 = 0;
    if ((uint8_t)sub_141291400(a1, local_121) == 0) {
        sub_1416b32a0(a1);
        a1->f0x6ce_8 = 0;
        if (*(uint8_t *)local_121 == 1) {
            sub_141140fe0(a1, 1); return;
        }
    } else {
        sub_14139b800(a1);
        if ((uint8_t)sub_141141100(*(uint32_u *)(a1->f0x8_64 + 156)) != 0) {
            a1->f0x6ce_8 = 0;
        }
        if ((uint8_t)sub_1411cc800(a1) == 0) {
            v1 = a1->f0x6cc_8;
            if (a1->f0x16c_32 <= v1) {
                return;
            }
            v2 = *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 368);
            if (v2 == 0x1ffff) {
                return;
            }
            v3 = *(ptr_u *)&g_14abb6918;
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) != 0) {
                return;
            }
            if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                return;
            }
            v6 = (void *)v3->f0x0_64;
            if (v6 == NULL) {
                return;
            }
            v7 = v6 + v4 * v3->f0x8_32;
            local_c8 = *(uint128_t *)(v7 + 112);
            sub_144dc3790(&local_c8, local_108);
            local_d8 = *(uint128_t *)(a1->f0x8_64 + 112);
            sub_144dc3790(&local_d8, &local_a8);
            v8 = a1->f0x190_32;
            v9 = v_fsub32x4(*(uint128_t *)local_108, local_a8);
            v10 = v_fmul32x4(v9, v9);
            v11 = v_shuffle32x4(v10, 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            if (v8 != 0) {
                v14 = (uint64_t)v8 * 1296;
                v15 = NULL;
                do {
                    v16 = (void *)a1 + (uint64_t)v15;
                    v17 = v16 + 416;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                        sub_140e72c60(v16 + 448);
                    }
                    v18 = v16 + 417;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                        sub_140e72c60(v16 + 528);
                    }
                    v19 = v16 + 418;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                        sub_140e72c60(v16 + 608);
                    }
                    v20 = v16 + 419;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                        sub_140e72c60(v16 + 688);
                    }
                    v21 = v16 + 420;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                        sub_140e72c60(v16 + 768);
                    }
                    v22 = v16 + 421;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                        sub_140e72c60(v16 + 848);
                    }
                    v23 = v16 + 422;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                        sub_140e72c60(v16 + 928);
                    }
                    v24 = v16 + 423;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                        sub_140e72c60(v16 + 1008);
                    }
                    v25 = v16 + 424;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                        sub_140e72c60(v16 + 1088);
                    }
                    v26 = v16 + 425;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                        sub_140e72c60(v16 + 1168);
                    }
                    v27 = v16 + 426;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                        sub_140e72c60(v16 + 1248);
                    }
                    v28 = v16 + 427;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                        sub_140e72c60(v16 + 1328);
                    }
                    v29 = v16 + 428;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                        sub_140e72c60(v16 + 1408);
                    }
                    v30 = v16 + 429;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                        sub_140e72c60(v16 + 1488);
                    }
                    v31 = v16 + 430;
                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                        *(uint8_t *)v31 = 128;
                        sub_140e72c60(v16 + 1568);
                    }
                    v32 = v16 + 431;
                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                        *(uint8_t *)v32 = 128;
                        sub_140e72c60(v16 + 1648);
                    }
                    v15 = v15 + 1296;
                } while (v14 != (uint64_t)v15);
            }
            a1->f0x194_32 = 0;
            sub_1414867b0(a1, v7);
            sub_141486de0(a1, local_10c, v7);
            v33 = (struct s_1414c3a70_34 *)sub_141485c30(a1, v7, local_10c, v13);
            a1->f0x6b0_64 = 0;
            if (v33 != NULL) {
                v34 = v33->f0x41_8;
                v35 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                local_b8 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v36) & v_fmul32x4(rsqrtps(v36), v9);
                sub_141485c80(a1, local_108, v7, v33, local_10c, (uint32_t)v13, &local_b8, 1);
                v37 = *(uint32_u *)local_108;
                a1->f0x6b0_32 = v37;
                if (((uint8_t)v37 & 0x10) == 0) {
                    v38 = v37;
                } else {
                    if ((uint8_t)sub_1420af570(a1, v7, 4) != 0) {
                        rbp = 4;
                        a1->f0x6b4_32 = rbp;
                        goto L_b63;
                    }
                    v38 = a1->f0x6b0_32;
                    rbp = 4;
                }
                if ((v38 & 8) != 0) {
                    if ((uint8_t)sub_1420af570(a1, v7, 3) != 0) {
                        rbp = 3;
                        a1->f0x6b4_32 = rbp;
                        goto L_b63;
                    }
                    v38 = a1->f0x6b0_32;
                    rbp = 3;
                }
                if ((v38 & 4) != 0) {
                    if ((uint8_t)sub_1420af570(a1, v7, 2) != 0) {
                        rbp = 2;
                        a1->f0x6b4_32 = rbp;
                        goto L_b63;
                    }
                    v38 = a1->f0x6b0_32;
                    rbp = 2;
                }
                if ((v38 & 2) != 0) {
                    if ((uint8_t)sub_1420af570(a1, v7, 1) == 0) {
                        rbp = 1;
                    } else {
                        rbp = 1;
                        a1->f0x6b4_32 = rbp;
                    }
                }
            L_b63:
                if (a1->f0x6b0_32 != 0) {
                    if (a1->f0x6b4_32 != 0) {
                        if ((uint8_t)sub_141c8ac10(a1, v7, v34) != 0) {
                            v39 = (struct s_1414c3a70_32 *)a1->f0x8_64;
                            *(uint32_u *)&local_121[17] = *(uint32_u *)&g_14abbef40;
                            v40 = (struct s_1414c3a70_35 *)sub_144d9f7c0(v39->f0x9c_32);
                            v41 = v40 == NULL;
                            if (!v41) {
                                if ((uint8_t)sub_144f14c70(v40->f0x14_32, 1) != 0) {
                                    *(uint32_u *)&local_121[13] = a1->f0x6b4_32;
                                    v42 = 1;
                                    v43 = (void *)a1 + 8;
                                    goto L_b91;
                                }
                            }
                            v42 = 1;
                            v44 = sub_14527f5c0(v39, 0, 0, 1);
                            *(uint32_u *)&local_121[13] = a1->f0x6b4_32;
                            if ((uint8_t)v44 != 0) {
                                v43 = (void *)a1 + 8;
                            } else {
                                v45 = *(uint32_u *)(v7 + 156);
                                v46 = *(uint32_u *)&g_14a9ae128;
                                *(ptr_u *)&local_121[1] = (void *)a1 + 8;
                                v47 = (struct s_1414c3a70_36 *)sub_144f3aef0(v45);
                                if (v47 == NULL) {
                                    v42 = 0;
                                    v43 = *(ptr_u *)&local_121[1];
                                } else {
                                    v48 = sub_140082c90(v7, 35, v39);
                                    v49 = ((uint32_t)sub_144dc06c0((uint32_t)v48) <= v46) & ((uint32_t)v48 != 0);
                                    v50 = (struct s_140b68a70_0 *)v47->f0xa50_64;
                                    if (v50 == NULL) {
                                        if (v49 == 0) {
                                            v42 = 0;
                                            v43 = *(ptr_u *)&local_121[1];
                                            goto L_b91;
                                        }
                                    } else {
                                        v51 = sub_140b68a70(v50, *(uint64_u *)*(uint64_u *)&local_121[1], 0xffffffff, insert128(__clobbered_xmm4, as_u32((float)(int64_t)(uint64_t)v46 * 0.001f), 0, 32));
                                        if (v49 == 0) {
                                            if (v51 != 0) {
                                                v52 = 0;
                                                v53 = 1;
                                                v42 = (v52 ^ 1) & v53;
                                                v43 = *(ptr_u *)&local_121[1];
                                                goto L_b91;
                                            }
                                            v42 = 0;
                                            v43 = *(ptr_u *)&local_121[1];
                                            goto L_b91;
                                        }
                                    }
                                    v54 = *(ptr_u *)&local_121[1];
                                    v55 = sub_140082c90(v7, 66, *(uint64_u *)v54);
                                    v56 = sub_140082c90(v7, 31, *(uint64_u *)v54);
                                    if ((uint32_t)v55 == 0) {
                                        v57 = 0;
                                    } else {
                                        v58 = sub_144e3f230((uint32_t)v55, (uint32_t)v48);
                                        if ((uint32_t)v56 == 0) {
                                            v59 = (v58 & 0xffffffffffffff00) | 1;
                                        } else {
                                            v59 = sub_144e3f230((uint32_t)v55, (uint32_t)v56);
                                        }
                                        v57 = (uint8_t)v58 & (uint8_t)v59;
                                    }
                                    v60 = sub_140082c90(v7, 48, *(uint64_u *)*(uint64_u *)&local_121[1]);
                                    v61 = (uint32_t)v60 == 0;
                                    v62 = v61;
                                    if (v61) {
                                        v42 = (v57 ^ 1) & v62;
                                        v43 = *(ptr_u *)&local_121[1];
                                    } else if (v41) {
                                        v42 = (v57 ^ 1) & v62;
                                        v43 = *(ptr_u *)&local_121[1];
                                    } else {
                                        v63 = sub_144dc06c0((uint32_t)v60);
                                        v64 = f32_to_i64_trunc(v40->f0x1630_f32 * 1000.0f);
                                        v65 = (uint32_t)v63 > v64;
                                        v42 = (v57 ^ 1) & v65;
                                        v43 = *(ptr_u *)&local_121[1];
                                    }
                                }
                            }
                        L_b91:
                            v66 = v7 + 156;
                            v67 = (struct s_1414c3a70_37 *)sub_144f013e0(*(uint32_u *)v66);
                            if (v67 == NULL) {
                                v68 = 0;
                            } else {
                                v69 = a1->f0x6bc_f32;
                                v68 = v67->f0x300_32;
                                v70 = f32_unordered(v69, -1.0f);
                                if (!f32_lessgreater(v69, -1.0f) && !v70) {
                                    ((__regs_t (*)(FD_ANYARGS))sub_1440efcb0)(__noarg, v67->f0x304_32,   &v68);
                                }
                            }
                            ((void (*)(FD_ANYARGS))sub_1440efd00)(a1, v33, local_10c, v13,   &v71);
                            v72 = v42 == 0;
                            if (!v72) {
                                v71 = insert128(v71, as_u32(as_f32((uint32_t)v71) * *(float_u *)&g_14a9ad7fc), 0, 32);
                            }
                            a1->f0x6bc_32 = v71;
                            v73 = f32_max_x86((as_f32((uint32_t)v71) + -2.0f) / as_f32((uint32_t)v71), 0.0f);
                            v74 = sub_1440ef480(v71, a1->f0x6c0_32, v68, __noarg);
                            v75 = sub_140082c90(v7, 106, a1->f0x8_64);
                            v76 = *(uint32_u *)&g_149dc55c8;
                            sub_144f92f10(local_e8, v7);
                            v77 = sub_144f93220(local_e8);
                            if ((uint32_t)v75 == 0) {
                                v78 = 1;
                            } else {
                                if (a1->f0x758_8 > 1) {
                                    v79 = v76;
                                } else {
                                    v79 = *(uint32_u *)&g_149dc55c4;
                                }
                                v80 = (uint8_t)v77 != 0 ? v76 : v79;
                                v81 = sub_144dc06c0((uint32_t)v75);
                                v78 = (uint32_t)v81 > v80;
                            }
                            v82 = *(ptr_u *)&g_14abb6918;
                            v83 = v82->f0x0_64;
                            v84 = (as_f32((uint32_t)v74) >= v73) & v78;
                            v85 = v82->f0x8_32;
                            v86 = (void *)v82->f0x28_64;
                            v87 = (uint32_t)(((uint64_t)v7 - v83) / v85) & 0x1ffff;
                            v88 = (*(uint32_u *)(v86 + ((uint64_t)v87 << 2)) & 0xfffe0000) | v87;
                            v89 = *(uint64_u *)v43;
                            if (v89 == 0) {
                                v90 = 0x1ffff;
                            } else {
                                v91 = (uint32_t)((v89 - v83) / v85) & 0x1ffff;
                                v90 = (*(uint32_u *)(v86 + ((uint64_t)v91 << 2)) & 0xfffe0000) | v91;
                            }
                            v92 = a1->f0x6b4_32;
                            *(uint32_u *)local_8c = v88;
                            *(uint32_u *)&local_8c[4] = v90;
                            *(ptr_u *)local_108 = local_8c;
                            *(ptr_u *)&local_108[8] = (void *)sub_1440effd0;
                            *(ptr_u *)&local_108[16] = (void *)sub_1427afe70;
                            *(ptr_u *)&local_108[24] = (void *)sub_140004380;
                            *(uint32_u *)&local_8c[8] = v92;
                            *(uint32_u *)&local_8c[12] = v74;
                            *(uint8_t *)&local_8c[16] = v84;
                            sub_1402e5b80(4, local_108);
                            v93 = f32_unordered(as_f32((uint32_t)v74), 1.0f);
                            if (!f32_lessgreater(as_f32((uint32_t)v74), 1.0f) && !v93) {
                                if ((uint8_t)sub_1440f02a0(a1) != 0) {
                                    v94 = *(uint64_u *)&g_146df5b88;
                                    v95 = *(float_u *)&g_14a9ad7e4;
                                    v96 = *(float_u *)&g_14a9ad7e0;
                                    v97 = (uint64_t)(uint32_t)v94 * 0x5cdcfaa7 + (v94 >> 32);
                                    *(uint64_u *)&g_146df5b88 = v97;
                                    v98 = f32_fma((float)(int32_t)((uint32_t)v97 & 0x7fff), (v95 - v96) * 3.051851e-5f, v96) * 1000.0f;
                                    if (v72) {
                                        v99 = v98;
                                    } else {
                                        v99 = v98 * *(float_u *)&g_14a9ad7fc;
                                    }
                                    a1->f0x6c8_32 = *(uint32_u *)&local_121[17] + (uint32_t)f32_to_i64_trunc(v99);
                                    if (sub_144e58980(*(uint32_u *)v66) != 0 || (*(uint32_u *)&local_121[13] != 3 && a1->f0x6b4_32 != 4)) {
                                        *(uint32_u *)local_108 = 13;
                                    } else {
                                        *(uint32_u *)local_108 = 14;
                                    }
                                    sub_145cc6b50(v7, v43, local_108);
                                }
                            }
                            sub_1450422a0(local_e8);
                            a1->f0x6c0_32 = *(uint32_u *)&g_14abbef40;
                            return;
                        }
                    }
                    a1->f0x6bc_32 = 0xbf800000;
                    if (a1->f0x6c8_32 != 0) {
                        a1->f0x6c0_32 = *(uint32_u *)&g_14abbef40;
                        return;
                    }
                    sub_1440f0320(a1);
                    a1->f0x6c0_32 = *(uint32_u *)&g_14abbef40;
                    return;
                }
            }
            sub_1416b3580(a1);
            a1->f0x6c0_32 = *(uint32_u *)&g_14abbef40;
        } else {
            sub_1414857b0(a1);
            a1->f0x6bc_32 = 0xbf800000;
            v100 = *(uint32_u *)&g_14abbef40;
            a1->f0x6c0_32 = v100;
            a1->f0x6c4_32 = v100;
            a1->f0x6c8_32 = 0;
            a1->f0x6ce_8 = 1;
        }
    }
    return;
}
