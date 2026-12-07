#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c8ac10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_1400f18a0.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/network/network_140301580.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/task/ai_141029680.h"
#include "americas/src/sub_story/game/streaming/streaming_14112ff80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140fe0.h"
#include "americas/src/sub_story/game/audio/audio_1426a1e30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc05e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"
#include "americas/src/sub_story/game/task/ai_14523a420.h"
#include "americas/src/sub_story/game/control/control_145282ce0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"
#include "americas/src/sub_story/game/renderer/renderer_1453242e0.h"
#include "americas/src/sub_story/game/network/network_145324520.h"

int32_t sub_141c8ac10(struct s_141c8ac10_0 *a1, struct s_141c8ac10_1 *a2, uint8_t a3)
{
    struct s_141c8ac10_32 *v1;
    uint32_t v2, v4, v5, v9, v21, v23, v35, v37;
    struct s_141c8ac10_36 *v3;
    struct s_141c8ac10_37 *v6;
    struct s_144f01450_0 *v7;
    bool v8, v12;
    struct s_141c8ac10_38 *v10;
    struct s_141c8ac10_39 *v11;
    uint64_t v13, v14, v26, v33, v41, v44;
    struct s_141c8ac10_41 *v15;
    int32_t v16;
    uint16_t v17, v18, v19;
    void *v20;
    struct s_141c8ac10_42 *v22;
    struct s_144e40a00_0 *v24;
    struct s_144faf1d0_0 *v25;
    uint128_t v27, v28;
    float v29, v30;
    struct s_141c8ac10_43 *v31;
    struct s_144feb630_0 *v32;
    struct s_141c8ac10_44 *v34;
    struct s_140079270_0 *v36;
    struct s_141c8ac10_45 *v38;
    struct s_141c8ac10_46 *v39;
    struct s_144f3add0_0 *v40;
    struct s_141c8ac10_47 *v42;
    struct s_141c8ac10_48 *v43;
    uint16_t local_12a;
    uint8_t local_128[8];
    uint64_t local_120;
    uint32_t local_114;
    uint8_t local_110[4];
    uint8_t local_10c[4];
    uint8_t local_108[92];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    if (__builtin_expect(!!((a1->f0x10_8 & 8) != 0), 1)) {
        return 0;
    }
    v1 = (struct s_141c8ac10_32 *)a1->f0x8_64;
    if (*(int8_t *)(*(uint64_u *)(((char *)(sub_144da6540(v1->f0x9c_32))) + 4224) + 24) < 0) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_144e23920(v2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1452e3590(a2, v1) != 0 || (uint16_t)a2->f0xa0_32 != (uint16_t)v1->f0xa0_32) {
        return 0;
    }
    if ((uint8_t)sub_141c8b2b0(v2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450a0e20(a2, 0) != 0) {
        return 0;
    }
    v3 = (struct s_141c8ac10_36 *)sub_144fa1860(a2->f0x9c_32);
    v4 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!((uint32_t)sub_140082c90(a2, 50, v1) >= v4), 0)) {
        return 0;
    }
    v5 = a2->f0x9c_32;
    v6 = (struct s_141c8ac10_37 *)sub_144f01400(v5);
    v7 = ((struct s_1402112f0_0 *)(((char *)((void *)v6)) + 16));
    v8 = v6 == NULL;
    if (__builtin_expect(!!(v8 || a3 != 0), 0)) {
        v9 = v5;
    } else if ((v6->f0x5b1_8 & 1) == 0) {
        v9 = v5;
    } else {
        sub_140133280(local_108, 1, 1);
        v10 = (struct s_141c8ac10_38 *)sub_144f01450(v7);
        if (v10 != NULL) {
            if (((uint64_t)(sub_144f200a0(v10->f0x68_32))) == (uint64_t)v1) {
                if ((uint8_t)sub_144f3add0(v10, 41) == 0) {
                    sub_140133500(*(uint8_t *)local_108, *(uint8_t *)&local_108[1]);
                    return 0;
                }
            }
        }
        sub_140133500(*(uint8_t *)local_108, *(uint8_t *)&local_108[1]);
        v9 = a2->f0x9c_32;
    }
    v11 = (struct s_141c8ac10_39 *)sub_144fdf400(v9);
    v12 = v11 == NULL;
    if (!v12) {
        if ((v11->f0x10_8 & 2) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1453242e0(((struct s_1403ac8e0_33 *)(v11))) != 0) {
            return 0;
        }
        v9 = a2->f0x9c_32;
    }
    v13 = sub_144dd79f0(v9);
    if (v13 != 0 && (*(uint8_t *)(v13 + 1094) != 0 || *(uint8_t *)(v13 + 1088) != 0)) {
        return 0;
    }
    v14 = ((uint64_t)(sub_144e23bb0(v9)));
    local_120 = v14;
    if (v14 != 0 && !v12 && !v8) {
        if ((*(uint32_u *)(local_120 + 16) & 8) != 0) {
            sub_140133280(local_108, 1, 1);
            v15 = (struct s_141c8ac10_41 *)sub_144f01450(v7);
            if (v15 == NULL) {
                sub_140133500(*(uint8_t *)local_108, *(uint8_t *)&local_108[1]);
            } else {
                v16 = v15->f0x1328_32;
                sub_140133500(*(uint8_t *)local_108, *(uint8_t *)&local_108[1]);
                local_114 = v16;
                if (v16 >= 0) {
                    *(ptr_u *)local_128 = ((char *)((void *)v11)) + 0x6860;
                    sub_144e089a0(local_108);
                    sub_144e089a0(local_10c);
                    sub_140301580(((struct s_140114d70_0 *)(*(uint64_u *)local_128)), a2->f0x9c_32, 9, local_10c, ((uint64_t)(local_108)));
                    v17 = *(uint16_u *)local_108;
                    v18 = *(uint16_u *)&local_108[2];
                    local_12a = v17;
                    *(uint16_u *)local_128 = v18;
                    if (((v17 != 0xffff) & (v18 != 0xffff)) == 0) {
                        sub_1426a1e30(((struct s_14006eb50_1 *)(local_108)), 265);
                        v19 = *(uint16_u *)&local_108[2];
                        local_12a = *(uint16_u *)local_108;
                        *(uint16_u *)local_128 = v19;
                    }
                    sub_140dbdb00(((struct s_14006eb50_1 *)(local_110)), (uint16_t)local_114);
                    if (local_12a == 0xffff || *(uint16_u *)local_128 == 0xffff) {
                        return 0;
                    }
                    if (__builtin_expect(!!(*(int16_u *)&local_110[2] >= *(int16_u *)local_128), 1)) {
                        return 0;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_14523a420(a2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1405e4a60(a2, v1) == 0) {
        return 0;
    }
    v20 = ((char *)((void *)a2)) + 112;
    local_68 = *(uint128_t *)v20;
    v21 = a2->f0x9c_32;
    if ((uint8_t)sub_1403acc30(&local_68, v21, v1, 1) == 0) {
        return 0;
    }
    if (!v8) {
        if ((uint8_t)sub_140132800(((struct s_1400016d0_33 *)(v6->f0x68_64))) != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(sub_145282ce0(a2, 1, 0, 0) != 0), 0)) {
        return 0;
    }
    v22 = (struct s_141c8ac10_42 *)sub_144e58980(a2->f0x9c_32);
    if (v22 != NULL) {
        if (v22->f0x30_8 == 2) {
            if ((a1->f0x6ba_8 & 2) != 0) {
                return 0;
            }
            v23 = v22->f0x9c_32;
            v24 = (struct s_144e40a00_0 *)sub_144db7a10(v23);
            if (__builtin_expect(!!(v24 == NULL), 0)) {
                v25 = (struct s_144faf1d0_0 *)sub_144faf160(v23);
                if (v25 == NULL) goto L_b51;
                sub_144faf1d0(v25, local_108);
                v26 = (uint64_t)local_108;
            } else {
                sub_144e40a00(v24, local_108);
                v26 = (uint64_t)local_108;
            }
            v27 = *(uint128_t *)v26;
            v28 = v_fmul32x4(v27, v27);
            v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
            v30 = as_f32(rsqrtss(as_u32(v29)));
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v29), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29), 0, 32))) > 1e-6f) {
                return 0;
            }
        }
    }
L_b51:
    if ((v3->f0xe64_8 & 1) != 0) {
        return 0;
    }
    if (local_120 != 0) {
        v31 = (struct s_141c8ac10_43 *)sub_145130f70(((void *)(local_120)), 1);
        if (v31 != NULL) {
            if ((v31->f0x52_8 & 1) != 0) {
                return 0;
            }
            v32 = (struct s_144feb630_0 *)sub_144e23bb0(a2->f0x9c_32);
            if (__builtin_expect(!!(v32 == NULL), 0)) {
                v33 = 0;
            } else {
                v33 = (uint32_t)sub_144feb630(v32, 0);
            }
            v34 = (struct s_141c8ac10_44 *)sub_144f1b9b0(v33);
            if (__builtin_expect(!!(v34 != NULL && (v34->f0x38_8 & 1) != 0), 0)) {
                return 0;
            }
        }
    }
    v35 = a2->f0x9c_32;
    v36 = (struct s_140079270_0 *)sub_144d9f7c0(v35);
    if (v36 == NULL) {
        v37 = v35;
    } else {
        if ((uint8_t)sub_144eea730(v36, 1, 0) == 0) {
            return 0;
        }
        v37 = a2->f0x9c_32;
    }
    v38 = (struct s_141c8ac10_45 *)sub_144dd79f0(v37);
    if (v38 != NULL) {
        v39 = (struct s_141c8ac10_46 *)v38->f0x11e8_64;
        if (v39 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_108))->ctor_5();
            if (__builtin_expect(!!((uint8_t)sub_145156580(v39->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v39->f0x2760_8, *(uint32_u *)&local_108[64], *(uint32_u *)&local_108[88]) != 0), 0)) {
                return 0;
            }
        }
    }
    if (!v8) {
        sub_140133280(local_108, 1, 1);
        v40 = (struct s_144f3add0_0 *)sub_144f01450(v7);
        if (v40 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_144f3ad40(v40) != 0), 0)) {
                sub_140133500(*(uint8_t *)local_108, *(uint8_t *)&local_108[1]);
                return 0;
            }
        }
        sub_140133500(*(uint8_t *)local_108, *(uint8_t *)&local_108[1]);
    }
    if ((uint32_t)sub_145324520(a2) != 0) {
        if ((uint8_t)sub_140c39da0(a1->f0x6b4_32) == 0) {
            return 0;
        }
    }
    local_78 = *(uint128_t *)v20;
    sub_144dc3790(&local_78, local_58);
    v41 = ((uint64_t)(sub_141029680(local_58, a2, 0, 0)));
    if (v12 || v41 != 0) {
        return 0;
    }
    if ((uint8_t)sub_1404ae1a0(((struct class_14651f600 *)(v11)), 9) == 0) {
        return 0;
    }
    v42 = (struct s_141c8ac10_47 *)sub_145009180(a2->f0x9c_32);
    if (v42 != NULL) {
        if ((uint8_t)sub_1452ec100(v42, 1) != 0) {
            if (((uint64_t)(sub_1404e2c40(v42->f0x4c_32))) == (uint64_t)v1) {
                return 0;
            }
        }
    }
    v43 = (struct s_141c8ac10_48 *)sub_145009180(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v43 != NULL) {
        if ((uint8_t)sub_1452ec100(v43, 1) != 0) {
            if (((uint64_t)(sub_1404e2c40(v43->f0x4c_32))) == (uint64_t)a2) {
                return 0;
            }
        }
    }
    v44 = ((uint64_t)(sub_144dc05e0(a2->f0x9c_32, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1)));
    if (v44 == 0) {
        return 1;
    }
    if (__builtin_expect(!!(*(uint8_t *)(v44 + 48) != 2 || (uint8_t)(*(uint8_t *)(v44 + 250) - 12) > 2), 1)) {
        return 1;
    }
    return 0;
}

int8_t sub_141c8b2b0(uint32_t a1)
{
    void *v1;
    uint8_t v2;
    uint128_t v3;

    v1 = (void *)sub_1451585e0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = sub_145158630(v1, 10, 0);
        v2 = as_f32((uint32_t)v3) >= 0.01f;
    }
    return v2;
}
