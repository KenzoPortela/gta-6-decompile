#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a7b4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

uint64_t sub_141a7b4d0(struct s_141a7b4d0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v7, v9, v13, v14;
    struct s_141a7b4d0_32 *v4;
    void *v8;
    struct s_141a7b4d0_34 *v10;
    struct s_141a7b4d0_35 *v11;
    struct s_141a7b4d0_36 *v12;

    if ((uint32_t)a2 == 0x4000) {
        if ((a1->f0x205_8 & 0x40) == 0) {
            v1 = *(uint32_u *)&g_14abbef40;
            a1->f0x7c_32 = v1;
            a1->f0x80_32 = v1;
        }
    } else if ((uint32_t)a2 == 512 || (uint32_t)a2 == 256) {
        sub_142e1a1b0(a1);
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
    }
    if ((uint8_t)((a1->f0x204_32 & (uint32_t)a2) != 0) != (uint8_t)a3) {
        v2 = (uint32_t)a2 >> 1;
        if (v2 < a1->f0xc4_32) {
            *(uint32_u *)((void *)a1 + ((uint64_t)v2 << 2) + 200) = *(uint32_u *)&g_14abbef40;
        }
    }
    if ((uint8_t)a3 != 0) {
        v3 = a1->f0x204_32 | (uint32_t)a2;
    } else {
        v3 = ~(uint32_t)a2 & a1->f0x204_32;
    }
    v4 = (struct s_141a7b4d0_32 *)((((v3 & 0x228ec) != 0) | (v3 & 0xfffffffc)) + ((uint64_t)((v3 & 0x15700) != 0) << 1));
    a1->f0x204_32 = (uint32_t)(uint64_t)v4;
    v5 = a1->f0x200_32;
    if (v5 == 0x1ffff) {
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)&g_14abbe8c8;
    v6 = v5 & 0x1ffff;
    v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v4->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        return (uint64_t)v4;
    }
    v8 = (void *)v4->f0x0_64;
    if (v8 == NULL) {
        return (uint64_t)v4;
    }
    v9 = *(uint32_u *)(v8 + v6 * v4->f0x8_32 + 156);
    v4 = (struct s_141a7b4d0_32 *)sub_144e24670(v9);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    if ((uint32_t)a2 != 16 && (uint32_t)a2 != 128 && (uint32_t)a2 != 32) {
        return (uint64_t)v4;
    }
    v10 = (struct s_141a7b4d0_34 *)sub_144fe39f0(v9);
    if (v10 == NULL) {
        v11 = NULL;
    } else {
        v11 = (struct s_141a7b4d0_35 *)sub_1408a3b20(v10->f0x78_64, 462);
    }
    v12 = *(ptr_u *)((void *)v4 + 1792);
    if ((uint32_t)a2 == 32) {
        if (v11 != NULL) {
            v13 = v11->f0x140_32;
            if ((uint8_t)((v13 >> 14) & 1) != (uint8_t)a3) {
                v11->f0x140_32 = ((uint32_t)(uint8_t)a3 << 14) | (v13 & 0xffffbfff);
            }
        }
        v12->f0x1614_8 = a3;
    } else if ((uint32_t)a2 == 16) {
        if (v11 != NULL) {
            v14 = v11->f0x140_32;
            if ((uint8_t)(((uint8_t)v14 & 8) == 0) != (uint8_t)a3) {
                v11->f0x140_32 = (v14 & 0xfffffff7) + ((uint64_t)((uint8_t)a3 ^ 1) << 3);
            }
        }
        v12->f0x1615_8 = a3;
    }
    v12->f0x1619_8 = 1;
    v12->f0x1c90_32 = 0xbf800000;
    return (uint64_t)v11;
}
