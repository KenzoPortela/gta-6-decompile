#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14347ec40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b5fcf0.h"
#include "americas/src/sub_story/game/network/network_140d631d0.h"
#include "americas/src/sub_story/game/network/network_140d63670.h"
#include "americas/src/sub_story/game/network/network_141d628a0.h"
#include "americas/src/sub_story/game/script/script_142928fd0.h"
#include "americas/src/sub_story/game/peds/peds_14347edc0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

int32_t sub_14347ec40(struct s_14347ec40_0 *a1)
{
    uint32_t v1, v6;
    struct s_14347ec40_32 *v2;
    struct s_14347ec40_33 *v3;
    struct s_14347ec40_34 *v4;
    uint8_t v5;
    uint64_t v7, v8, v9, v10, v12, v13, v14;
    struct s_14347ec40_35 *v11;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14347ec40_32 *)sub_144fa1860(v1);
    v3 = (struct s_14347ec40_33 *)sub_144da6540(v1);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_14347ec40_34 *)v3->f0x10a8_64;
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (__builtin_expect(!!((v2->f0xe4e_8 & 0x10) != 0), 0)) {
            v5 = 1;
            if (v4 == NULL) {
                v6 = 0;
            } else if (v5 == 0) {
                v6 = 0;
            } else {
                v6 = (v4->f0xcb2_8 & 0x10) == 0;
            }
            return v6;
        }
    }
    v7 = sub_14347ed50(v1);
    v8 = sub_14347edc0(v1);
    v9 = sub_144e6ea40(v1);
    if (v9 == 0) {
        if (((uint8_t)v7 & (uint8_t)v8) != 1) {
            v10 = 0;
            v5 = 0;
            goto L_b12;
        }
    } else if (((((uint8_t)v7 & (uint8_t)v8) ^ 1) | (uint8_t)sub_140066b50(sub_144e6e9f0(v9), 0x50a7be76)) != 0) {
        v10 = 0;
        v5 = 0;
        goto L_b12;
    }
    v11 = (struct s_14347ec40_35 *)sub_14504fd40(a1);
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        v12 = 0x10000000000000;
        v5 = 1;
        v2->f0xe48_64 = (v2->f0xe48_64 & 0xffefffffffffffff) | v12;
        if (v4 == NULL) {
            v6 = 0;
        } else if (v5 == 0) {
            v6 = 0;
        } else {
            v6 = (v4->f0xcb2_8 & 0x10) == 0;
        }
        return v6;
    }
    v13 = sub_140d63670(v11->f0x78_64);
    v14 = (uint8_t)v13 != 0 ? (uint64_t)0 : 0x10000000000000;
    v5 = (uint8_t)v13 ^ 1;
    v2->f0xe48_64 = (v2->f0xe48_64 & 0xffefffffffffffff) | v14;
    if (v4 == NULL) {
        v6 = 0;
    } else if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = (v4->f0xcb2_8 & 0x10) == 0;
    }
    return v6;
L_b12:
    v2->f0xe48_64 = (v2->f0xe48_64 & 0xffefffffffffffff) | v10;
    if (v4 == NULL) {
        v6 = 0;
    } else if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = (v4->f0xcb2_8 & 0x10) == 0;
    }
    return v6;
}

int8_t sub_14347ed50(uint32_t a1)
{
    struct s_14347ed50_32 *v1;
    struct s_14347ed50_33 *v2;
    uint32_t v3;
    uint8_t v4;
    struct s_14347ed50_34 *v5;
    uint64_t v6;
    void *v7;

    v1 = (struct s_14347ed50_32 *)sub_144da6540(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14347ed50_33 *)v1->f0x10b8_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)&g_14a02e28c;
    if (v3 == 0) {
        return 0;
    }
    v4 = v2->f0xe0e_8;
    v5 = *(ptr_u *)&g_14a02e290;
    v6 = (uint64_t)v3 << 5;
    while (v5->f0x0_32 != 0x5861b9c7) {
        if (v6 == 32) {
            return 0;
        }
        v5 = (void *)v5 + 32;
        v6 = v6 - 32;
    }
    v7 = (void *)v5->f0x18_64;
    if (v4 >= *(uint8_t *)v7) {
        return v4 <= *(uint8_t *)(v7 + (uint64_t)(v5->f0x14_32 - 1) * 12);
    }
    return 0;
}
