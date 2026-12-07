#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabc70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

uint64_t sub_140aabc70(struct s_140aabc70_0 *a1)
{
    uint64_t v1, v2, v3, v5, v6;
    uint8_t v4;

    v2 = a1->f0x12d0_64;
    v1 = a1->f0x12d8_64;
    v3 = v1 | v2;
    if (v3 != 0) {
        if (a1->f0x1314_8 == 0) {
            v4 = a1->f0x131e_8;
            if ((v4 & 0x20) == 0) {
                v5 = sub_140aabd10(a1);
                a1->f0x131e_8 = v4;
                v6 = v1 != 0 ? v1 : v2;
                return sub_140aabce0(a1, (uint32_t)v5, *(uint8_t *)(v6 + 16), *(uint8_t *)(v6 + 17));
            }
        }
    }
    return v3;
}

int8_t sub_140aabce0(struct s_140aabce0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1;

    a1->f0x12f8_32 = a2;
    v1 = a1->f0x131e_8 & 0xf3;
    a1->f0x131e_8 = (a4 << 3) | (a3 << 2) | v1;
    return v1;
}

int32_t sub_140aabd10(struct s_140aabd10_0 *a1)
{
    void *v1;
    uint32_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t v3;
    struct s_140aabd10_32 *v4;

    v1 = (void *)a1->f0x12d8_64;
    if (v1 == NULL) {
        v1 = (void *)a1->f0x12d0_64;
    }
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint8_t *)v1;
        v4 = (struct s_140aabd10_32 *)a1->f0x8_64;
        v5 = *(uint8_t *)(v1 + 11) == 0 ? (uint32_t)v3 << 1 : (uint32_t)(((uint64_t)v3 << 1) + 8);
        v6 = *(uint8_t *)(v1 + 12) == 0 ? v5 : v5 + 64;
        v7 = *(uint8_t *)(v1 + 6) == 0 ? v6 : v6 + 16;
        v8 = *(uint8_t *)(v1 + 15) == 0 ? v7 : v7 | 0x400;
        v9 = *(uint8_t *)(v1 + 10) == 0 ? v8 : v8 | 0x20;
        v10 = *(uint8_t *)(v1 + 4) | (*(uint8_t *)(v1 + 3) == 0 ? v9 : v9 | 0x80);
        v11 = *(uint8_t *)(v1 + 5) == 0 ? v10 : v10 | 4;
        v12 = *(uint8_t *)(v1 + 13) == 0 ? v11 : v11 | 0x100;
        v13 = *(uint8_t *)(v1 + 14) == 0 ? v12 : v12 | 0x200;
        v14 = *(uint8_t *)(v1 + 18) == 0 ? v13 : v13 | 0x800;
        v15 = *(uint8_t *)(v1 + 8) == 0 ? v14 : v14 | 0x1000;
        v16 = *(uint8_t *)(v1 + 7) == 0 ? v15 : v15 | 0x2000;
        v17 = *(uint8_t *)(v1 + 9) == 0 ? v16 : v16 | 0x4000;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            if ((uint8_t)sub_144e238f0(v4->f0x9c_32) == 0) {
                v2 = v17;
            } else {
                v2 = (uint8_t)sub_144e2c670(0xc4deaee9) != 0 ? v17 | 0x8000 : v17;
            }
        } else {
            v2 = v17;
        }
    }
    return v2;
}
