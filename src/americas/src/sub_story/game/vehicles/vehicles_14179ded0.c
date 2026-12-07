#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179ded0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/scene/scene_140319fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146400.h"
#include "americas/src/sub_story/game/task/ai_1412f0ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175f090.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89c50.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int32_t sub_14179ded0(struct s_14179ded0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v18, v20, v21, v27, v28, v29, v30, v31,
        v34;
    void *v2, *v11, *v14, *v22, *v26, *v32, *v33;
    uint128_t v8, v12;
    struct s_14179ded0_32 *v19;
    uint64_t v23, v24, v37;
    uint8_t v25, v36;
    struct s_14179ded0_33 *v35;

    v1 = *(uint32_u *)&g_147f035b8;
    v2 = *(ptr_u *)&g_147f035c0;
    if (v1 == 0) {
        v3 = 0xffffffff;
    } else {
        v4 = v1 - 1;
        v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v4;
            v11 = v2 + (uint64_t)v10 * 1360;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + (uint64_t)v16 * 84) == a2) {
                        v3 = v16 | (v10 << 4);
                        goto break_b6;
                    }
                    v17 = (v15 - 1) & v15;
                    v15 = v17;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
break_b6:
    v18 = a1->f0x58_32;
    if (v18 == 0x1ffff) {
        return 0;
    }
    v19 = *(ptr_u *)&g_14abb6918;
    v20 = v18 & 0x1ffff;
    v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
    if ((~v21 & v19->f0x30_32) != 0 || (v21 & 0x7fe0000) != (v18 & 0xfffe0000)) {
        return 0;
    }
    if (__builtin_expect(!!(v3 == -1), 1)) {
        return 0;
    }
    v22 = (void *)v19->f0x0_64;
    if (v22 == NULL) {
        return 0;
    }
    v23 = v20 * v19->f0x8_32;
    v24 = (uint64_t)(v3 & 0xf) * 84 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 1360);
    v25 = (uint8_t)sub_144e8a1a0(a1, a2, 0);
    if (v25 == 0 && *(uint8_t *)(v24 + 70) == 0) {
        return 0;
    }
    if ((~v25 & (*(uint32_u *)(v24 + 48) != 0)) != 0) {
        return 0;
    }
    v26 = v22 + v23;
    if (*(uint32_u *)(v24 + 88) == 1) {
        if ((uint8_t)sub_140319fd0(v26) == 0) {
            return 0;
        }
    }
    v27 = *(uint32_u *)(v24 + 52);
    if (v27 == 0) {
        v28 = a1->f0x33c_32;
    } else {
        v29 = *(uint32_u *)(v24 + 80);
        if (__builtin_expect(!!(v29 != 0), 0)) {
            if (v29 != 1) {
                return 0;
            }
            v30 = a1->f0x33c_32;
            if ((v30 & v27) == 0) {
                return 0;
            }
            v28 = v30;
        } else {
            v31 = a1->f0x33c_32;
            if ((~v31 & v27) != 0) {
                return 0;
            }
            v28 = v31;
        }
    }
    if ((*(uint32_u *)(v24 + 60) & v28) != 0) {
        return 0;
    }
    v32 = v26 + 156;
    v33 = (void *)(v24 + 76);
    v34 = *(uint32_u *)v33;
    v35 = (struct s_14179ded0_33 *)sub_144dd7540(*(uint32_u *)v32);
    if (__builtin_expect(!!(v35 == NULL), 0)) {
        v36 = 0;
    } else {
        v36 = (v35->f0x898_64 != 0) & (v35->f0x10_8 >> 5);
    }
    if (__builtin_expect(!!(v34 - 3 < 0xfffffffe || v36 != 0), 1)) {
        v37 = v34;
    } else {
        if ((uint8_t)sub_14179e270(a1->f0x58_32, a1->f0x344_8) == 0) {
            return 0;
        }
        if (sub_144fdf400(*(uint32_u *)v32) == 0) {
            return 0;
        }
        v37 = *(uint32_u *)v33;
    }
    if ((uint32_t)v37 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_14175f090(v26) != 0), 0)) {
            return 0;
        }
    }
    if (*(uint32_u *)(v24 + 24) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_14179e150(v26) != 0), 0)) {
            return 0;
        }
    }
    return (v37 & 0xffffffffffffff00) | 1;
}

int32_t sub_14179e150(struct s_14179e190_0 *a1)
{
    uint64_t v1;

    v1 = sub_14179e180(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_14179e190(a1, 1);
}

int32_t sub_14179e180(struct s_14179e190_0 *a1)
{
    return sub_14179e190(a1, 5);
}

int32_t sub_14179e190(struct s_14179e190_0 *a1, uint32_t a2)
{
    struct s_14179e190_32 *v1;
    struct s_14179e190_33 *v2;
    uint8_t v3;

    if ((uint8_t)sub_144ef6160(a1) == 0) {
        return 0;
    }
    v1 = (struct s_14179e190_32 *)sub_144dd7540(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_14179e190_33 *)v1->f0x898_64;
        if (((v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0)) == 0) {
            v3 = v2->f0xfa_8;
            if (v3 == a2) {
                return sub_14179e200(a1, v2->f0x9c_32, v3);
            }
        }
    }
    return 0;
}

int8_t sub_14179e200(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3;
    uint8_t v4;

    v1 = sub_144eb3780(a2);
    v2 = sub_144eb3750(a2);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = v2;
        v4 = 0;
    } else {
        v3 = sub_144db6390(v1 + 64, 1);
        v4 = v3 == (uint64_t)a1;
    }
    if (__builtin_expect(!!(a3 != 5), 0)) {
        if (a3 != 1) {
            return 0;
        }
        v3 = a3;
    }
    return (v2 == (uint64_t)a1) | v4;
}

int32_t sub_14179e270(uint32_t a1, uint8_t a2)
{
    struct s_14179e270_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 != NULL) {
        v5 = v4 + v2 * v1->f0x8_32;
        if ((*(uint8_t *)(v5 + 232) & 2) == 0 && (a2 & 1) != 0) {
            return sub_141146c30(v5, 0);
        }
    }
    return 0;
}
