#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452bbea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ef1de0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"

void *class_146209ce0__vf57(struct class_146209ce0 *self)
{
    uint32_t v1, v4, v5, v10, v12, v13, v16, v18, v19, v20;
    uint64_t v2, v14, v15, v21, v24;
    struct s_1452bbea0_32 *v3;
    void *v6, *v7;
    uint8_t v8;
    struct s_1452bbea0_33 *v9;
    struct s_1452bbea0_37 *v11;
    struct s_1452bbea0_38 *v17;
    struct s_1452bbea0_36 *v22;
    struct s_1452bbea0_35 *v23;

    v1 = self->f0xb8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return NULL;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return NULL;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return NULL;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return NULL;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return NULL;
    }
    v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
    v8 = *(uint8_t *)(v7 + 48);
    if (v8 == 3) {
        v9 = (struct s_1452bbea0_33 *)sub_144f03110(*(uint32_u *)(v7 + 156));
        if (v9 == NULL) {
            return v7;
        }
        v10 = v9->f0x50_32;
        if (v10 != 0x1ffff) {
            v11 = *(ptr_u *)&g_14abb6918;
            v12 = v10 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v11->f0x30_32) == 0 && (v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                v14 = v11->f0x0_64;
                if (v14 != 0) {
                    v15 = v12 * v11->f0x8_32;
                    return (void *)(v14 + v15);
                }
            }
        }
        v16 = v9->f0x4c_32;
        if (v16 == 0x1ffff) {
            return v7;
        }
        v17 = *(ptr_u *)&g_14abb6918;
        v18 = v16 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((~v19 & v17->f0x30_32) != 0 || (v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
            return v7;
        }
        v14 = v17->f0x0_64;
        if (v14 == 0) {
            return v7;
        }
        v15 = v18 * v17->f0x8_32;
        return (void *)(v14 + v15);
    }
    if (v8 != 2) {
        return v7;
    }
    v20 = self->f0x128_32;
    v21 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v20 << 4);
    if (*(uint16_u *)(v21 + 8) != (uint16_t)(v20 >> 16)) {
        v22 = NULL;
    } else {
        v23 = *(ptr_u *)v21;
        if (v23 == NULL) {
            v22 = NULL;
        } else if ((v23->f0x154_8 & 1) == 0) {
            v22 = NULL;
        } else {
            v22 = (struct s_1452bbea0_36 *)v23->f0x48_64;
            if (v22 != NULL) {
                if (v22->f0x30_8 != 3) {
                    v22 = NULL;
                }
            }
        }
    }
    v24 = sub_140ef1de0(v7, v22);
    if (v24 != 0) {
        return (void *)v24;
    }
    return v7;
}
