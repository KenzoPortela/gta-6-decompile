#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fd1af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void *sub_141fd1af0(uint32_t a1, int32_t a2)
{
    struct s_141fd1af0_32 *v1;
    void *v2, *v8, *v15;
    struct s_141fd1af0_33 *v3;
    uint32_t v4, v6, v7, v11, v13, v14;
    struct s_141fd1af0_34 *v5;
    struct s_141fd1af0_35 *v9;
    struct s_141fd1af0_37 *v10;
    struct s_141fd1af0_38 *v12;
    struct s_141fd1af0_36 *v16;

    v1 = (struct s_141fd1af0_32 *)sub_1450e1520(a1);
    if (v1 == NULL) {
        return NULL;
    }
    if (__builtin_expect(!!(a2 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)a2 & 0x3f)) & 1) == 0), 0)) {
        v2 = (void *)&g_14ab6c948;
    } else {
        v2 = (void *)v1 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)a2 << 2)) * 40 + 136;
    }
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        v4 = v3->f0x18_32;
        if (v4 != 0x1ffff) {
            v6 = v4 & 0x1ffff;
            v5 = *(ptr_u *)&g_14abbe2e8;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) == 0) {
                if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        v9 = v8 + v6 * v5->f0x8_32;
                        goto L_b10;
                    }
                }
            }
        }
    }
    v10 = (struct s_141fd1af0_37 *)v1->f0x88_64;
    if (__builtin_expect(!!(v10 == NULL), 1)) {
        return NULL;
    }
    v11 = v10->f0x18_32;
    if (v11 == 0x1ffff) {
        return NULL;
    }
    v12 = *(ptr_u *)&g_14abbe2e8;
    v13 = v11 & 0x1ffff;
    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
    if ((~v14 & v12->f0x30_32) != 0) {
        return NULL;
    }
    if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
        return NULL;
    }
    v15 = (void *)v12->f0x0_64;
    if (v15 == NULL) {
        return NULL;
    }
    v9 = v15 + v13 * v12->f0x8_32;
L_b10:
    v16 = (struct s_141fd1af0_36 *)sub_144f39fd0(v9->f0x9c_32);
    if (v16 != NULL) {
        return (void *)v16->f0x1f08_64;
    }
    return NULL;
}
