#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1442c01b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/renderer/renderer_1442c0400.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f8910.h"

uint64_t class_1465d7ed0__vf1(uint64_t a1, struct s_1442c01b0_1 *a2)
{
    struct s_141c22080_1 *v1;
    struct s_1442c01b0_32 *v2;
    struct s_1442c01b0_33 *v3;
    struct s_1442c01b0_35 *v4;
    uint32_t v5, v11, v17, v18, v19, v20, v24, v25;
    void *v6, *v12;
    uint64_t v7, v8, v13, v14, v21, v26;
    struct s_1442c01b0_36 *v9;
    struct s_1442c01b0_37 *v10;
    struct s_1442c01b0_38 *v15;
    struct s_1442c01b0_39 *v16;
    struct s_1442c03b0_2 *v22;
    struct s_1442c01b0_40 *v23;
    uint8_t local_68[18];
    uint8_t local_50[32];

    v1 = (struct s_141c22080_1 *)sub_144e6ea00(a2, 0);
    v2 = (struct s_1442c01b0_32 *)sub_144f96a30(a2->f0x80_64);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1442c01b0_33 *)v2->f0x18_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_1442c01b0_35 *)v3->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b10;
            v6 = (void *)v4->f0x10_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v6 + v8);
                if (v9 != NULL) {
                    v2 = (struct s_1442c01b0_32 *)VCALL(v9, 0)(v9, 0xc5a55dbb);
                    if ((uint8_t)(uint64_t)v2 != 0) goto break_b20;
                }
                v8 = v8 + 8;
            } while (v7 != v8);
        continue_b10:
            v4 = (struct s_1442c01b0_35 *)v4->f0x28_64;
            if (v4 == NULL) {
                return (uint64_t)v2;
            }
        }
    } else {
        v2 = (struct s_1442c01b0_32 *)v2->f0x10_64;
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v10 = *(ptr_u *)((void *)v2 + 32);
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 == 0) goto continue_b18;
            v12 = (void *)v10->f0x10_64;
            v13 = (uint64_t)v11 << 3;
            v14 = 0;
            do {
                v9 = *(ptr_u *)(v12 + v14);
                if (v9 != NULL) {
                    v2 = (struct s_1442c01b0_32 *)VCALL(v9, 0)(v9, 0xc5a55dbb);
                    if ((uint8_t)(uint64_t)v2 != 0) goto break_b20;
                }
                v14 = v14 + 8;
            } while (v13 != v14);
        continue_b18:
            v10 = (struct s_1442c01b0_37 *)v10->f0x28_64;
            if (v10 == NULL) {
                return (uint64_t)v2;
            }
        }
    }
break_b20:
    if (v1 == NULL) {
        return (uint64_t)v2;
    }
    v15 = (struct s_1442c01b0_38 *)v9->f0x38_64;
    v16 = (struct s_1442c01b0_39 *)v9->f0x40_64;
    if (v16 != NULL) {
        v17 = atomic_add32((uint64_t)&v16->f0x8_32, 1);
        v18 = atomic_add32((uint64_t)&v16->f0x8_32, 0xffffffff);
        if (v18 == 1) {
            VCALL(v16, 1)(v16);
            v19 = atomic_add32((uint64_t)&v16->f0xc_32, 0xffffffff);
            if (v19 == 1) {
                VCALL(v16, 2)(v16);
            }
        }
    }
    v20 = v15->f0x328_32;
    v21 = (uint64_t)v20 & 0x1ffff;
    if (v21 == 0x1ffff) {
        v22 = NULL;
    } else {
        v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3));
        if (v23 == NULL) {
            v22 = NULL;
        } else {
            v24 = v23->f0x30_32;
            v25 = *(uint32_u *)(v23->f0x28_64 + (v21 << 2));
            v22 = (struct s_1442c03b0_2 *)((((v20 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? v23->f0x8_32 * (uint32_t)v21 + v23->f0x0_64 : 0);
        }
    }
    v2 = (struct s_1442c01b0_32 *)sub_1442c03b0(v1, v15, v22);
    if ((uint8_t)(uint64_t)v2 != 0) {
        v26 = sub_1456f9370(v15->f0x328_32, v15->f0x330_64);
        *(ptr_u *)local_68 = v1;
        *(ptr_u *)&local_68[8] = v22;
        *(ptr_u *)local_50 = local_68;
        *(ptr_u *)&local_50[8] = (void *)sub_1442c0400;
        *(uint16_u *)&local_68[16] = v26;
        *(ptr_u *)&local_50[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        v2 = (struct s_1442c01b0_32 *)sub_1402e5b80(4, local_50);
    }
    return (uint64_t)v2;
}

int8_t sub_1442c03b0(struct s_141c22080_1 *a1, struct s_1442c03b0_1 *a2, struct s_1442c03b0_2 *a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_141c22070(a2->f0x1c4_32, a1);
    if ((uint8_t)v1 != 0) {
        return 0;
    }
    if (a3 != NULL) {
        v2 = a3->f0x30_8;
        if (v2 == 3) {
            return 0;
        }
        if (v2 != 4) {
            v1 = v2;
        } else {
            v1 = sub_144f40600(a3->f0x9c_32);
            if ((uint8_t)v1 != 0) {
                return 0;
            }
        }
    }
    return 1;
}
