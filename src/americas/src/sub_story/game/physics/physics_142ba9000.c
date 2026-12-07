#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142ba9000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0a10.h"
#include "americas/src/sub_story/game/physics/physics_144fb2690.h"

void *sub_142ba9000(void *a1)
{
    uint64_t v1, v10;
    void *v2, *v4, *v18;
    uint8_t v3, v5, v6, v7, v8, v9, v11, v13, v14, v15;
    struct s_142ba9000_32 *v12;
    bool v16;
    float v17;

    v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v2 = a1 + v1;
    v3 = *(uint8_t *)(v2 + 24);
    if (v3 != 30) {
        v4 = *(ptr_u *)(a1 + ((uint64_t)v3 << 3) + 160);
        if (v4 != NULL && (*(uint8_t *)(v4 + 18) & 4) == 0) goto L_b18;
    }
    v5 = *(uint8_t *)(a1 + (v1 + 1) + 24);
    if (v5 != 30) {
        v4 = *(ptr_u *)(a1 + ((uint64_t)v5 << 3) + 160);
        if (v4 != NULL && (*(uint8_t *)(v4 + 18) & 4) == 0) goto L_b18;
    }
    v6 = *(uint8_t *)(v2 + 26);
    if (v6 != 30) {
        v4 = *(ptr_u *)(a1 + ((uint64_t)v6 << 3) + 160);
        if (v4 != NULL && (*(uint8_t *)(v4 + 18) & 4) == 0) goto L_b18;
    }
    v7 = *(uint8_t *)(v2 + 27);
    if (v7 != 30) {
        v4 = *(ptr_u *)(a1 + ((uint64_t)v7 << 3) + 160);
        if (v4 != NULL && (*(uint8_t *)(v4 + 18) & 4) == 0) goto L_b18;
    }
    v8 = *(uint8_t *)(v2 + 28);
    if (v8 != 30) {
        v4 = *(ptr_u *)(a1 + ((uint64_t)v8 << 3) + 160);
        if (v4 != NULL && (*(uint8_t *)(v4 + 18) & 4) == 0) goto L_b18;
    }
    v9 = *(uint8_t *)(v2 + 29);
    if (v9 == 30) {
        return NULL;
    }
    v4 = *(ptr_u *)(a1 + ((uint64_t)v9 << 3) + 160);
    if (v4 == NULL || (*(uint8_t *)(v4 + 18) & 4) != 0) {
        return NULL;
    }
L_b18:
    v10 = sub_144db7870(a1);
    v11 = *(uint8_t *)(v10 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v11 == 255) {
        return NULL;
    }
    v12 = *(ptr_u *)(v10 + ((uint64_t)v11 << 3) + 16);
    if (v12 == NULL) {
        return NULL;
    }
    if (*(uint8_t *)(v4 + 276) < 2) {
        return NULL;
    }
    if ((*(uint8_t *)(v4 + 281) & 8) != 0 || (*(uint8_t *)(v4 + 233) & 2) == 0) {
        return NULL;
    }
    v13 = *(uint8_t *)(v4 + 153);
    v14 = v13 < 2;
    v15 = *(uint8_t *)(v4 + 152);
    v16 = v15 == 2;
    if ((((uint8_t)(v13 - 2) < 3) & (v15 < 2)) == 0 && (v14 & v16) == 0) {
        return NULL;
    }
    v17 = v12->f0x50_f32;
    if (!(v17 > 0.0f) || 1e-6f >= v17) {
        return NULL;
    }
    if ((uint32_t)sub_144fb2690(v12, 0, 0x1fbfb701) < 2) {
        return NULL;
    }
    v18 = (void *)sub_144eb0a10(v12->f0x20_32, v12->f0x28_64, 0x1fbfb701, 0);
    if (v18 != NULL) {
        return v18;
    }
    return NULL;
}
