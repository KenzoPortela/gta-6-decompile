#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a35ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/audio/audio_140323f60.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/control/control_1406f6bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_140d8a6f0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/network/network_141a35e30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e68010.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"

int32_t sub_141a35ab0(struct class_1465cef20 *a1, struct s_141a35ab0_1 *a2, struct s_141a35ab0_2 *a3, struct s_141a35ab0_3 *a4, uint8_t a5)
{
    uint64_t rbp;
    uint32_t v1, v8, v14, v26, v28, v29;
    uint8_t v2, v18, v19;
    struct s_141a35ab0_32 *v3;
    uint64_t v4, v5, v6, v7;
    struct s_144e40a00_0 *v9;
    uint128_t v10, v11, v12, v17;
    float v13, v22;
    struct s_141a35ab0_33 *v15;
    void *v16, *v30;
    struct s_141a35ab0_35 *v20;
    struct s_141a35ab0_36 *v21;
    bool v23;
    struct s_141a35ab0_37 *v24;
    struct s_141a35ab0_38 *v25;
    struct s_141a35ab0_39 *v27;
    struct s_1401eadd0_0 *v31;
    uint128_t local_48;

    if ((uint8_t)sub_144e68010(a3) == 0 || (a4->f0x19_8 & 8) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0), 0)) {
        if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
            return 0;
        }
        rbp = 0;
    }
    if ((uint8_t)sub_141a35d90(a1) == 0) {
        return 0;
    }
    v1 = a3->f0x9c_32;
    v2 = a5;
    v3 = (struct s_141a35ab0_32 *)sub_144eb3780(v1);
    if (v3 != NULL) {
        v4 = sub_1450e1ce0(v1, a2, 1, 1, 0);
        v5 = v3->f0x8_64;
        if ((uint8_t)sub_1451edeb0(v5, (uint32_t)v4) != 0) {
            v6 = sub_141a35e30(v5, (uint32_t)v4);
            v7 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
            if ((uint8_t)v6 != 0 || v2 != 0) {
                return v7;
            }
            v8 = a3->f0x9c_32;
            goto L_b9;
        }
        rbp = (uint32_t)v4;
    }
    v7 = (rbp & 0xffffffffffffff00) | 1;
    if (v2 != 0) {
        return v7;
    }
    v8 = v1;
L_b9:
    v9 = (struct s_144e40a00_0 *)sub_1450bb780(v8);
    if (v9 != NULL) {
        sub_144e40a00(v9, &local_48);
        v10 = local_48;
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        if (v13 > 25.0f) {
            if (__builtin_expect(!!(a1->f0x80_8 == 1), 0)) {
                a1->f0x80_8 = 0;
                goto L_b13;
            }
        }
        if (!(6.25f >= v13)) goto L_b13;
    }
    if (a1->f0x80_8 == 0) {
        a1->f0x80_8 = 1;
    }
L_b13:
    v14 = a2->f0x9c_32;
    v15 = (struct s_141a35ab0_33 *)sub_144edb7b0(v14);
    if (v15 == NULL) {
        v16 = (void *)a1 + 126;
    } else {
        v17 = sub_1406f6bc0(v15->f0x17c4_32);
        v18 = a1->f0x7e_8;
        v19 = !(1.5f >= as_f32((uint32_t)v17));
        if ((v19 & (v18 ^ 1)) != 0) {
            return 0;
        }
        if ((v19 & v18) != 0) {
            v16 = (void *)a1 + 126;
            goto L_b17;
        }
        v16 = (void *)a1 + 126;
    }
    if ((*(uint8_t *)(sub_144dd7540(v14) + 61) & 0x20) != 0) {
        return 0;
    }
L_b17:
    v20 = (struct s_141a35ab0_35 *)sub_144d9f7c0(v14);
    if (v20 != NULL) {
        v21 = (struct s_141a35ab0_36 *)v20->f0x1eb0_64;
        if (v21 != NULL) {
            v22 = v21->f0x3cc_f32;
            if (a1->f0x20_f32 > v22 || v22 > a1->f0x24_f32) {
                return 0;
            }
            v7 = 0;
        }
    }
    v23 = *(uint8_t *)v16 != 0;
    if (!v23 && a1->f0x80_8 != 0) {
        return 0;
    }
    v24 = (struct s_141a35ab0_37 *)sub_1450e1520(v14);
    if (v24 == NULL) {
        return (v7 & 0xffffffffffffff00) | 1;
    }
    v25 = (struct s_141a35ab0_38 *)v24->f0x88_64;
    if (v25 == NULL) {
        return (v7 & 0xffffffffffffff00) | 1;
    }
    v26 = v25->f0x18_32;
    if (v26 == 0x1ffff) {
        return (v7 & 0xffffffffffffff00) | 1;
    }
    v27 = *(ptr_u *)&g_14abbe2e8;
    v28 = v26 & 0x1ffff;
    v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
    if ((~v29 & v27->f0x30_32) != 0) {
        return (v7 & 0xffffffffffffff00) | 1;
    }
    if ((v29 & 0x7fe0000) != (v26 & 0xfffe0000)) {
        return (v7 & 0xffffffffffffff00) | 1;
    }
    v30 = (void *)v27->f0x0_64;
    if (v30 != NULL) {
        v31 = (struct s_1401eadd0_0 *)sub_144eaa5a0(*(uint32_u *)(v30 + v28 * v27->f0x8_32 + 156));
        if (v31 != NULL && !v23) {
            if ((uint8_t)sub_1401eadd0(v31) != 0) {
                return 0;
            }
        }
    }
    return (v7 & 0xffffffffffffff00) | 1;
}

int32_t sub_141a35d90(struct class_1465cef20 *a1)
{
    struct s_140d8a700_0 *rsi;
    uint32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3, v4, v8, v9;
    struct s_140d8a700_0 *v10;

    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v2 = (void *)a1->f0x38_64;
        v4 = 0;
        do {
            rsi = *(ptr_u *)(v2 + v4 + 16);
            if ((uint8_t)sub_140299090(rsi) == 0) {
                return 0;
            }
            if ((uint8_t)sub_140d8a6f0(rsi) == 0) {
                return 0;
            }
            v4 = v4 + 24;
        } while (v3 != v4);
    }
    v5 = a1->f0x44_32;
    v6 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
    if (v5 == 0) {
        return v6;
    }
    v7 = (void *)a1->f0x48_64;
    v8 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
    v9 = 0;
    for (;;) {
        v10 = *(ptr_u *)(v7 + v9 + 16);
        if ((uint8_t)sub_140299090(v10) == 0) {
            return 0;
        }
        if ((uint8_t)sub_140d8a6f0(v10) == 0) {
            return 0;
        }
        v9 = v9 + 24;
        if (__builtin_expect(!!(v8 == v9), 1)) {
            return v6;
        }
    }
}
