#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141522860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/peds/peds_143027460.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/physics/physics_144f54fe0.h"
#include "americas/src/sub_story/game/animation/animation_1454f8030.h"

void sub_141522860(struct class_1465007f0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_1454f8030(a1, a2);
    if ((uint32_t)v1 == -1) {
        return;
    }
    sub_141522900(a1, ((uint64_t)(uint32_t)v1 << 3) + a1->f0x168_64);
    sub_1415228b0(a1, (uint32_t)v1); return;
}

void sub_1415228b0(struct class_1465007f0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = (uint64_t)(uint32_t)a2 << 3;
    *(uint32_u *)(a1->f0x168_64 + v1) = 0x1ffff;
    v2 = a1->f0x164_32 - 1;
    if (v2 != (uint32_t)a2) {
        v3 = (void *)a1->f0x168_64;
        *(uint64_u *)(v3 + v1) = *(uint64_u *)(v3 + ((uint64_t)v2 << 3));
        a2 = a1->f0x164_32 - 1;
    }
    a1->f0x164_32 = a2;
    return;
}

void sub_141522900(struct class_1465007f0 *a1, struct s_141522900_1 *a2)
{
    uint32_t v1, v3, v4, v8, v9;
    struct s_141522900_32 *v2;
    void *v5, *v6, *v7;
    struct s_141522900_33 *v10;
    uint8_t local_28[5];

    v1 = a2->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = v6 + 156;
    v8 = *(uint32_u *)v7;
    if ((uint8_t)sub_144e3fa30(v8) != 0) {
        v9 = v8;
    } else {
        if ((uint8_t)sub_144f54fe0(v6) == 0) {
            return;
        }
        v9 = *(uint32_u *)v7;
    }
    v10 = (struct s_141522900_33 *)sub_1414fc240(v9, 1);
    if (v10 != NULL && v10->f0x30_8 == 3) {
        if ((uint8_t)sub_141111de0(a1, v10, 0) != 0) {
            *(uint32_u *)local_28 = a2->f0x0_32;
            *(uint8_t *)&local_28[4] = a2->f0x4_8;
            sub_1430275e0(a1, v10, local_28);
        }
    }
    return;
}
