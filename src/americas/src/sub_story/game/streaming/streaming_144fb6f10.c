#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb6f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/physics/physics_140770200.h"
#include "americas/src/sub_story/game/physics/physics_14082c960.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f53e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"

void sub_144fb6f10(struct s_144fb6f10_0 *a1, struct s_144fb6f10_1 *a2)
{
    uint64_t r12;
    int32_t v1;
    struct s_144fb6f10_32 *v2;
    void *v3, *v7, *v8, *v12;
    uint32_t v4, v10;
    uint64_t v5;
    uint8_t v6, v13;
    uint16_t v9;
    struct s_144fb6f10_33 *v11;
    struct s_144fb6f10_34 *v14;
    struct s_144fb6f10_35 *v15;

    v1 = a2->f0xf00_32;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_148fe1180;
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)&g_14ab83ec0;
    v4 = v2->f0x14_32;
    v5 = (r12 & 0xffffffffffff0000) | 1;
    for (;;) {
        v6 = v5 - 1;
        v7 = (void *)a2 + ((uint64_t)v6 << 1);
        v8 = v7 + 1536;
        v9 = *(uint16_u *)v8;
        if (v4 <= v9) goto continue_144fb6f95;
        v10 = *(uint32_u *)(v2->f0x18_64 + ((uint64_t)v9 << 2));
        if (((v10 == 0) | (v3 == NULL)) != 0) goto continue_144fb6f95;
        v11 = v3 + v10;
        if (a1 != NULL) {
            if ((uint8_t)sub_144fb7080(a1->f0x10_64, v6) != 0) {
                *(uint16_u *)v8 = *(uint16_u *)((void *)v11 + 108);
                v11 = *(ptr_u *)((void *)v11 + 96);
                if (v11 == NULL) goto continue_144fb6f95;
            }
        }
        v12 = (void *)v11->f0x58_64;
        if ((uint8_t)sub_144d9db40(v12) == 0) goto continue_144fb6f95;
        v13 = *(uint8_t *)((void *)a2 + v6 + 2560);
        v14 = (struct s_144fb6f10_34 *)sub_144fb7040(v12, v13);
        if (v14 != NULL) {
            *(uint16_u *)(v7 + 2048) = v14->f0x5c_16;
        }
        v15 = (struct s_144fb6f10_35 *)sub_144fb7060(v12, v13);
        if (v15 != NULL) {
            *(uint16_u *)v8 = v15->f0x70_16;
        }
    continue_144fb6f95:
        if (v1 > (uint16_t)v5) {
            v5 = (uint32_t)v5 + 1;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_144fb7040(void *a1, uint8_t a2)
{
    if (a1 != NULL) {
        return sub_144fb7050(a1, a2);
    }
    return 0;
}

uint64_t sub_144fb7050(void *a1, uint8_t a2)
{
    return *(uint64_u *)(a1 + ((uint64_t)a2 << 3) + 48);
}

uint64_t sub_144fb7060(void *a1, uint8_t a2)
{
    if (a1 != NULL) {
        return sub_144fb7070(a1, a2);
    }
    return 0;
}

uint64_t sub_144fb7070(void *a1, uint8_t a2)
{
    return *(uint64_u *)(a1 + ((uint64_t)a2 << 3) + 104);
}

int8_t sub_144fb7080(struct s_144fb7080_0 *a1, uint32_t a2)
{
    if (a1->f0x6e_16 <= a2) {
        return 0;
    }
    return *(uint8_t *)(a1->f0x40_64 + (uint64_t)a2 * 6 + 3);
}
