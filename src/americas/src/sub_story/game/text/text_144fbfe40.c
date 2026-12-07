#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144fbfe40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/renderer/renderer_140113950.h"
#include "americas/src/sub_story/game/renderer/renderer_140113be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113ea0.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/network/network_140114a80.h"
#include "americas/src/sub_story/game/network/network_140114b70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/script/script_14154c9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418b4060.h"
#include "americas/src/sub_story/game/peds/peds_14399d230.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/text/text_144fc0450.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/text/text_144fc0510.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/text/text_144fc05e0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"

int32_t sub_144fbfe40(struct s_144fbfe40_0 *a1, struct s_144fbfe40_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    void *v1, *v17;
    uint64_t v2, v3, v5, v8, v9, v14;
    uint32_t v4, v12, v15;
    bool v6;
    uint8_t v7, v10;
    struct s_144fbfe40_33 *v11;
    struct s_140114a80_0 *v13;
    struct s_144fbfe40_32 *v16;
    uint32_t local_4c;
    uint8_t local_48[4];
    uint8_t local_44[4];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = sub_144fc0450(v1);
    v3 = sub_144fc00c0(a2);
    if (v2 == 0) {
        v4 = 0;
    } else if ((uint32_t)v3 > 299) {
        v4 = 0;
    } else {
        v4 = *(uint8_t *)(v2 + (uint32_t)v3 + 20);
    }
    v5 = sub_144fc0140(v1, a2);
    v6 = v4 == 5;
    if (!v6) {
        if ((uint32_t)v5 != 0) {
            v7 = (uint32_t)v5 == 1;
            if ((v7 & a4) == 0) goto L_b6;
            return 0;
        }
    }
    v8 = sub_140113be0(a1, a2);
    if ((((uint32_t)v5 == 1) & a4) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)v8 == 0), 1)) {
        return 0;
    }
    v5 = (uint32_t)v5;
    v2 = 0;
L_b6:
    if (__builtin_expect(!!((uint32_t)v5 == 3), 0)) {
        v9 = sub_140114120(a1, a2);
        v2 = (uint32_t)v5;
    } else {
        if ((uint32_t)v5 != 2) {
            v10 = v4 != 5;
            if (v6 || (uint32_t)v5 != -1) goto L_b18;
            return 0;
        }
        if (a5 != 0) {
            return 0;
        }
        v9 = sub_14399d230(a1, a2);
        v2 = (uint32_t)v5;
    }
    if ((uint8_t)v9 == 0) {
        return 0;
    }
    v5 = (uint32_t)v2;
    v10 = v4 != 5;
L_b18:
    if (__builtin_expect(!!((uint32_t)v5 != -1), 0)) {
        if (v10 != 0) {
            v5 = (uint32_t)v5;
            v11 = (struct s_144fbfe40_33 *)sub_144ef6110(*(uint32_u *)(v1 + 156));
            if (v11 != NULL) {
                if ((uint8_t)sub_140114490(v11) != 0) {
                    return 0;
                }
                sub_1400f1800(v11->f0x128_32, &local_4c);
                v12 = local_4c;
                if (v12 != 0) {
                    if (sub_144f81f90(v11->f0x128_32) != 0) {
                        v13 = (struct s_140114a80_0 *)sub_144fc0590(a2->f0x9c_32);
                        if (v13 != NULL) {
                            v14 = sub_140113ea0(v11);
                            if ((uint8_t)sub_140114a80(v13, v12, (uint32_t)v14) != 0) {
                                return 0;
                            }
                        }
                    }
                }
                v2 = v12;
            }
        }
    }
    v15 = (v2 & 0xffffffffffffff00) | 1;
    if (a3 != 0) {
        return v15;
    }
    if ((uint8_t)sub_14506d5a0(*(uint32_u *)(v1 + 156)) == 0) {
        return 0;
    }
    v16 = (struct s_144fbfe40_32 *)sub_140114540(v1, a2, v4, (uint32_t)v5, 0);
    if (v16 == NULL) {
        return 0;
    }
    local_4c = 0;
    sub_1418b4060(v16, v1, &local_4c);
    v17 = (void *)v16->f0x0_64;
    if (local_4c == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v17, 35))(v16)   == 0) {
            v17 = (void *)v16->f0x0_64;
            ((fn_t)*(uint64_u *)v17)(v16, 1);
            return v15;
        }
        if (v16->f0xb0_8 == 0) {
            sub_144e089a0(local_44);
            sub_140114b70(v16, v1, local_44, local_48, 1);
        }
        if (v16->f0xa0_64 == 0) {
            v15 = 0;
            v17 = (void *)v16->f0x0_64;
            ((fn_t)*(uint64_u *)v17)(v16, 1);
            return v15;
        }
        v17 = (void *)v16->f0x0_64;
        ((fn_t)*(uint64_u *)v17)(v16, 1);
        return v15;
    }
    v15 = 0;
    ((fn_t)*(uint64_u *)v17)(v16, 1);
    return v15;
}

int32_t sub_144fc00c0(struct s_144fc00c0_0 *a1)
{
    struct s_144fc0110_0 *v1;
    struct s_144fc00c0_32 *v2;
    uint32_t v3;

    v1 = (struct s_144fc0110_0 *)sub_144fc04a0(a1->f0x9c_32);
    if (v1 != NULL) {
        return sub_144fc0110(v1);
    }
    v2 = (struct s_144fc00c0_32 *)sub_144fc0510(a1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0xffffffff;
    } else {
        v3 = v2->f0x146_16;
    }
    return v3;
}

int32_t sub_144fc0110(struct s_144fc0110_0 *a1)
{
    void *v1, *v2;

    if (__builtin_expect(!!(a1->f0x50_64 == 0), 0)) {
        v1 = (void *)a1->f0x40_64;
        if (v1 == NULL) {
            return 0xffffffff;
        }
        v2 = v1 + 326;
    } else {
        v2 = (void *)a1 + 48;
    }
    return *(uint16_u *)v2;
}

int32_t sub_144fc0140(struct s_144fc0140_0 *a1, struct s_144fc0140_1 *a2)
{
    struct s_144fc0140_32 *v1;
    uint64_t v2, v7, v12, v14, v19, v23;
    struct s_144fc0140_33 *v3;
    uint16_t v4;
    uint32_t v5, v6, v10, v15, v17, v24, v25, v26;
    struct s_144fc0140_34 *v8;
    uint8_t v9, v21, v22;
    int32_t v11, v13;
    bool v16, v20;
    struct s_1401141c0_0 *v18;
    uint32_t local_5c;
    uint128_t local_58;

    v1 = (struct s_144fc0140_32 *)sub_144ef6110(a1->f0x9c_32);
    v2 = sub_144fc0450(a1);
    v3 = (struct s_144fc0140_33 *)sub_144fc0450(a2);
    if (__builtin_expect(!!(v2 != 0 && v3 != NULL), 1)) {
        v4 = v3->f0x146_16;
        if (v4 > 299) {
            v5 = 0;
        } else {
            v5 = *(uint8_t *)(v2 + v4 + 20);
        }
        v6 = a1->f0x9c_32;
        v7 = sub_144ef6280(v6);
        v8 = (struct s_144fc0140_34 *)sub_144da10f0(v6);
        if (__builtin_expect(!!(((v7 == 0) | (v5 != 4)) == 0), 0)) {
            if ((*(uint8_t *)(v7 + 45) & 1) != 0) {
                v9 = 1;
            } else {
                v9 = *(uint8_t *)(v7 + 185) & 1;
            }
            if (v8 == NULL || v9 == 0) {
                v5 = 4;
            } else {
                v10 = v8->f0x3c0_64;
                if (__builtin_expect(!!((v10 >> 14) & 1), 0)) {
                    v11 = v8->f0x3b8_32;
                    if (v11 >= 1) {
                        v12 = 0;
                        for (;;) {
                            if ((uint32_t)*(uint16_u *)((void *)v8 + (v12 << 2) + 850) << 16 == 0x18e0000) break;
                            v12 = v12 + 1;
                            if ((uint64_t)v11 == v12) goto L_b29;
                        }
                        v5 = 5;
                        goto L_b5;
                    }
                }
            L_b29:
                if ((v10 >> 21) & 1) {
                    v13 = v8->f0x3b8_32;
                    if (v13 < 1) {
                        v5 = 4;
                    } else {
                        v14 = 0;
                        for (;;) {
                            if ((uint32_t)*(uint16_u *)((void *)v8 + (v14 << 2) + 850) << 16 == 0x1550000) break;
                            v14 = v14 + 1;
                            if ((uint64_t)v13 == v14) {
                                v5 = 4;
                                goto L_b5;
                            }
                        }
                        v5 = 5;
                    }
                } else {
                    v5 = 4;
                }
            }
        }
    L_b5:
        if (__builtin_expect(!!(v1 != NULL && v5 > 2), 0)) {
            if (sub_144f81f90(v1->f0x128_32) != 0) {
                if ((uint8_t)sub_144fc05e0(a2, a1) != 0) {
                    return 2;
                }
            }
        }
        if (__builtin_expect(!!(v5 == 5), 1)) {
            return 0;
        }
    }
    v15 = a2->f0x9c_32;
    v16 = (uint8_t)sub_144e238f0(v15) == 0;
    if (v16) {
        v17 = v15;
    } else {
        if ((uint8_t)sub_144fc05e0(a2, a1) != 0) {
            return 2;
        }
        v17 = a2->f0x9c_32;
    }
    v18 = (struct s_1401141c0_0 *)sub_144fc0590(v17);
    if (v1 != NULL) {
        v19 = sub_144f81f90(v1->f0x128_32);
        v20 = v19 != 0;
        v21 = v20;
        if (v18 == NULL || !v20) {
            v22 = 0;
        } else {
            v23 = sub_140113ea0(v1);
            sub_1400f1800(v1->f0x128_32, &local_5c);
            v24 = local_5c;
            local_58 = 0;
            v25 = (uint32_t)sub_1401141c0(v18, v24, (uint32_t)v23, 0, &local_58);
            v22 = v25 == 2;
        }
        if (v22 == 0 && v19 != 0) {
            return 3;
        }
    } else {
        v21 = 0;
    }
    if (v16) {
        return ((uint32_t)v21 - 1) | 3;
    }
    if ((uint8_t)sub_140113950(a2) == 0) {
        return ((uint32_t)v21 - 1) | 3;
    }
    v26 = (uint32_t)sub_140082c90(a1, 30, a2);
    if (v26 == 0) {
        return 1;
    }
    if (!((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v26) > *(float_u *)&g_1477b19e4 * 1000.0f)) {
        if ((uint8_t)sub_144ef6160(a1) == 0) {
            return ((uint32_t)v21 - 1) | 3;
        }
        if (__builtin_expect(!!(v26 >= (uint32_t)sub_1404c2d80(a2->f0x9c_32, 0)), 0)) {
            return ((uint32_t)v21 - 1) | 3;
        }
        return 1;
    }
    return 1;
}
