#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144fb2390.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/animation/animation_144fb2620.h"
#include "americas/src/sub_story/game/physics/physics_144fb2690.h"

int8_t sub_144fb2390(void *a1)
{
    uint64_t v1, v15, v26, v29;
    void *v2, *v16;
    uint8_t v3, v5, v7, v9, v11, v13, v17, v19, v20, v21, v22, v23, v24, v27;
    struct s_144fb2390_33 *v4;
    struct s_144fb2390_35 *v6;
    struct s_144fb2390_36 *v8;
    struct s_144fb2390_37 *v10;
    struct s_144fb2390_38 *v12;
    struct s_144fb2390_39 *v14;
    struct s_144fb2390_34 *v18;
    float v25;
    struct s_144fb2690_0 *v28;

    if (*(uint8_t *)(*(uint64_u *)a1 + 48) != 3) {
        return 0;
    }
    v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v2 = a1 + v1;
    v3 = *(uint8_t *)(v2 + 24);
    if (v3 != 30) {
        v4 = *(ptr_u *)(a1 + ((uint64_t)v3 << 3) + 160);
        if (v4 != NULL && (v4->f0x12_8 & 4) == 0) goto L_144fb23e1;
    }
    v5 = *(uint8_t *)(a1 + (v1 + 1) + 24);
    if (v5 != 30) {
        v6 = *(ptr_u *)(a1 + ((uint64_t)v5 << 3) + 160);
        if (v6 != NULL && (v6->f0x12_8 & 4) == 0) goto L_144fb23e1;
    }
    v7 = *(uint8_t *)(v2 + 26);
    if (v7 != 30) {
        v8 = *(ptr_u *)(a1 + ((uint64_t)v7 << 3) + 160);
        if (v8 != NULL && (v8->f0x12_8 & 4) == 0) goto L_144fb23e1;
    }
    v9 = *(uint8_t *)(v2 + 27);
    if (v9 != 30) {
        v10 = *(ptr_u *)(a1 + ((uint64_t)v9 << 3) + 160);
        if (v10 != NULL && (v10->f0x12_8 & 4) == 0) goto L_144fb23e1;
    }
    v11 = *(uint8_t *)(v2 + 28);
    if (v11 != 30) {
        v12 = *(ptr_u *)(a1 + ((uint64_t)v11 << 3) + 160);
        if (v12 != NULL && (v12->f0x12_8 & 4) == 0) goto L_144fb23e1;
    }
    v13 = *(uint8_t *)(v2 + 29);
    if (v13 == 30) {
        return 0;
    }
    v14 = *(ptr_u *)(a1 + ((uint64_t)v13 << 3) + 160);
    if (v14 == NULL || (v14->f0x12_8 & 4) != 0) {
        return 0;
    }
L_144fb23e1:
    v15 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v16 = a1 + v15;
    v17 = *(uint8_t *)(v16 + 24);
    if (v17 != 30) {
        v18 = *(ptr_u *)(a1 + ((uint64_t)v17 << 3) + 160);
        if (v18 != NULL && (v18->f0x12_8 & 4) == 0) goto L_b7;
    }
    v19 = *(uint8_t *)(a1 + (v15 + 1) + 24);
    if (v19 != 30) {
        v18 = *(ptr_u *)(a1 + ((uint64_t)v19 << 3) + 160);
        if (v18 != NULL && (v18->f0x12_8 & 4) == 0) goto L_b7;
    }
    v20 = *(uint8_t *)(v16 + 26);
    if (v20 != 30) {
        v18 = *(ptr_u *)(a1 + ((uint64_t)v20 << 3) + 160);
        if (v18 != NULL && (v18->f0x12_8 & 4) == 0) goto L_b7;
    }
    v21 = *(uint8_t *)(v16 + 27);
    if (v21 != 30) {
        v18 = *(ptr_u *)(a1 + ((uint64_t)v21 << 3) + 160);
        if (v18 != NULL && (v18->f0x12_8 & 4) == 0) goto L_b7;
    }
    v22 = *(uint8_t *)(v16 + 28);
    if (v22 != 30) {
        v18 = *(ptr_u *)(a1 + ((uint64_t)v22 << 3) + 160);
        if (v18 != NULL && (v18->f0x12_8 & 4) == 0) goto L_b7;
    }
    v23 = *(uint8_t *)(v16 + 29);
    if (v23 != 30) {
        v18 = *(ptr_u *)(a1 + ((uint64_t)v23 << 3) + 160);
        if (v18 == NULL) goto L_b10;
        if ((v18->f0x12_8 & 4) != 0) goto L_b10;
    L_b7:
        v24 = v18->f0xe8_8;
        if ((v24 & 0xf) == 0) {
            return 0;
        }
        if (v24 == 4) {
            v25 = v18->f0x6c_f32;
            sub_144fb2620();
            if (v25 > *(float_u *)&g_147bde77c) {
                return 0;
            }
        }
    }
L_b10:
    v26 = sub_144db7870(a1);
    v27 = *(uint8_t *)(v26 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v27 != 255) {
        v28 = *(ptr_u *)(v26 + ((uint64_t)v27 << 3) + 16);
        if (v28 != NULL) {
            v29 = sub_144fb2690(v28, 0, 0x1fbfb701);
            return (uint32_t)v29 > 1;
        }
    }
    return 0;
}
