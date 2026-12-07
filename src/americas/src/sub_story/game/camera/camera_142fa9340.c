#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fa9340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/animation/animation_1410ff3c0.h"
#include "americas/src/sub_story/game/camera/camera_142f7c520.h"

void sub_142fa9340(struct s_142fa9340_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v12;
    struct s_142fa9340_32 *v2;
    void *v6, *v13, *v14;
    uint64_t v9;
    struct s_142fa9340_33 *v10;

    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_1499a9fe0;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    sub_142f7c520(v6 + v3 * v2->f0x8_32, a1->f0x4_32);
                }
            }
        }
    }
    v7 = a1->f0xc_32;
    if (v7 == 0) {
        return;
    }
    v8 = a1->f0x8_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        return;
    }
    v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
    if (v10 == NULL) {
        return;
    }
    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
    if (((v11 >> 17) & 0x3ff) != v8 >> 22) {
        return;
    }
    v12 = v10->f0x30_32;
    if ((v11 & v12) == v12) {
        v13 = (void *)v10->f0x0_64;
        if (v13 != NULL) {
            v14 = (void *)sub_140890620(*(uint32_u *)(v13 + (uint32_t)v9 * v10->f0x8_32 + 156));
            if (v14 != NULL) {
                sub_1410ff3c0(v14, v7, a1->f0x10_32, 0); return;
            }
        }
    }
    return;
}
