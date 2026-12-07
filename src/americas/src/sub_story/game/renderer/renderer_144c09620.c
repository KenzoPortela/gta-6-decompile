#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c09620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"

void *sub_144c09620(struct s_144c09620_0 *a1)
{
    struct s_144c09620_32 *v1;
    uint64_t v2, v4, v5, v7, v8, v14, v16, v17;
    struct s_144c09620_33 *v3;
    uint32_t v6, v11, v12;
    void *v9, *v13, *v15, *v18;
    struct s_144c09620_34 *v10;
    uint8_t v19, v21, v23, v25, v27, v29;
    struct s_144c09620_35 *v20, *v22, *v24, *v26, *v28, *v30;
    uint64_t local_20;

    v1 = (struct s_144c09620_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144c09620_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_144c09620_33 *)local_20;
            v1 = (struct s_144c09620_32 *)a1->f0x0_64;
        }
    }
    v6 = v3->f0x10_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        v8 = 0;
        v9 = (void *)a1->f0x8_64;
        *(uint64_u *)v9 = v8;
        return v9;
    }
    v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
    if (v10 == NULL) {
        v8 = 0;
        v9 = (void *)a1->f0x8_64;
        *(uint64_u *)v9 = v8;
        return v9;
    }
    v11 = *(uint32_u *)(v10->f0x28_64 + (v7 << 2));
    if (((v11 >> 17) & 0x3ff) != v6 >> 22 || (v12 = v10->f0x30_32, (v11 & v12) != v12)) {
        v8 = 0;
        v9 = (void *)a1->f0x8_64;
        *(uint64_u *)v9 = v8;
        return v9;
    }
    v13 = (void *)v10->f0x0_64;
    if (v13 == NULL) {
        v8 = 0;
        v9 = (void *)a1->f0x8_64;
        *(uint64_u *)v9 = v8;
        return v9;
    }
    v14 = v1->f0x8_64;
    v15 = (void *)v1->f0x10_64;
    v16 = ((uint64_t (*)(FD_ANYARGS))sub_144d9fa40)(*(uint32_u *)(v13 + (uint32_t)v7 * v10->f0x8_32 + 156), 0);
    if (v16 == 0) {
        v8 = 0;
        v9 = (void *)a1->f0x8_64;
        *(uint64_u *)v9 = v8;
        return v9;
    }
    v17 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v18 = (void *)(v16 + v17);
    v19 = *(uint8_t *)(v18 + 24);
    if (v19 != 30) {
        v20 = *(ptr_u *)(v16 + ((uint64_t)v19 << 3) + 160);
        if (v20 != NULL && (v20->f0x12_8 & 4) == 0) {
            v8 = (uint8_t)sub_1406e9bc0((void *)v20 + 168, v14, v15);
            v9 = (void *)a1->f0x8_64;
            *(uint64_u *)v9 = v8;
            return v9;
        }
    }
    v21 = *(uint8_t *)(v16 + (v17 + 1) + 24);
    if (v21 != 30) {
        v22 = *(ptr_u *)(v16 + ((uint64_t)v21 << 3) + 160);
        if (v22 != NULL && (v22->f0x12_8 & 4) == 0) {
            v8 = (uint8_t)sub_1406e9bc0((void *)v22 + 168, v14, v15);
            v9 = (void *)a1->f0x8_64;
            *(uint64_u *)v9 = v8;
            return v9;
        }
    }
    v23 = *(uint8_t *)(v18 + 26);
    if (v23 != 30) {
        v24 = *(ptr_u *)(v16 + ((uint64_t)v23 << 3) + 160);
        if (v24 != NULL && (v24->f0x12_8 & 4) == 0) {
            v8 = (uint8_t)sub_1406e9bc0((void *)v24 + 168, v14, v15);
            v9 = (void *)a1->f0x8_64;
            *(uint64_u *)v9 = v8;
            return v9;
        }
    }
    v25 = *(uint8_t *)(v18 + 27);
    if (v25 != 30) {
        v26 = *(ptr_u *)(v16 + ((uint64_t)v25 << 3) + 160);
        if (v26 != NULL && (v26->f0x12_8 & 4) == 0) {
            v8 = (uint8_t)sub_1406e9bc0((void *)v26 + 168, v14, v15);
            v9 = (void *)a1->f0x8_64;
            *(uint64_u *)v9 = v8;
            return v9;
        }
    }
    v27 = *(uint8_t *)(v18 + 28);
    if (v27 != 30) {
        v28 = *(ptr_u *)(v16 + ((uint64_t)v27 << 3) + 160);
        if (v28 != NULL && (v28->f0x12_8 & 4) == 0) {
            v8 = (uint8_t)sub_1406e9bc0((void *)v28 + 168, v14, v15);
            v9 = (void *)a1->f0x8_64;
            *(uint64_u *)v9 = v8;
            return v9;
        }
    }
    v29 = *(uint8_t *)(v18 + 29);
    if (v29 != 30) {
        v30 = *(ptr_u *)(v16 + ((uint64_t)v29 << 3) + 160);
        if (v30 != NULL && (v30->f0x12_8 & 4) == 0) {
            v8 = (uint8_t)sub_1406e9bc0((void *)v30 + 168, v14, v15);
            v9 = (void *)a1->f0x8_64;
            *(uint64_u *)v9 = v8;
            return v9;
        }
    }
    v8 = 0;
    v9 = (void *)a1->f0x8_64;
    *(uint64_u *)v9 = v8;
    return v9;
}
