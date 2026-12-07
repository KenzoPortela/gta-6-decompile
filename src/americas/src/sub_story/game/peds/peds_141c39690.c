#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c39690.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_142f482d0.h"
#include "americas/src/sub_story/game/peds/peds_145a6f080.h"
#include "americas/src/sub_story/game/vfx/vfx_145c21b10.h"

void *sub_141c39690(struct s_141c39690_0 *a1, uint8_t a2)
{
    struct s_141c39690_32 *v1;
    uint32_t v2, v5, v6, v8, v10, v11, v12, v13, v14;
    uint64_t v3;
    void *v4, *v7, *v9;
    struct s_141c39690_33 *v15;
    struct s_141c39690_34 *v16;
    uint128_t local_48;

    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14a02ceb8;
        v2 = v1->f0xc_32;
        if (v2 == 0) {
            v3 = 0;
        } else {
            v4 = (void *)v1->f0x28_64;
            v5 = v1->f0x30_32;
            v3 = 0;
            for (;;) {
                if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
                v6 = (uint32_t)v3 + 1;
                if (v2 == v6) goto L_b16;
                v3 = v6;
            }
        }
        v7 = (void *)a1 + 32;
        while ((uint32_t)v3 != v2) {
            v8 = a1->f0x30_32;
            v9 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
            local_48 = *(uint128_t *)v7;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 49))(v9, a1->f0x34_32, a1->f0x8_64, &local_48, v8)   != 0) {
                return NULL;
            }
            v10 = v1->f0xc_32;
            v11 = v3 + 1;
            v12 = v10 > v11 ? v10 : v11;
            v13 = v12 - 1;
            for (;;) {
                if (v13 == (uint32_t)v3) {
                    v3 = v12;
                    break;
                }
                v14 = (uint32_t)v3 + 1;
                if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                    v3 = v14;
                    break;
                }
                v3 = v14;
            }
        }
    }
L_b16:
    if (a1->f0x18_64 != 0 && (v15 = *(uint64_u *)&g_14a02ceb8, v15->f0xc_32 != v15->f0x10_32)) {
        v16 = (struct s_141c39690_34 *)sub_145c21b10(a1);
        if (v16 != NULL) {
            VCALL(v16, 28)(v16);
            sub_145a6f080(v16);
            VCALL(v16, 29)(v16);
            sub_142f492b0(v16);
            return (void *)v16;
        }
    }
    return NULL;
}
