#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144e73830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/audio/audio_144acf8d0.h"
#include "americas/src/sub_story/game/peds/peds_144adbe00.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/audio/audio_144e73f50.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/physics/physics_144fd7370.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_145edb880.h"

void sub_144e73830(void *a1, struct s_144e73830_1 *a2)
{
    uint64_t v1, v3, v4, v5, v6, v7, v9, v14, v15, v21, v22;
    struct s_144e73830_32 *v2;
    struct s_144e73d80_0 *v8;
    uint32_t v10, v18, v19, v20;
    struct s_144e73830_35 *v11;
    struct s_144e73830_36 *v12;
    struct s_144e73830_37 *v13;
    struct s_144e73830_39 *v16;
    int32_t v17;
    struct s_144e6cf90_0 *v23;
    struct s_144e73830_40 *v24;
    uint8_t local_28c8[56];
    uint8_t local_288c[4];
    uint8_t local_2888[32];
    uint128_t local_2868;
    uint8_t local_2858[2048];
    uint8_t local_2058[8192];

    __chkstk();
    *(ptr_u *)&local_28c8[48] = a1;
    memset(local_2058, 0, 8192);
    memset(local_2858, 0, 2048);
    *(uint64_u *)&local_28c8[40] = *(uint64_u *)&g_14a943760;
    if (a2->f0x4_32 != 0) {
        v1 = 0;
        do {
            v2 = (struct s_144e73830_32 *)sub_144ed1510(*(uint32_u *)((void *)a2 + (v1 << 3) + 12));
            if (v2 == NULL) goto continue_b9;
            if (*(uint32_u *)((void *)v2 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 748) == 0xffff) goto continue_b9;
            v3 = *(uint32_u *)((void *)v2 + 640 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 108);
            if ((*(uint64_u *)&g_14a942e30 | *(uint64_u *)&g_14a942e20) == 0) {
                v4 = 1;
            } else {
                *(v256_u *)local_2888 = *(v256_u *)&g_14a942e20;
                v5 = *(uint64_u *)&local_2888[24];
                if (v5 != (uint64_t)sub_145edb880) {
                    v4 = ((fn_t)v5)(local_2888, v2);
                } else {
                    v6 = *(uint64_u *)local_2888;
                    if (v6 != (uint64_t)sub_144e73ce0) {
                        v4 = ((fn_t)v6)(v2);
                    } else {
                        v4 = sub_144e73ce0(v2);
                    }
                }
            }
            v7 = (uint64_t)local_28c8 + (v3 << 4);
            *(uint32_u *)(v7 + 2160) = v4;
            v8 = (struct s_144e73d80_0 *)v2->f0x90_64;
            sub_144e73e50(v8, local_288c, local_2888);
            v9 = sub_144e73d80(v8);
            v10 = *(uint32_u *)local_2888;
            *(uint32_u *)(v7 + 2164) = (uint32_t)v9 * v10;
            v11 = *(ptr_u *)&g_14a943ab0;
            *(uint32_u *)(v7 + 2168) = 0;
            *(float_u *)(v7 + 2172) = 1.0f / (float)(int64_t)(uint64_t)v10;
            *(uint32_u *)(local_28c8 + (v3 << 2) + 112) = *(uint32_u *)((void *)v2 + ((uint64_t)v11->f0x1_8 << 2) + 0x60cc);
        continue_b9:
            v1 = v1 + 1;
        } while (v1 < a2->f0x4_32);
    }
    v12 = *(ptr_u *)&local_28c8[48];
    v13 = *(ptr_u *)&local_28c8[40];
    v14 = (uint32_t)v13->f0x29500_8 << 7;
    VCALL(v12, 34)(v12, *(uint16_u *)&g_14a92d5d6, local_2058, 8192, 16);
    VCALL(v12, 34)(v12, *(uint16_u *)&g_14a92d5d4, *(uint64_u *)((void *)v13 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 4) + 0x29508), v14, 128);
    v15 = (uint32_t)sub_144d9f3c0(42) >> 3;
    VCALL(v12, 34)(v12, *(uint16_u *)&g_14a92d5e0, local_2858, 2048, v15);
    v16 = *(ptr_u *)&g_14a925418;
    v17 = v16->f0x50_32;
    if (v17 > -1 || (((*(uint32_u *)&g_14a9437ac << 4) ^ v17) & 0x7ffffff0) == 0) {
        v18 = v17;
    } else {
        v19 = (uint32_t)sub_144f244b0((uint8_t)v16->f0x54_32, (uint32_t)(v17 + 1) & 0xf);
        v20 = atomic_cas32((uint64_t)&v16->f0x50_32, (uint32_t)v17, v19);
        v18 = v19;
    }
    v21 = sub_144f244b0((uint8_t)v16->f0x54_32, v18 & 0xf);
    VCALL(v12, 25)(v12, *(uint16_u *)&g_14a92d5d2, *(uint64_u *)((void *)v16 + ((uint64_t)(uint32_t)v21 << 3)));
    v22 = *(uint16_u *)&g_14a92d5c4;
    *(uint32_u *)&local_2888[4] = 512;
    *(uint32_u *)local_2888 = v13->f0x29500_8;
    *(uint32_u *)&local_2888[8] = 0xc800;
    VCALL(v12, 23)(v12, v22, local_2888, 16);
    VCALL(v12, 18)(v12, *(uint16_u *)&g_14a92d5e8, *(uint64_u *)&g_14a92c428);
    VCALL(v12, 89)(v12, *(uint64_u *)&g_14a925410);
    v23 = *(ptr_u *)&g_14a92d460;
    v24 = *(ptr_u *)((void *)v23 + ((uint64_t)(uint32_t)sub_144e6cf90(v23) << 3));
    VCALL(v12, 54)(v12, v24, 1);
    VCALL(v12, 26)(v12, *(uint16_u *)&g_14a92d5c2, v24->f0x28_64);
    VCALL(v12, 18)(v12, *(uint16_u *)&g_14a92d5f0, *(uint64_u *)&g_14a92d4d8);
    VCALL(v12, 18)(v12, *(uint16_u *)&g_14a92d5fe, *(uint64_u *)&g_14a925400);
    VCALL(v12, 18)(v12, *(uint16_u *)&g_14a92d5f6, *(uint64_u *)(g_14a9253e8 + ((uint64_t)*(uint32_u *)&g_14a92d658 << 3)));
    VCALL(v12, 18)(v12, *(uint16_u *)&g_14a92d5f8, *(uint64_u *)&g_14a925410);
    VCALL(v12, 18)(v12, *(uint16_u *)&g_14a92d600, *(uint64_u *)&g_14a92c438);
    VCALL(v12, 18)(v12, *(uint16_u *)&g_14a92d5fc, *(uint64_u *)&g_14a92d4e8);
    local_2868 = *(uint128_t *)&g_14a924bd0;
    sub_144fd7370(v12, &local_2868, 1, 0xffffffff, 1);
    VCALL(v12, 41)(v12, *(uint16_u *)&g_14a92d5d6);
    VCALL(v12, 41)(v12, *(uint16_u *)&g_14a92d5d4);
    VCALL(v12, 41)(v12, *(uint16_u *)&g_14a92d5e0);
    VCALL(v12, 21)(v12, *(uint16_u *)&g_14a92d5c4);
    return;
}

int32_t sub_144e73ce0(struct s_144e73ce0_0 *a1)
{
    void *v1;
    uint32_t v2;
    bool v3;

    v1 = *(ptr_u *)&g_14a943760;
    v2 = *(uint32_u *)(*(uint64_u *)(v1 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 4) + 0x29508) + 108) & 1;
    v3 = (*(uint8_t *)(*(uint64_u *)(v1 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 4) + 0x29508) + 236) & 1) == 0;
    return (((uint32_t)*(uint8_t *)(a1->f0x90_64 + 1043) << 1) & -(*(uint32_u *)(*(uint64_u *)(v1 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 4) + 0x29508) + 364) & 1) & 4) | (v3 ? v2 : (a1->f0x384_8 == 0 ? v2 : v2 + 2));
}

int32_t sub_144e73d80(struct s_144e73d80_0 *a1)
{
    uint32_t v1, v2;
    struct s_144e73d80_33 *v3;
    int32_t v4, v5, v6, v7;
    struct s_144e73d80_32 *v8;

    if (__builtin_expect(!!((uint8_t)sub_144e73f50(a1->f0x370_64, a1->f0x378_16) != 0), 0)) {
        v1 = 24;
    } else {
        v2 = a1->f0x180_64;
        if (__builtin_expect(!!(a1->f0x411_8 != 0), 0)) {
            if ((v2 >> 28) & 1) {
                v3 = *(ptr_u *)(a1->f0x188_64 + ((uint64_t)popcnt32(v2 & 0xfffffff) << 3));
                if (v3 == NULL) {
                    v1 = 6;
                } else {
                    v4 = v3->f0x58_32;
                    v5 = v3->f0x5c_32;
                    v6 = v4 > 4 ? 5 : v4;
                    v7 = v5 < 5 ? v5 : 5;
                    v1 = (uint32_t)(((uint64_t)(uint32_t)((~(v6 >> 31) & v6) * 3) << 1) + 6) * ((~(v7 >> 31) & v7) + 1);
                }
            } else {
                v1 = 6;
            }
        } else if ((v2 >> 27) & 1) {
            v8 = *(ptr_u *)(a1->f0x188_64 + ((uint64_t)popcnt32(v2 & 0x7ffffff) << 3));
            if (v8 == NULL) {
                v1 = 6;
            } else {
                v1 = v8->f0x3a_8 != 0 ? (uint32_t)24 : 6;
            }
        } else {
            v1 = 6;
        }
    }
    return v1;
}

void sub_144e73e50(struct s_144e73e50_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint8_t v2, v11;
    struct s_144e73e50_33 *v3;
    int32_t v4, v5, v6, v8;
    uint64_t v7, v9, v10;

    if (!((uint8_t)sub_144e73f50(a1->f0x370_64, a1->f0x378_16) != 0)) {
        v2 = a1->f0x411_8;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            if (v2 != 2) {
                return;
            }
            v3 = *(ptr_u *)(a1->f0x188_64 + ((uint64_t)popcnt32(a1->f0x180_32 & 0xfffffff) << 3));
            v4 = v3->f0x58_32;
            v5 = v3->f0x5c_32;
            v6 = v4 > 4 ? 5 : v4;
            v7 = (uint32_t)(~(v6 >> 31) & v6);
            v9 = (v7 << 2) + (v7 << 3);
            v8 = v5 < 5 ? v5 : 5;
            v10 = (uint32_t)((~(v8 >> 31) & v8) << 1);
            *(uint32_u *)a2 = *(uint16_u *)((void *)&g_14a92d9a0 + v9 + v10);
            v1 = *(uint16_u *)((void *)&g_14a92d9f0 + v9 + v10);
        } else {
            v11 = *(uint8_t *)(*(uint64_u *)(a1->f0x188_64 + ((uint64_t)popcnt32(a1->f0x180_32 & 0x7ffffff) << 3)) + 58);
            *(uint32_u *)a2 = (uint64_t)v11 * 5 + 4;
            v1 = (uint64_t)(v11 ^ 1) * 9 + 7;
        }
    } else {
        *(uint32_u *)a2 = 8;
        v1 = 8;
    }
    *(uint32_u *)a3 = v1;
    return;
}
