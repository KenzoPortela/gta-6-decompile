#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142e51690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005b6d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/weapons/weapons_1404c9b60.h"
#include "americas/src/sub_story/game/network/network_1404c9cf0.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/scene/scene_140743850.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f31c0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/task/ai_1412fce60.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/stats/stats_141cacca0.h"
#include "americas/src/sub_story/game/scene/scene_141fe1d90.h"
#include "americas/src/sub_story/game/scene/scene_14296bb30.h"
#include "americas/src/sub_story/game/task/ai_142cfac00.h"
#include "americas/src/sub_story/game/peds/peds_143c8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/renderer/renderer_1456cb0e0.h"

void sub_142e51690(struct s_142e51690_0 *a1, struct s_142e51690_1 *a2, struct s_142e51690_2 *a3)
{
    uint32_t v1, v4, v5, v9;
    struct s_142e51690_33 *v2;
    struct s_1456cb1b0_0 *v3;
    uint64_t v6;
    uint8_t v7, v8;
    void *v10;
    uint8_t local_59;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = (struct s_142e51690_33 *)sub_144eb3750(v1);
    if (v2 == NULL || a3->f0x8_64 != 0 || a3->f0x0_64 != (uint64_t)a2) {
        return;
    }
    if ((uint8_t)sub_142e51aa0(a2) == 0) {
        return;
    }
    v3 = (struct s_1456cb1b0_0 *)sub_144f013e0(v2->f0x9c_32);
    sub_140743850(sub_144da0df0(v1));
    v4 = *(uint32_u *)&g_14abbef40;
    v5 = a1->f0xc_32;
    if (v5 != 0) {
        v6 = v5;
    } else {
        a1->f0xc_32 = v4;
        v6 = v4;
    }
    a1->f0x10_32 = v4;
    v7 = (int32_t)sub_144dc06c0(v6) > 3000;
    if (v3 == NULL) {
        return;
    }
    if ((v7 | a3->f0x10_8) == 0) {
        return;
    }
    local_58 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_58, local_48);
    if ((uint8_t)sub_1456cb1b0(v3, a2, local_48) != 0) {
        if (a3->f0x10_8 != 0) {
            v8 = 1;
        } else {
            if ((uint8_t)sub_142cfac00(a2, v2) != 0) goto L_b15;
            v8 = a3->f0x10_8;
        }
        if ((uint8_t)sub_142e51cb0(a1, a2, v2, v8 & 1, v3) != 0) {
            sub_1414029f0(v2, 1, a2);
        }
    }
L_b15:
    v9 = a2->f0x9c_32;
    if ((uint8_t)sub_144e52860(v9) != 0) {
        v10 = (void *)sub_144f3aef0(v2->f0x9c_32);
        if (v10 != NULL) {
            sub_1453aaed0(&local_59, v9);
            sub_143c8d6d0(v10, local_59, 0x2710);
        }
    }
    return;
}

void sub_142e51800(struct s_142e51800_0 *a1, struct s_142e51800_1 *a2)
{
    struct s_142e51800_32 *v1;
    struct s_142e51800_33 *v2;
    struct s_142e51800_34 *v3;
    struct s_142e51800_35 *v4;
    struct s_142e51800_36 *v5;
    uint32_t v6, v7, v9, v10;
    struct s_142e51800_37 *v8;
    struct s_142e51800_39 *v11;
    struct s_142e51800_40 *v12;
    struct s_142e51800_41 *v13;
    int32_t v14;
    struct s_1456cb1b0_0 *v15;
    uint8_t v16;
    uint8_t local_b0[17];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = (struct s_142e51800_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142e51800_33 *)sub_1404c9b60(a1->f0x18_32, a1->f0x1c_8);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142e51800_34 *)sub_144eb3750(v1->f0x9c_32);
    if (v3 == NULL || a2->f0x8_64 == 0) {
        return;
    }
    v4 = (struct s_142e51800_35 *)sub_144da6540(v2->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_142e51800_36 *)v4->f0x10a0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)&g_14abbef40;
    if (a1->f0xc_32 == 0) {
        a1->f0xc_32 = v6;
    }
    a1->f0x10_32 = v6;
    v7 = v1->f0x9c_32;
    v8 = (struct s_142e51800_37 *)sub_144e24670(v7);
    if (v8 == NULL) {
        return;
    }
    if ((v5->f0x3b5a_8 & 2) != 0) {
        if (v6 - v5->f0x3864_32 >= 2501) {
            v9 = v8->f0x130_32;
            if ((v9 >> 17) & 1) {
                v10 = *(uint32_u *)(sub_1451aef30(v9, v8->f0x1c8_64) + 80);
                v11 = (struct s_142e51800_39 *)sub_144f8cb60(v10);
                if (v11 != NULL) {
                    if ((uint8_t)sub_1404c9cf0(v11->f0x9c_32) != 0) {
                        sub_14051f9f0(local_b0);
                        *(uint64_u *)local_b0 = sub_144eb3750(v11->f0x9c_32);
                        *(uint32_u *)&local_b0[12] = 2;
                        *(uint8_t *)&local_b0[16] = 1;
                        *(uint8_t *)&local_b0[9] = *(uint8_t *)&local_b0[9] | 0xc0;
                        local_78 = *(uint128_t *)((void *)v3 + 112);
                        sub_144dc3790(&local_78, local_58);
                        v12 = (struct s_142e51800_40 *)sub_1412fd750(local_58, 116);
                        if (v12 != NULL) {
                            v13 = (struct s_142e51800_41 *)sub_144f93d60(v12->f0x24_32, v12->f0x28_64, 116);
                            if (v13 != NULL && v13->f0x57_8 != 0) {
                                sub_14051fcb0((void *)v8 + 7856, local_b0, 0);
                                return;
                            }
                        }
                        *(uint8_t *)&local_b0[9] = *(uint8_t *)&local_b0[9] | 0x10;
                        sub_14051fcb0((void *)v8 + 7856, local_b0, 0);
                        return;
                    }
                }
            }
        }
    }
    if ((uint64_t)v2 != a2->f0x0_64) {
        return;
    }
    if ((uint8_t)sub_142e51aa0(v2) == 0) {
        return;
    }
    sub_140743850(sub_144da0df0(v7));
    v14 = (uint32_t)sub_144dc06c0(a1->f0xc_32);
    v15 = (struct s_1456cb1b0_0 *)sub_144f013e0(v3->f0x9c_32);
    if (v14 < 3001 || v15 == NULL) {
        return;
    }
    local_88 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_88, local_68);
    if ((uint8_t)sub_1456cb1b0(v15, v2, local_68) == 0) {
        return;
    }
    if (a2->f0x10_8 != 0) {
        v16 = 1;
    } else {
        if ((uint8_t)sub_142cfac00(v2, v3) != 0) {
            return;
        }
        v16 = a2->f0x10_8;
    }
    if ((uint8_t)sub_142e51cb0(a1, v2, v3, v16 & 1, v15) != 0) {
        sub_1414029f0(v3, 1, v2); return;
    }
    return;
}

int32_t sub_142e51aa0(struct s_142e51aa0_0 *a1)
{
    uint32_t v1, v7, v10, v11, v14;
    struct s_142e51aa0_35 *v2;
    struct s_144f02e30_0 *v3;
    uint64_t v4, v13;
    struct s_144f02e30_0 *v5;
    struct s_142e51aa0_36 *v6;
    void *v8, *v12, *v15, *v22;
    struct s_142e51aa0_37 *v9;
    struct s_142e51aa0_32 *v16;
    struct s_142e51aa0_33 *v17;
    struct s_142e51aa0_34 *v18;
    uint8_t v19;
    struct s_142e51aa0_38 *v20;
    struct s_142e51aa0_39 *v21;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1452cbad0(v1) == 0) {
        v2 = *(ptr_u *)&g_14ab56e38;
        if ((((void *)v2 == a1) | (v2 == NULL)) == 0) {
            v3 = (struct s_144f02e30_0 *)sub_144f02de0(v2->f0x9c_32);
            if (v3 != NULL) {
                v4 = sub_144f02e30(v3, 0);
                if (v4 != 0) {
                    v5 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
                    if (v5 != NULL) {
                        if (sub_144f02e30(v5, 0) == v4) {
                            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        }
                    }
                }
            }
        }
        v6 = (struct s_142e51aa0_36 *)sub_144f03110(v1);
        if (v6 == NULL) {
            return 0;
        }
        v7 = v6->f0x50_32;
        if (v7 == 0x1ffff) {
            v8 = NULL;
        } else {
            v9 = *(ptr_u *)&g_14abb6918;
            v10 = v7 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) != 0) {
                v8 = NULL;
            } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                v8 = NULL;
            } else {
                v12 = (void *)v9->f0x0_64;
                v8 = v12 + v10 * v9->f0x8_32;
                if (v12 != NULL) {
                    if (v8 != a1) {
                        v13 = sub_142e51aa0(v8);
                        v14 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        if ((uint8_t)v13 != 0) {
                            return v14;
                        }
                    }
                }
            }
        }
        v15 = (void *)sub_14296bb30(v6->f0x8_64);
        if (v15 == a1 || v15 == NULL || v15 == v8) {
            return 0;
        }
        if ((uint8_t)sub_142e51aa0(v15)   != 0) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
        return 0;
    }
    if ((uint8_t)sub_141fe1d90(v1) != 0) {
        return 0;
    }
    if ((uint32_t)sub_144e92640(sub_144da10f0(v1) + 288, 443) != -1) {
        return 0;
    }
    v16 = (struct s_142e51aa0_32 *)((uint64_t (*)(FD_ANYARGS))sub_144e63d10)(v1, 187);
    if (v16 != NULL && v16->f0x20c_32 != 0) {
        return 0;
    }
    v17 = (struct s_142e51aa0_33 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(v1, 187);
    if (v17 == NULL) {
        v18 = (struct s_142e51aa0_34 *)((void * (*)(FD_ANYARGS))sub_144d9f7c0)(v1, 187);
    } else {
        v19 = v17->f0x10_8;
        v18 = (struct s_142e51aa0_34 *)((void * (*)(FD_ANYARGS))sub_144d9f7c0)(v1, 187);
        if ((v19 & 0x20) != 0) goto L_142e51c4a;
    }
    if (v18 == NULL || v18->f0x1d15_8 != 1) {
        return 0;
    }
L_142e51c4a:
    v20 = (struct s_142e51aa0_38 *)((void * (*)(FD_ANYARGS))sub_144da6540)(v1, 187);
    if (v20 != NULL && (int32_t)v20->f0xb08_32 > 0) {
        return 0;
    }
    v21 = (struct s_142e51aa0_39 *)((void * (*)(FD_ANYARGS))sub_1450f21c0)(v1, 187);
    if (v21 != NULL) {
        if ((uint8_t)sub_144ead4e0(v21->f0x8_64, v21->f0x28_64) != 0) {
            return 0;
        }
    }
    v22 = (void *)sub_144fdf400(v1);
    if (v22 != NULL) {
        if ((uint8_t)sub_141121c80(v22, 121) != 0) {
            return 0;
        }
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | 1;
}

int8_t sub_142e51cb0(struct s_142e51cb0_0 *a1, struct s_142e51cb0_1 *a2, struct s_1410daae0_0 *a3, uint8_t a4, uint64_t a5)
{
    struct s_1456cb7e0_0 *v1;

    v1 = (struct s_1456cb7e0_0 *)a5;
    if (a1->f0x8_8 == 1) {
        if ((uint32_t)sub_144dc06c0(a1->f0x14_32) < 2001) {
            return 0;
        }
        if ((uint8_t)sub_1410daae0(a3, a2) != 0) {
            return 0;
        }
    }
    a1->f0x14_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x8_8 = 1;
    sub_1456cb7e0(v1, a2->f0x9c_32, a4 ^ 1);
    return 1;
}
