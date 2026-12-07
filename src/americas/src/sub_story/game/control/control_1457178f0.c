#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1457178f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/text/text_140dcd300.h"
#include "americas/src/sub_story/game/control/control_140dcd370.h"
#include "americas/src/sub_story/game/control/control_140dcd3f0.h"
#include "americas/src/sub_story/game/peds/peds_140e4a2e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145544750.h"

void sub_1457178f0(struct s_145717b40_0 *a1, struct s_145717b40_1 *a2)
{
    sub_145717b40(a1, a2); return;
}

void sub_145717900(void *a1, struct s_1457179e0_1 *a2)
{
    sub_1457179e0(a1 + 16, a2); return;
}

void *sub_145717910(struct s_140dcd3f0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_24;
    uint8_t local_20[16];

    local_24 = a2;
    sub_145717950(a1, local_20, &local_24);
    v1 = *(uint32_u *)&local_20[12];
    return (void *)((uint64_t)(v1 >> 4) * 400 + *(uint64_u *)local_20 + (uint64_t)(v1 & 0xf) * 24 + 24);
}

void sub_145717950(struct s_140dcd3f0_0 *a1, struct s_145717950_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_140dcd3f0(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = (uint64_t)(v1 >> 4) * 400 + a2->f0x0_64 + (uint64_t)(v1 & 0xf) * 24;
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a3;
        *(uint64_u *)(v2 + 24) = 0;
        *(uint32_u *)(v2 + 32) = 0;
    }
    return;
}

void sub_1457179a0(struct s_1457179a0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x8_16;
    if (v1 != a1->f0xa_16) {
        v2 = v1;
    } else {
        sub_140dcd300(a1, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8_16;
    }
    v3 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v2 + 1;
    *(uint32_u *)(v3 + ((uint64_t)(uint16_t)v2 << 2)) = a2;
    return;
}

void sub_1457179e0(struct s_1457179e0_0 *a1, struct s_1457179e0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_145717a60(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = v3 + (uint64_t)(uint32_t)v2 * 24;
        *(uint64_u *)v4 = 0;
        *(uint32_u *)(v4 + 8) = 0;
        sub_140dcd370(v4, a2);
        *(uint8_t *)(v4 + 20) = a2->f0x14_8;
        *(uint32_u *)(v4 + 16) = a2->f0x10_32;
    }
    return;
}

void sub_145717a60(struct s_145717a60_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v10, v12, v13;
    uint32_t v3;
    void *v4, *v7, *v8, *v9, *v11;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = v4 + v6;
                *(uint64_u *)v7 = *(uint64_u *)v8;
                v9 = v8 + 8;
                *(uint32_u *)(v7 + 8) = *(uint32_u *)v9;
                *(uint64_u *)v8 = 0;
                *(uint32_u *)v9 = 0;
                *(uint8_t *)(v7 + 20) = *(uint8_t *)(v8 + 20);
                *(uint32_u *)(v7 + 16) = *(uint32_u *)(v8 + 16);
            }
            v6 = v6 + 24;
        } while (v5 != v6);
        v10 = 0;
        do {
            v11 = v4 + v10;
            if (*(uint16_u *)(v11 + 10) == 0) goto continue_b11;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        continue_b11:
            v10 = v10 + 24;
        } while (v5 != v10);
    }
    v13 = a1->f0x8_64;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_145717b40(struct s_145717b40_0 *a1, struct s_145717b40_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_145717a60(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = v3 + (uint64_t)(uint32_t)v2 * 24;
        *(uint64_u *)v4 = 0;
        *(uint32_u *)(v4 + 8) = 0;
        sub_145544750(v4, a2);
        *(uint8_t *)(v4 + 20) = a2->f0x14_8;
        *(uint32_u *)(v4 + 16) = a2->f0x10_32;
    }
    return;
}
