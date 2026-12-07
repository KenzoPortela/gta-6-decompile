#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141919710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140682120.h"
#include "americas/src/sub_story/game/weapons/weapons_14150c1c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1432eb3a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1432eb3c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/physics/physics_144fda820.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ddb60.h"

void sub_141919710(struct s_141919710_0 *a1)
{
    uint64_t v1, v22, v26, v29;
    struct s_141919710_33 *v2;
    uint32_t v3, v4, v6, v7, v8, v9, v10, v12, v13, v16, v17, v18, v19, v21, v30, v31, v32, v33, v38,
        v39;
    void *v5, *v14;
    uint128_t v11, v15, v24, v25, v27, v28;
    struct s_141919710_35 *v20;
    uint8_t v23;
    struct s_141919710_36 *v34;
    struct s_141919710_32 *v35;
    struct s_1400746e0_0 *v36;
    struct s_144e25a70_0 *v37;
    uint32_t local_74;
    uint8_t local_70[40];

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_141919710_33 *)sub_144fe37f0(*(uint32_u *)v1);
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        v4 = 0xffffffff;
        v5 = (void *)v2->f0x38_64;
    } else {
        v6 = v3 - 1;
        v7 = *(uint32_u *)(*(uint64_u *)&g_146dc9d60 + 104);
        v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v5 = (void *)v2->f0x38_64;
        v10 = (v9 >> 16) ^ v9;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = v10 >> 7;
        for (;;) {
            v13 = v12 & v6;
            v14 = ((char *)(v5)) + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) == v7) {
                        v4 = v18 | (v13 << 4);
                        goto break_b9;
                    }
                    v19 = (v17 - 1) & v17;
                    v17 = v19;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v4 = 0xffffffff;
                break;
            }
            v12 = v13 + 1;
        }
    }
break_b9:
    v20 = ((struct s_141919710_35 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v5)) + (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3) + 20) << 3))));
    a1->f0x44_32 = v20->f0x1c_32;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_70))->ctor_93();
    if (__builtin_expect(!!((uint8_t)sub_144e681a0(*(uint32_u *)v1, ((struct s_144e68240_1 *)(local_70))) != 0), 1)) {
        if ((uint8_t)sub_141919a30(((void *)(*(uint64_u *)&local_70[32]))) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_141919b00(((void *)(*(uint64_u *)&local_70[32]))) != 0), 0)) {
                v21 = 2;
                v22 = 60;
            } else {
                if (__builtin_expect(!!((uint8_t)sub_1457ddb60(((void *)(*(uint64_u *)&local_70[32]))) == 0), 0)) {
                    a1->f0x44_32 = 0;
                    v23 = 0;
                    goto L_b19;
                }
                v21 = 1;
                v22 = 72;
            }
            a1->f0x44_32 = v21;
            a1->f0x5c_32 = *(uint32_u *)(((char *)((void *)v20)) + v22);
            sub_141919b20(((void *)(*(uint64_u *)&local_70[32])), &local_74);
            a1->f0x48_32 = local_74;
            ((void (*)(FD_ANYARGS))sub_141919ac0)(*(uint64_u *)&local_70[32],   &v24);
            a1->f0x54_32 = v24;
            ((void (*)(FD_ANYARGS))sub_141919ae0)(*(uint64_u *)&local_70[32],   &v25);
            a1->f0x58_32 = v25;
            v26 = sub_141919aa0(((void *)(*(uint64_u *)&local_70[32])));
            v23 = 1;
            if ((uint8_t)v26 == 0) goto L_b19;
            a1->f0x60_8 = 1;
            ((void (*)(FD_ANYARGS))sub_1432eb3a0)(*(uint64_u *)&local_70[32],   &v27);
            a1->f0x4c_32 = v27;
            ((void (*)(FD_ANYARGS))sub_1432eb3c0)(*(uint64_u *)&local_70[32],   &v28);
            a1->f0x50_32 = v28;
            goto L_b19;
        }
    }
    v29 = v20->f0x20_64;
    a1->f0x54_64 = ((uint64_t)(uint32_t)v29 << 32) | (uint32_t)(v29 >> 32);
    v30 = a1->f0x44_32;
    if (__builtin_expect(!!(v30 != 1), 0)) {
        if (__builtin_expect(!!(v30 != 2), 0)) {
            v23 = 0;
        } else {
            a1->f0x48_32 = v20->f0x44_32;
            v31 = v20->f0x48_32;
            a1->f0x5c_32 = v31;
            v23 = 1;
        }
    } else {
        a1->f0x48_32 = v20->f0x38_32;
        v32 = v20->f0x3c_32;
        a1->f0x5c_32 = v32;
        v23 = 1;
    }
L_b19:
    v33 = v20->f0x28_32;
    v34 = (struct s_141919710_36 *)sub_140682120(((void *)(a1->f0x20_64)), 3);
    v34->f0x14_32 = v33;
    v34->f0x18_32 = v20->f0x2c_32;
    v34->f0x1c_32 = v20->f0x30_32;
    v34->f0x20_32 = v20->f0x34_32;
    if (__builtin_expect(!!(v23 != 0), 1)) {
        v35 = (struct s_141919710_32 *)a1->f0x10_64;
        v36 = (struct s_1400746e0_0 *)VCALL(v35, 21)(v35, 3);
        v37 = (struct s_144e25a70_0 *)sub_144e258f0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (__builtin_expect(!!(v36 == NULL || v37 == NULL), 0)) {
            return;
        }
        v38 = a1->f0x48_32;
        if (v38 == 0) {
            return;
        }
        if ((uint8_t)sub_1400746e0(v36, v38, &local_74) == 0) {
            return;
        }
        v39 = local_74;
        if (sub_144e25850(v37, v39) == 0) {
            return;
        }
        sub_141919a80(a1->f0x20_64, 3, v39);
        a1->f0x61_8 = 1;
    }
    if (v20->f0x40_8 != 1) {
        return;
    }
    a1->f0x62_8 = 1;
    *(uint8_t *)(((char *)(sub_140682120(((void *)(a1->f0x20_64)), 3))) + 42) = 1;
    return;
}

int8_t sub_141919a30(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_141919a50(a1))) + 20);
    return v1;
}

void *sub_141919a50(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x18a51580)   != 0 ? a1 : NULL;
}

void sub_141919a80(uint64_t a1, int16_t a2, uint32_t a3)
{
    *(uint32_u *)(((char *)(sub_140682120(((void *)(a1)), (uint16_t)a2))) + 4) = a3;
    return;
}

int8_t sub_141919aa0(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_141919a50(a1))) + 32);
    return v1;
}

void sub_141919ac0(void *a1)
{
    sub_141919a50(a1);
    return;
}

void sub_141919ae0(void *a1)
{
    sub_141919a50(a1);
    return;
}

int8_t sub_141919b00(void *a1)
{
    bool v1;

    v1 = *(uint32_u *)(((char *)(sub_141919a50(a1))) + 24) == 1;
    return v1;
}

void sub_141919b20(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_141919a50(a1))) + 28);
    return;
}
