#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f8300.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/physics/physics_140c12350.h"
#include "americas/src/sub_story/game/renderer/renderer_1411187a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_1454e33a0.h"
#include "americas/src/sub_story/game/network/network_14553a470.h"

int8_t sub_1454f8300(struct s_1454f8300_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v7, v8;
    struct class_146207e90 *v2;
    uint32_t v5;
    uint16_t v6;
    void *v9;
    uint128_t v10;

    v1 = a5;
    v2 = (struct class_146207e90 *)sub_144f97130(128);
    if (v2 != NULL) {
        v2->f0x8_32 = 0xb066d5c;
        v2->f0xc_8 = 0;
        v2->vt = ((struct class_146207e90_vtbl *)((void *)&g_146207e90));
        v2->f0x30_64 = 0;
        v2->f0x38_32 = 0;
        v2->f0x40_64 = 0;
        v2->f0x48_32 = 0;
        v2->f0x70_32 = 0x1ffff;
    }
    v2->f0x10_64 = a3;
    v2->f0x18_64 = a4;
    v2->f0x20_64 = v1;
    v2->f0x28_64 = *(uint64_u *)a2;
    v3 = sub_144d9c140(8, 256);
    v4 = 0;
    do {
        if (v3 != 0) {
            *(uint64_u *)(v3 + v4) = 0;
        }
        v4 = v4 + 8;
    } while (v4 != 256);
    v5 = *(uint32_u *)a2;
    v2->f0x3a_16 = 32;
    v2->f0x30_64 = v3;
    if (((uint8_t)v5 & 2) == 0) {
        v6 = v5;
    } else {
        v7 = sub_144d9c140(8, 3200);
        v8 = 18;
        do {
            if (v7 != 0) {
                v9 = (void *)(v7 + v8);
                *(uint32_u *)(((char *)(v9)) - 18) = 0x1ffff;
                *(uint64_u *)(((char *)(v9)) - 10) = 0;
                *(uint32_u *)(((char *)(v9)) - 2) = 0;
            }
            v8 = v8 + 32;
        } while (v8 != 3218);
        v6 = *(uint32_u *)a2;
        v2->f0x4a_16 = 100;
        v2->f0x40_64 = v7;
    }
    if (((uint8_t)v6 & 1) != 0) {
        *(uint128_t *)(((char *)((void *)v2)) + 80) = *(uint128_t *)a1;
        *(uint128_t *)(((char *)((void *)v2)) + 96) = *(uint128_t *)(((char *)((void *)a1)) + 16);
    } else {
        v10 = a1->f0x2c_32;
        *(uint128_t *)(((char *)((void *)v2)) + 80) = *(uint128_t *)(((char *)((void *)a1)) + 32);
        *(uint128_t *)(((char *)((void *)v2)) + 96) = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    }
    v2->f0x70_64 = 0x1ffff;
    sub_140637630(a1, ((uint64_t)(sub_14553a470)), v2, 4096, ((uint64_t)(&g_14aad4060)), 1, (uint32_t)(((uint64_t)((uint32_t)v6 >> 15) << 1) + 1), 0, 2);
    return ((struct class_146207e90 *)(v2))->sub_141118af0();
}
