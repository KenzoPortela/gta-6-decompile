#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14047d1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/peds/peds_140217870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078c520.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144ed5c20.h"
#include "americas/src/sub_story/game/camera/camera_1450e1610.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c190.h"
#include "americas/src/sub_story/game/physics/physics_1453c4a80.h"

void sub_14047d1c0(struct s_144db62b0_0 *a1, struct s_14047d350_1 *a2)
{
    struct s_14047d1c0_32 *v1;
    uint32_t v2, v4, v5, v10, v12, v13;
    int32_t v3, v11;
    uint64_t v6, v14;
    struct s_14529c190_0 *v7;
    struct s_14047d1c0_33 *v8;
    struct s_14529c190_0 *v9;
    struct s_14047d1c0_34 *v15;
    struct s_14529c190_0 *v16;
    struct s_14047d1c0_35 *v17;
    struct s_14529c190_0 *v18;

    v1 = (struct s_14047d1c0_32 *)sub_144ed5c20(a1);
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14047d350(v1, a2) != 0), 0)) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = v1->f0x2c_32;
        if ((int32_t)v2 >= v3) break;
        v4 = v3;
        v5 = 0;
        for (;;) {
            v6 = v1->f0x30_64;
            if ((int32_t)v5 >= (int32_t)sub_14047d310(v4, v6, v2)) break;
            v7 = (struct s_14529c190_0 *)sub_14047d330(v4, v6, v2, v5);
            if (v7 == NULL) goto continue_b9;
            if ((uint8_t)sub_14529c190(v7, a2) != 0) {
                return;
            }
            v4 = v1->f0x2c_32;
        continue_b9:
            v5 = v5 + 1;
        }
        v8 = (struct s_14047d1c0_33 *)sub_1451ede60(v4, v6, v2);
        if (v8 == NULL) goto continue_b13;
        v9 = (struct s_14529c190_0 *)v8->f0x28_64;
        if (v9 != NULL) {
            if ((uint8_t)sub_14529c190(v9, a2) != 0) {
                return;
            }
        }
    continue_b13:
        v2 = v2 + 1;
    }
    v10 = 0;
    for (;;) {
        v11 = v1->f0x3c_32;
        if ((int32_t)v10 >= v11) break;
        v12 = v11;
        v13 = 0;
        for (;;) {
            v14 = v1->f0x40_64;
            if ((int32_t)v13 >= (int32_t)sub_1453c5110(v12, v14, v10)) break;
            v15 = (struct s_14047d1c0_34 *)sub_14078cb60(v12, v14, v10, v13);
            if (v15 == NULL) goto continue_b22;
            v16 = (struct s_14529c190_0 *)v15->f0x8_64;
            if (v16 == NULL) goto continue_b22;
            if ((uint8_t)sub_14529c190(v16, a2) != 0) {
                return;
            }
            v12 = v1->f0x3c_32;
        continue_b22:
            v13 = v13 + 1;
        }
        v17 = (struct s_14047d1c0_35 *)sub_1450e1610(v12, v14, v10);
        if (v17 == NULL) goto continue_b25;
        v18 = (struct s_14529c190_0 *)v17->f0x28_64;
        if (__builtin_expect(!!(v18 != NULL), 0)) {
            if ((uint8_t)sub_14529c190(v18, a2) != 0) break;
        }
    continue_b25:
        v10 = v10 + 1;
    }
    return;
}

int32_t sub_14047d310(int32_t a1, uint64_t a2, int32_t a3)
{
    struct s_14047d310_32 *v1;
    uint32_t v2;

    v1 = (struct s_14047d310_32 *)sub_1451ede80((uint32_t)a1, a2, (uint32_t)a3);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x1c_32;
    }
    return v2;
}

void *sub_14047d330(int32_t a1, uint64_t a2, int32_t a3, uint32_t a4)
{
    struct s_14047d330_32 *v1;
    void *v2;

    v1 = (struct s_14047d330_32 *)sub_14078ce80((uint32_t)a1, a2, (uint32_t)a3, a4);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x8_64;
    }
    return v2;
}

int8_t sub_14047d350(struct s_14047d350_0 *a1, struct s_14047d350_1 *a2)
{
    struct s_14047d350_32 *v1;
    uint32_t v2;
    struct s_14047d350_33 *v3;
    struct s_14047d350_34 *v4;
    uint16_t v5;
    void *v6;
    uint64_t v7, v8, v9, v10, v11, v12;
    int32_t v13, v15;
    bool v14;
    uint8_t v16;

    if (__builtin_expect(!!(a1->f0x58_16 == 0), 1)) {
        return 0;
    }
    v1 = (void *)a1 + 72;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
        if (v3 != NULL) {
            v4 = (struct s_14047d350_34 *)v3->f0x10_64;
            v5 = v4->f0x18_16;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                v6 = (void *)v4->f0x10_64;
                v7 = (uint32_t)v5 << 3;
                v8 = 0;
                do {
                    v9 = *(uint64_u *)(v6 + v8);
                    if (v9 == 0) goto continue_b10;
                    v10 = a2->f0x0_64;
                    v11 = a2->f0x8_64;
                    if (v10 == 0) {
                        v12 = ((fn_t)v11)(v9, a2);
                    } else {
                        v12 = ((fn_t)v11)(v10, v9);
                    }
                    if (__builtin_expect(!!((uint8_t)v12 != 0), 1)) {
                        return 1;
                    }
                continue_b10:
                    v8 = v8 + 8;
                } while (v7 != v8);
            }
        }
        v13 = v2 + 1;
        v14 = v13 >= v1->f0x10_16;
        v1 = v14 ? NULL : v1;
        v15 = v14 ? 0 : v13;
        if (v15 != 0) {
            v2 = v15;
            continue;
        }
        if (v1 == NULL) {
            v16 = 0;
            break;
        }
        v2 = v15;
    }
    return v16;
}
