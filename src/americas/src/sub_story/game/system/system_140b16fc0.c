#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b16fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/system/system_140b17100.h"
#include "americas/src/sub_story/game/system/system_140b17130.h"

int8_t sub_140b16fc0(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_140b17040_0 *v2;
    uint32_t v3, v4, v5, v6, v7;

    v1 = (void *)a5;
    if (a1 == 0) {
        v2 = NULL;
        return sub_140b17040(v2 == NULL ? (uint64_t)v2 : (uint64_t)v2 + 8, a4, v1);
    }
    v3 = a3 & 0x3fffff;
    if (v3 == 0x3fffff) {
        v2 = NULL;
        return sub_140b17040(v2 == NULL ? (uint64_t)v2 : (uint64_t)v2 + 8, a4, v1);
    }
    v4 = a1 - 1;
    v2 = a2 + ((v4 & v3) << 5);
    v5 = *(uint32_u *)v2 & 0x3fffff;
    v6 = v5;
    while (v6 != 0x3fffff) {
        if (v3 == v6) {
            return sub_140b17040(v2 == NULL ? (uint64_t)v2 : (uint64_t)v2 + 8, a4, v1);
        }
        v2 = a2 + ((uint64_t)((uint32_t)(((uint64_t)v2 - (uint64_t)a2 + 32) >> 5) & v4) << 5);
        v7 = *(uint32_u *)v2 & 0x3fffff;
        v6 = v7;
    }
    v2 = NULL;
    return sub_140b17040(v2 == NULL ? (uint64_t)v2 : (uint64_t)v2 + 8, a4, v1);
}

int8_t sub_140b17040(struct s_140b17040_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v5, v8;
    struct s_140b17040_32 *v2;
    uint64_t v3, v6, v9;
    void *v4, *v7;
    uint8_t v10;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        *(uint8_t *)a2 = 0;
        *(uint8_t *)a3 = 0;
    } else {
        *(uint8_t *)a2 = 1;
        *(uint8_t *)a3 = 1;
        v1 = a1->f0xc_32;
        if (v1 == 0) {
            return a1 != NULL;
        }
        v2 = *(ptr_u *)&g_14ab5d090;
        v3 = (uint64_t)v1 << 2;
        v4 = (void *)a1->f0x10_64;
        v5 = v2->f0x4_32;
        v6 = 0;
        do {
            v7 = (void *)v2->f0x8_64;
            v8 = *(uint32_u *)(v4 + v6);
            v9 = sub_140b17100(v5, v7, v8);
            if ((uint8_t)v9 == 0) {
                v10 = (uint8_t)sub_140b17130(v5, v7, v8);
                v9 = (uint32_t)v9;
            } else {
                v10 = 0;
            }
            *(uint8_t *)a2 = *(uint8_t *)a2 & (uint8_t)v9;
            *(uint8_t *)a3 = *(uint8_t *)a3 & v10;
            v6 = v6 + 4;
        } while (v3 != v6);
    }
    return a1 != NULL;
}
