#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d73b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"

void sub_1401d73b0(struct class_14646f330 *a1, struct s_1401d73b0_1 *a2, struct s_1401d73b0_2 *a3, uint8_t a4)
{
    struct s_144e51960_0 *v1;
    int16_t v2;
    uint64_t v3, v4, v8, v13;
    int32_t v5, v9, v10, v11;
    void *v6;
    int16_t v7, v12;

    v1 = (struct s_144e51960_0 *)a2->f0x18_64;
    if (__builtin_expect(!!((uint8_t)sub_144e51960(v1) == 0), 0)) {
        v2 = a2->f0x34_16;
        if (v2 < 1) {
            return;
        }
        v3 = 0;
        v4 = 34;
        for (;;) {
            v5 = (uint32_t)v3 & 0x1f;
            v6 = (void *)a1 + ((uint64_t)((uint32_t)v3 >> 5) << 2);
            if (!(lshr32(*(uint32_u *)(v6 + 672), v5) & 1)) {
                v7 = *(uint16_u *)(v4 + (((uint64_t)(lshr32(*(uint32_u *)(v6 + 544), (uint8_t)v5) & 1) << 1) + a2->f0x20_64));
                if (v7 != 0xffff) {
                    v8 = a2->f0x18_64;
                    if (v8 != 0) {
                        v9 = a3->f0x4_32;
                        a3->f0x4_32 = v9 + 1;
                        *(uint64_u *)((void *)a3 + ((uint64_t)v9 << 3) + 8) = v8 + (uint64_t)v7 * 272;
                    }
                }
            }
            v3 = v3 + 1;
            v4 = v4 + 112;
            if ((uint64_t)v2 == v3) break;
        }
    } else {
        v10 = a3->f0x4_32;
        v11 = v10 + 1;
        a3->f0x4_32 = v11;
        *(ptr_u *)((void *)a3 + ((uint64_t)v10 << 3) + 8) = v1;
        if (__builtin_expect(!!(a4 != 0), 0)) {
            v12 = a2->f0xd8_16;
            v13 = a2->f0x18_64;
            if (((v13 == 0) | (v12 == 0xffff)) == 0) {
                a3->f0x4_32 = v10 + 2;
                *(uint64_u *)((void *)a3 + ((uint64_t)v11 << 3) + 8) = v13 + (uint64_t)v12 * 272;
            }
        }
    }
    return;
}
