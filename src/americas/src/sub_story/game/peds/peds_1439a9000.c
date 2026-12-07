#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439a9000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/animation/animation_14134bc10.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int8_t sub_1439a9000(struct s_1439a9000_0 *a1, struct s_1439a9000_1 *a2)
{
    struct s_1439a9000_32 *v1;
    uint32_t v2, v4, v7, v10, v12;
    struct s_1439a9000_33 *v3, *v11;
    uint64_t v5, v6, v13, v14;
    void *v8, *v9;

    v1 = (struct s_1439a9000_32 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 117);
    if (v1 == NULL) {
        return *(uint8_t *)a1->f0x8_64;
    }
    v2 = v1->f0x8_32;
    if (v2 != 0) {
        v3 = (struct s_1439a9000_33 *)a1->f0x0_64;
        v4 = v3->f0x4_32;
        if (v4 != v3->f0x0_32) {
            if (__builtin_expect(!!(v4 != 0), 1)) {
                v5 = (uint64_t)v4 << 2;
                v6 = 0;
                do {
                    if (*(uint32_u *)((void *)v3 + v6 + 8) == v2) goto L_1439a9070;
                    v6 = v6 + 4;
                } while (v5 != v6);
            }
            v3->f0x4_32 = v4 + 1;
            *(uint32_u *)((void *)v3 + ((uint64_t)v4 << 2) + 8) = v1->f0x8_32;
        } else {
            *(uint8_t *)a1->f0x8_64 = 1;
        }
    }
L_1439a9070:
    v7 = v1->f0x14_32;
    if (v7 == 0) {
        return *(uint8_t *)a1->f0x8_64;
    }
    v8 = (void *)v1->f0x18_64;
    v9 = v8 + ((uint64_t)v7 << 2);
    do {
        v10 = *(uint32_u *)v8;
        if (v10 == 0) goto continue_1439a90cd;
        v11 = (struct s_1439a9000_33 *)a1->f0x0_64;
        v12 = v11->f0x4_32;
        if (v12 != v11->f0x0_32) {
            if (__builtin_expect(!!(v12 != 0), 1)) {
                v13 = (uint64_t)v12 << 2;
                v14 = 0;
                do {
                    if (*(uint32_u *)((void *)v11 + v14 + 8) == v10) goto continue_1439a90cd;
                    v14 = v14 + 4;
                } while (v13 != v14);
            }
            v11->f0x4_32 = v12 + 1;
            *(uint32_u *)((void *)v11 + ((uint64_t)v12 << 2) + 8) = *(uint32_u *)v8;
        } else {
            *(uint8_t *)a1->f0x8_64 = 1;
        }
    continue_1439a90cd:
        v8 = v8 + 4;
    } while (v8 != v9);
    return *(uint8_t *)a1->f0x8_64;
}
