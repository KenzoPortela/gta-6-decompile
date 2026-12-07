#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/streaming/streaming_140311360.h"
#include "americas/src/sub_story/game/renderer/renderer_141646fa0.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/peds/peds_144e701f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"

int32_t sub_1451d0920(struct s_1451d0920_0 *a1, struct s_1451d0920_1 *a2)
{
    uint16_t v1;
    void *v2, *v3, *v6, *v8, *v14;
    uint32_t v4, v5, v7, v9, v10, v11, v12, v13;
    uint32_t local_58;
    uint16_t local_54;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = a1->f0x38_16;
    local_58 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return local_58;
    }
    *(ptr_u *)&local_4c[4] = (void *)a1 + 48;
    v2 = (void *)a1->f0x30_64;
    v3 = v2 + ((uint64_t)v1 << 3);
    for (;;) {
        v4 = (uint32_t)sub_1451d0aa0(*(uint32_u *)(*(uint64_u *)a1->f0x10_64 + ((uint64_t)*(uint32_u *)v2 << 4) + 8));
        v5 = *(uint32_u *)(a2->f0x90_64 + ((uint64_t)(v4 % a2->f0x98_32) << 2));
        if (v5 != -1) {
            v6 = (void *)a2->f0x80_64;
            v7 = v5;
            for (;;) {
                v8 = v6 + (uint64_t)v7 * 12;
                if (*(uint32_u *)v8 == v4) break;
                v9 = *(uint32_u *)(v8 + 8);
                if (v9 == -1) goto L_b12;
                v7 = v9;
            }
            v10 = *(uint32_u *)(v8 + 4);
            if (v10 != -1) {
                v11 = v10 & 0x3fffff;
                if (v11 != 0x3fffff) {
                    v12 = a2->f0xc_32;
                    v13 = ((v12 & 0x3f) << 22) | v11;
                    sub_144d9edb0(a2->f0x8_32, &local_50, v13);
                    sub_144e701f0(&local_54, local_50);
                    if (local_54 != 0xffff) goto continue_1451d09ff;
                }
            }
        }
    L_b12:
        sub_1423c8af0(*(uint64_u *)&local_4c[4]);
        local_58 = 0;
        return local_58;
    continue_1451d09ff:
        v14 = v2 + 4;
        sub_1451d0a60(local_4c, v13, v12);
        sub_144fefc40(v14, *(uint32_u *)local_4c, (__clobbered_r8 & 0xffffffffffff0000) | 17);
        v2 = v2 + 8;
        if (__builtin_expect(!!(v2 == v3), 1)) {
            return local_58;
        }
    }
}

uint64_t sub_1451d0a60(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_1451d0a60_32 *v1;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)a3 << 3));
    if (v1 == NULL || (a2 & 0x3fffff) == 0x3fffff) {
        *(uint32_u *)a1 = 0xfffffff;
        return   a2;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_144d9edb0)(v1->f0x8_32, a1, a2);
}

int32_t sub_1451d0aa0(uint32_t a1)
{
    uint32_t local_c;

    sub_140311360(&local_c, a1);
    return local_c;
}
