#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ecf400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_140070190.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/audio/audio_14082d310.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/audio/audio_1443b2830.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"
#include "americas/src/sub_story/game/audio/audio_144ecf6c0.h"
#include "americas/src/sub_story/game/audio/audio_144ecf710.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/audio/audio_1456a3980.h"

int8_t sub_144ecf400(struct s_144ecf400_0 *a1, struct s_144ecf400_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2, v6, v7, v8, v11, v13;
    uint64_t v3, v5, v9;
    struct s_144ecf400_32 *v4;
    void *v10, *v12, *v14, *v15;
    uint8_t local_60[28];

    if (a2 == NULL) {
        return 0;
    }
    v1 = a5;
    v2 = a2->f0x7d4_32;
    a1->f0x7e_8 = (uint8_t)sub_144ecf5f0(a2, a4);
    if ((uint8_t)sub_144dccba0(v2) != 0) {
        if (__builtin_expect(!!(a6 != 0), 0)) {
            if (!(*(float_u *)((void *)a2 + ((int64_t)(int32_t)a3 << 2) + 720) > 1e-5f)) {
                v3 = 1;
            } else {
                v3 = 0;
            }
        } else {
            v3 = 0;
        }
        sub_1452715f0(a2->f0x7d4_32, (uint8_t)a4, 1401, v3);
    }
    if (v1 == 0) {
        return 0;
    }
    if (a1->f0x7d_8 != 1) {
        return 0;
    }
    v4 = (struct s_144ecf400_32 *)sub_144ecf620(&g_14aabc4b0, v2, a3, a4);
    if (v4 == NULL || a1->f0x7c_8 != 0) {
        return 0;
    }
    if ((uint8_t)sub_140070190(v4, v2, a3, a4, (void *)a1 + 48) == 0) {
        return 0;
    }
    v5 = sub_14156cc80(v4->f0x2018_64);
    v6 = a1->f0x38_32;
    v7 = *(uint32_u *)&g_14abbef40;
    v8 = *(uint32_u *)&g_149e52164;
    if (__builtin_expect(!!(v8 == *(uint32_u *)&g_149e52160), 0)) {
        sub_1456a3980((v8 > 1 ? v8 >> 1 : 1) + v8);
        v9 = *(uint32_u *)&g_149e52164;
        v5 = (uint32_t)v5;
    } else {
        v9 = v8;
    }
    v10 = *(ptr_u *)&g_149e52168;
    v11 = v9 + 1;
    *(uint32_u *)&g_149e52164 = v11;
    v12 = v10 + (uint64_t)(uint32_t)v9 * 24;
    *(uint32_u *)v12 = v6;
    *(uint32_u *)(v12 + 4) = v5;
    *(uint32_u *)(v12 + 8) = a3;
    *(uint32_u *)(v12 + 12) = v7;
    *(uint32_u *)(v12 + 16) = v2;
    *(uint32_u *)(v12 + 20) = a4;
    *(uint64_u *)&local_60[16] = 0;
    *(uint64_u *)local_60 = 0x57808000000;
    v13 = v4->f0x2038_32;
    v14 = (void *)sub_14079a670(v4->f0x2018_64, v13);
    if (v14 != NULL) {
        VCALL(v14, 1)(v14, v13, v11);
        *(ptr_u *)&local_60[16] = v14;
        VCALL(v14, 1)(v14);
    }
    *(uint32_u *)&local_60[24] = 0x3f800000;
    sub_145271670(a2, (uint8_t)a4, local_60);
    v15 = *(ptr_u *)&local_60[16];
    if (v15 != NULL) {
        VCALL(v15, 2)(v15);
    }
    return 1;
}

int8_t sub_144ecf5f0(void *a1, int32_t a2)
{
    struct s_144ecf5f0_32 *v1;
    uint8_t v2;
    struct s_144e5ac00_0 *v3;

    v1 = *(ptr_u *)(a1 + ((int64_t)a2 << 3) + 1288);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x1c_32 != 16), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_144e5ac00_0 *)v1->f0x20_64;
        v1 = (struct s_144ecf5f0_32 *)sub_144e5ac00(v3);
        v2 = 1;
    }
    return (uint8_t)(uint64_t)v1 & v2;
}

void *sub_144ecf620(struct s_144ecf620_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2;
    struct s_144ecf710_0 *v3;
    uint8_t local_70[44];

    v1 = a1->f0x28c4_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = 0;
    do {
        *(uint64_u *)&local_70[8] = 0xfffffffffffcffff;
        *(uint32_u *)&local_70[16] = 0xffffffff;
        *(uint64_u *)&local_70[32] = 0xffffffffffffffff;
        *(uint32_u *)&local_70[40] = 0xffffffff;
        sub_144ecf6c0(local_70);
        v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 0x28c8);
        if (v3 != NULL) {
            if ((uint8_t)sub_144ecf710(v3, a2, a3, a4, local_70) != 0) {
                return (void *)v3;
            }
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    return NULL;
}
