#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe190.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_1413fe010(struct s_1413fe010_0 *a1)
{
    uint32_t v1;
    struct s_1413fe190_0 *v2;
    uint64_t v3, v4;
    uint8_t local_c8[40];
    uint8_t local_a0[8];

    if ((a1->f0x205b_8 & 2) != 0) {
        return;
    }
    *(uint64_u *)local_a0 = 30;
    sub_1413fe090(a1, local_a0);
    v1 = *(uint32_u *)&local_a0[4];
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1413fe190_0 *)sub_1413fe110(a1->f0x8_64);
    if (v2 != NULL) {
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        do {
            sub_1413fe190(v2, *(uint32_u *)(local_c8 + v4 + 48));
            v4 = v4 + 4;
        } while (v3 != v4);
        a1->f0x205b_8 = a1->f0x205b_8 | 2;
    }
    return;
}

void sub_1413fe090(struct s_1413fe090_0 *a1, struct s_1413fe090_1 *a2)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v3, v4;
    uint32_t local_34;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((uint64_t)v1 << 8) + ((uint64_t)v1 << 3);
    v3 = 0;
    v4 = a2->f0x4_32;
    do {
        sub_140019da0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)((void *)a1 + v3 + 24) + 16) + 76), &local_34);
        v5 = local_34;
        if (v5 != 0) {
            v6 = v4 + 1;
            a2->f0x4_32 = v6;
            *(uint32_u *)((void *)a2 + ((uint64_t)(uint32_t)v4 << 2) + 8) = v5;
            v4 = v6;
        }
        v3 = v3 + 264;
    } while (v2 != v3);
    return;
}

void *sub_1413fe110(uint64_t a1)
{
    struct s_1413fe110_32 *v1;
    uint64_t v2, v3;
    void *v4;
    uint8_t v5, v6, v7, v8, v9, v10, v11;

    v1 = (struct s_1413fe110_32 *)sub_145310cd0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = sub_144d9fa40(v1->f0x9c_32);
    if (v2 == 0) {
        return NULL;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d38 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(v4 + 24);
    if (__builtin_expect(!!(v5 != 30), 1)) {
        v6 = v5;
        return *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
    }
    v7 = *(uint8_t *)(v4 + 25);
    if (v7 != 30) {
        v6 = v7;
        return *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
    }
    v8 = *(uint8_t *)(v4 + 26);
    if (v8 != 30) {
        v6 = v8;
    } else {
        v9 = *(uint8_t *)(v4 + 27);
        if (v9 != 30) {
            v6 = v9;
        } else {
            v10 = *(uint8_t *)(v4 + 28);
            if (v10 != 30) {
                v6 = v10;
            } else {
                v11 = *(uint8_t *)(v4 + 29);
                if (v11 == 30) {
                    return NULL;
                }
                v6 = v11;
            }
        }
    }
    return *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
}
