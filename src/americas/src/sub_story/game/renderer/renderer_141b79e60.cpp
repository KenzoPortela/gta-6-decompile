#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/task/ai_1403ab6a0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/audio/audio_141015ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412549e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b610.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/renderer/renderer_141901100.h"
#include "americas/src/sub_story/game/text/text_141be01a0.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_1450ea720.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/text/text_14554ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b8080.h"

uint64_t class_1465d4f20__vf1(uint64_t a1, struct s_141b79e60_1 *a2)
{
    struct s_141b79e60_32 *v1;
    uint64_t v2, v3, v8, v9;
    uint32_t v4;
    struct s_141b79e60_33 *v5;
    int32_t v6;
    struct class_14621a440 *v7;
    struct s_140264ac0_0 *v10;
    uint8_t local_22;
    uint8_t local_21;

    v1 = (struct s_141b79e60_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((uint64_t)(sub_144f96a30(a2->f0x80_64)));
    if (v2 == 0) {
        return v2;
    }
    if ((uint8_t)sub_14158c3a0(v1) != 0) {
        sub_141901100(v1->f0x9c_32, 5);
    }
    v3 = sub_1412549e0(v1->f0x9c_32);
    sub_141b7a0e0(v1, (uint32_t)v3);
    sub_141b7a050(v1->f0x9c_32);
    v4 = v1->f0x9c_32;
    v5 = (struct s_141b79e60_33 *)sub_144d9f7c0(v4);
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    v6 = v5->f0x16f0_32;
    if (v6 < -668482597) {
        if (v6 == -1855028596) {
            if ((uint8_t)sub_144e238f0(v4) != 0) goto L_b10;
            if ((uint8_t)sub_1450ea720(v1) != 0) goto L_b10;
            if ((uint8_t)sub_14506d5a0(v1->f0x9c_32) == 0) goto L_b10;
            v7 = (struct class_14621a440 *)sub_140871a00();
            if (v7 != NULL) {
                ((struct class_14621a440 *)(v7))->ctor();
                v8 = v1->f0x9c_32;
            } else {
                v8 = v1->f0x9c_32;
                v7 = NULL;
            }
            sub_140871790(v8, v7);
            goto L_b10;
        }
        if (v6 != -1415276238 && v6 != -1115154469) goto L_b10;
    } else if (v6 != -530524 && v6 != -668482597) goto L_b10;
    v9 = sub_144e6ea40(v4);
    if (v9 != 0) {
        v10 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v9)));
        local_21 = 1;
        sub_140264ac0(v10, 0x19725241, &local_21, 2);
        local_22 = 1;
        sub_140264ac0(v10, 0x60ef489f, &local_22, 2);
    }
L_b10:
    v5->f0x172_8 = v5->f0x172_8 | 0x80;
    v5->f0x166c_32 = 0x3f000000;
    sub_141b7a040(((struct s_14147b610_33 *)(v5)), -1.0f);
    v1 = (struct s_141b79e60_32 *)sub_144fa1860(v1->f0x9c_32);
    if (v1 != NULL) {
        *(uint8_t *)(((char *)((void *)v1)) + 3681) = *(uint8_t *)(((char *)((void *)v1)) + 3681) & 0xf7;
    }
    return (uint64_t)v1;
}

void sub_141b7a040(struct s_141b7a040_0 *a1, float a2)
{
    a1->f0x6e08_32 = as_u32(a2);
    return;
}

void sub_141b7a050(uint32_t a1)
{
    uint64_t v1;
    struct s_1400b25e0_0 *v2;
    uint32_t local_18;
    uint32_t local_14;

    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        v2 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v1)));
        local_18 = 0;
        if ((uint8_t)sub_140140130(v2, 0x3458a5c9a, &local_18) != 0) {
            local_14 = local_18;
            sub_1404b8950(v2, 0x3282f4335, &local_14, 0x8000);
        }
        sub_1400b25e0(v2, 0x3458a5c9a);
        sub_1400b25e0(v2, 0x367c5ef07);
    }
    return;
}

void sub_141b7a0e0(struct s_141b7a0e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v12, v13, v14, v23;
    struct s_141b7a0e0_32 *v2;
    struct s_141be01a0_0 *v3;
    struct s_141b7a0e0_33 *v4;
    uint64_t v5;
    struct s_141b7a0e0_34 *v7;
    bool v8, v10;
    uint8_t v9, v11;
    struct s_14384e700_1 *v15;
    struct s_141b7a0e0_35 *v16;
    uint128_t v17, v18, v19, v22, v24;
    float v20, v21;
    uint32_t local_1ac;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[45];
    uint8_t local_150[258];

    v1 = a1->f0x9c_32;
    v2 = (struct s_141b7a0e0_32 *)sub_144dd7540(v1);
    if (v2 != NULL) {
        v3 = (struct s_141be01a0_0 *)v2->f0x7b8_64;
        if (v3 != NULL) {
            *(uint16_u *)local_150 = 0;
            *(uint8_t *)&local_150[2] = 1;
            *(v256_u *)&local_188[13] = v256(0, 0, 0, 0);
            *(v256_u *)&local_150[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_150[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_150[72] = 0;
            *(v256_u *)&local_150[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_150[112] = 0;
            *(v256_u *)&local_150[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_150[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_150[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_150[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_150[226] = v256(0, 0, 0, 0);
            *(v256_u *)local_188 = v256(0, 0, 0, 0);
            sub_144ed0120(local_150, 0, a1);
            sub_141015ba0(((struct s_140a7ba40_1 *)(local_150)), local_188);
            sub_141be01a0(v3, ((struct s_1440e3e80_1 *)(local_150)), 0);
            return;
        }
    }
    v4 = (struct s_141b7a0e0_33 *)sub_144d9f7c0(v1);
    if (v4 == NULL || v4->f0x1f40_32 != 18) {
        return;
    }
    if ((uint8_t)sub_144f8be40(v1, 0, 0) != 0) {
        return;
    }
    v5 = sub_144e6ea40(v1);
    if (v5 == 0) {
        v6 = v1;
    } else {
        if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v5))))), 0x50a7be76) != 0) {
            return;
        }
        v6 = a1->f0x9c_32;
    }
    v7 = (struct s_141b7a0e0_34 *)sub_144dd7540(v6);
    v8 = v4->f0x14_32 == 1;
    v9 = v8;
    v10 = v7 == NULL;
    if (v10) {
        v11 = 0;
        v12 = v8 ? (uint32_t)0x43fb099e : 0x9072a713;
    } else {
        v13 = v7->f0x564_32;
        v11 = (v13 & 0x20) >> 5;
        if (!v8) {
            if ((v13 & 0x200) != 0) {
                v9 = v4->f0x18_32 == 1;
            }
        }
        v12 = v9 == 0 ? (uint32_t)0x9072a713 : 0x43fb099e;
        if ((v7->f0x55f_8 & 4) != 0) {
            v12 = 0x9072a713;
            local_1ac = 0;
            v14 = 0;
            goto L_b18;
        }
    }
    if (a2 == 2) {
        v12 = v9 != 0 ? (uint32_t)0x3593cf09 : 0xfff7e7a4;
        if ((uint8_t)sub_144da28f0(v6) != 0) {
            v15 = (struct s_14384e700_1 *)sub_1450718b0(a1, 1);
            if (v15 != NULL) {
                if ((uint32_t)sub_14384e700(a1, v15, 1) == 2) {
                    v12 = 0xbd8817db;
                    local_1ac = 3;
                    v14 = 3;
                    goto L_b18;
                }
            }
        }
    } else {
        if (a2 == 1) {
            v12 = v9 != 0 ? (uint32_t)0x8c31a98 : 0xd827c3db;
            local_1ac = 1;
            v14 = 1;
            goto L_b18;
        }
        if (a2 == 5) {
            if ((v10 | v11) != 0 || (v7->f0x569_8 & 4) != 0) {
                if (v11 != 0) {
                    local_1ac = 3;
                    v12 = 0x916e828c;
                    v11 = 1;
                    v14 = 3;
                    goto L_b18;
                }
                v12 = 0x916e828c;
            } else {
                v12 = 0xd1bf11c7;
            }
            local_1ac = 1;
            v14 = 1;
            v11 = 0;
            goto L_b18;
        }
    }
    local_1ac = 0;
    if (v12 != 0x9072a713) {
        if ((int32_t)v12 > 147004055) {
            if (v12 == 0x8c31a98) {
                local_1ac = 1;
                v14 = 1;
            } else if (v12 == 0x3593cf09) {
                local_1ac = 3;
                v14 = 3;
            } else if (v12 == 0x43fb099e) {
                local_1ac = 0;
                v14 = 0;
            } else {
                v14 = 0;
            }
        } else if (v12 != 0xfff7e7a4) {
            v14 = 0;
        } else {
            local_1ac = 3;
            v14 = 3;
        }
    } else {
        local_1ac = 0;
        v14 = 0;
    }
L_b18:
    v16 = (struct s_141b7a0e0_35 *)sub_144fa1860(a1->f0x9c_32);
    if (v16 != NULL) {
        v16->f0xe68_64 = v16->f0xe68_64 | 0x1001400000000;
    }
    v4->f0x171_8 = v4->f0x171_8 | 2;
    sub_145404590(a1->f0x9c_32, local_188);
    v17 = *(uint128_t *)local_188;
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    v21 = as_f32(rsqrtss(as_u32(v20)));
    *(uint32_u *)local_150 = (uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20);
    *(uint32_u *)&local_150[12] = v14;
    *(uint64_u *)&local_150[4] = 0x23f000000;
    v22 = sub_144e2d5a0(((struct s_140341340_1 *)(local_150)), a1, &local_1ac, 1, 0);
    v23 = local_1ac;
    *(uint32_u *)local_188 = ~insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v22))), 0, 32);
    *(uint32_u *)&local_188[12] = v23;
    *(uint64_u *)&local_188[4] = 0x13f000000;
    sub_140e232d0(v4, v12, 0, 0.5f, 0, 0, ((uint64_t)(local_188)));
    if (v11 != 0) {
        sub_14554ada0(v4, ((struct s_140341340_1 *)(local_188)));
        v24 = *(uint64_u *)local_188;
        local_1a8 = *(uint64_u *)&local_188[8];
        local_198 = v24;
        sub_145419180(((struct s_140030d60_0 *)(((char *)((void *)v4)) + 5296)), &local_198, &local_1a8);
    }
    v4->f0x1ad_8 = 1;
    return;
}
