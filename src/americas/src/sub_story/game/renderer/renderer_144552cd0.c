#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144552cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cb230.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cb380.h"
#include "americas/src/sub_story/game/scene/scene_1420dafc0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

int32_t sub_144552cd0(struct s_144552cd0_0 *a1, struct s_144552cd0_1 *a2)
{
    uint64_t v1, v7, v12;
    void *v2, *v14, *v17;
    struct s_144552cd0_32 *v3;
    int32_t v4;
    bool v5;
    uint32_t v6, v15, v16, v18;
    struct s_144552cd0_34 *v8;
    struct s_144552cd0_36 *v9;
    int16_t v10, v11;
    struct s_144552cd0_38 *v13;
    struct s_144552cd0_37 *v19;
    struct s_1452cda60_1 *v20;
    uint32_t local_3c;

    v1 = sub_1415cb260(a2->f0x68_64);
    if (v1 == 0) {
        return 0;
    }
    if (sub_1453df200(a1->f0x30_8) == 0) {
        return 0;
    }
    v2 = (void *)VCALL(a1, 45)(a1, 1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144552cd0_32 *)sub_1452cd000(VCALL(v2, 44)(v2), 0x791cff45);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    v4 = (uint32_t)sub_144552ec0((void *)v3 + 104);
    v5 = v4 > -1;
    if (__builtin_expect(!!(v5 || v3->f0x6c_32 != v3->f0x68_32), 1)) {
        v6 = a2->f0x80_32;
        v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v6 << 4);
        if (*(uint16_u *)(v7 + 8) == (uint16_t)(v6 >> 16)) {
            v8 = *(ptr_u *)v7;
            if (v8 != NULL) {
                v9 = *(ptr_u *)(v8->f0x8_64 + 32);
                if (v9 != NULL) {
                    if (v9->f0x10_8 == 6) {
                        v10 = a2->f0x84_16;
                        if (v10 != 0xfffe) {
                            v11 = (uint16_t)sub_1403dc2f0(v8, v10);
                            if (v11 == 0xffff || v11 >= v9->f0x9a_16) goto L_b19;
                            v9 = *(ptr_u *)(v9->f0x70_64 + ((uint64_t)v11 << 3));
                            if (v9 == NULL) goto L_b19;
                        }
                    }
                    v12 = VCALL(v9, 10)(v9, 0);
                    sub_140302820(&local_3c, a2->f0x80_64);
                    v13 = (struct s_144552cd0_38 *)sub_144552f00(*(uint64_u *)(v3->f0x48_64 + 16), *(uint64_u *)(*(uint64_u *)&g_149e8d7c0 + ((uint64_t)(uint16_t)v12 << 3)), local_3c);
                    if (v13 != NULL) {
                        sub_1453c08a0((void *)a2 + 168, v13->f0x20_64);
                    }
                }
            }
        }
    L_b19:
        v14 = (void *)v3 + 112;
        if (v5) {
            v15 = v4;
        } else {
            v16 = v3->f0x6c_32;
            v3->f0x6c_32 = v16 + 1;
            v15 = v16;
        }
        v17 = v14 + (uint64_t)v15 * 24;
        *(ptr_u *)v17 = a2;
        *(uint64_u *)(v17 + 8) = v1;
        *(uint64_u *)(v17 + 16) = 0xffffffffffffffff;
        v3->f0x208_32 = v3->f0x208_32 + 1;
        a2->f0xf1_8 = 0;
        v18 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    } else {
        v18 = 0;
    }
    v19 = (struct s_144552cd0_37 *)v3->f0x48_64;
    v20 = (struct s_1452cda60_1 *)sub_1452cda10(v3->f0x40_64);
    sub_1452cda60(v19, v20, 1, 1);
    return v18;
}

int32_t sub_144552ec0(struct s_144552ec0_0 *a1)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0xffffffff;
    }
    v2 = (void *)a1 + 8;
    v3 = v2;
    v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    while ((*(uint64_u *)(v3 + 8) | *(uint64_u *)v3) != 0) {
        if (v4 == 24) {
            return 0xffffffff;
        }
        v3 = v3 + 24;
        v4 = v4 - 24;
    }
    return (uint32_t)(((uint64_t)v3 - (uint64_t)v2) >> 3) * 0xaaaaaaab;
}

void *sub_144552f00(struct s_144552f00_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2, v7, v9;
    struct s_144dd3550_0 *v3;
    uint64_t v4, v6, v11;
    void *v5, *v8;
    struct s_144dd3550_0 *v10;
    uint32_t local_4c;
    uint8_t local_48[4];
    uint8_t local_44[4];

    if (a1 == NULL) {
        return (void *)a2;
    }
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return (void *)a2;
    }
    if (v1 == 1) {
        if (__builtin_expect(!!((uint32_t)sub_144e66270(a1->f0x14_32) != 0), 1)) {
            v2 = a1->f0x14_32;
            v3 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            v4 = (uint64_t)local_48;
            goto L_b5;
        }
        if (__builtin_expect(!!(a1->f0xc_32 == 0), 1)) {
            return (void *)a2;
        }
    }
    if (a2 != 0) {
        v5 = (void *)a1 + 16;
        v6 = 0;
        do {
            v7 = *(uint32_u *)(v5 + 8);
            if (((v7 == a3) | (v7 == 0)) != 1) goto continue_b13;
            if ((uint32_t)sub_144e66270(*(uint32_u *)v5) == 0) goto continue_b13;
            v8 = v5 + 4;
            if ((uint32_t)sub_144e66270(*(uint32_u *)v8) == 0) goto continue_b13;
            v9 = *(uint32_u *)v5;
            v10 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(v9, &local_4c);
            if (sub_144dd3550(v10, local_4c, 10) == a2) {
                v2 = *(uint32_u *)v8;
                v3 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                v4 = (uint64_t)local_44;
                goto L_b5;
            }
        continue_b13:
            v6 = v6 + 1;
            v5 = v5 + 12;
        } while (v6 < a1->f0xc_32);
    }
    return (void *)a2;
L_b5:
    sub_144dd3330(v2, v4);
    v11 = sub_144dd3550(v3, *(uint32_u *)v4, 10);
    a2 = v11 != 0 ? v11 : a2;
    return (void *)a2;
}
