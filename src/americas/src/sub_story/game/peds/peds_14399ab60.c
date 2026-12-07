#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399ab60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/peds/peds_142068d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1429685c0.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"

void sub_14399ab60(struct s_14399ab60_0 *a1, struct s_14399ab60_1 *a2)
{
    uint64_t v1, v3, v7;
    uint32_t v2, v5, v6, v9, v10, v13;
    struct s_14399ab60_32 *v4;
    bool v8;
    uint8_t v11;
    struct s_14399ab60_33 *v12;
    struct s_1429685c0_0 *v14;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x40_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 != NULL) {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v7 = (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
            v8 = v7 != (uint64_t)a2;
            if ((v8 | (v7 == 0)) != 0) {
                if (v8) goto L_b10;
                goto L_b8;
            }
            v9 = atomic_add32((uint64_t)&a1->f0x44_32, 1);
            goto L_b12;
        }
    }
    if (a2 != NULL) {
        a1->f0x3c_32 = 0xccaba3d1;
        goto L_14399ac2c;
    }
L_b8:
    v10 = a1->f0x3c_32;
    if (v10 != 0xccaba3d1 && v10 != 0) {
    L_b10:
        a1->f0x3c_32 = 0xccaba3d1;
        if (a2 == NULL) {
            a1->f0x40_32 = 0x1ffff;
            a1->f0x44_32 = 1;
            goto L_b12;
        }
    L_14399ac2c:
        v11 = a2->f0x30_8;
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3));
        v13 = (uint32_t)(((uint64_t)a2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        a1->f0x40_32 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
        a1->f0x44_32 = 1;
        ((void (*)(FD_ANYARGS))sub_140add9b0)(a1, 0, __noarg);
    }
L_b12:
    sub_142068d00(a1);
    v14 = (struct s_1429685c0_0 *)sub_144f664d0(*(uint32_u *)(v1 + 156));
    if (v14 != NULL) {
        sub_1429685c0(v14, a2); return;
    }
    return;
}
