#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145579520.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145579520(struct s_145579520_0 *a1, uint64_t a2, struct s_145579520_2 *a3)
{
    uint32_t v1, v3, v4, v6, v9, v10, v12;
    uint64_t v2, v7, v11;
    void *v5, *v8;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(a1->f0x38_64 + (v2 << 3));
        if (*(uint64_u *)v5 != a2) goto continue_b3;
        v6 = a3->f0x4_32;
        if (__builtin_expect(!!(v6 != a3->f0x0_32), 1)) {
            v7 = v6;
            v8 = (void *)a3->f0x8_64;
        } else {
            v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
            v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
            v10 = a3->f0x4_32;
            if (v10 != 0) {
                memcpy(v8, a3->f0x8_64, (uint64_t)v10 << 3);
            }
            v11 = a3->f0x8_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            a3->f0x8_64 = (uint64_t)v8;
            a3->f0x0_32 = v9;
            v7 = a3->f0x4_32;
        }
        v12 = v3 + 1;
        a3->f0x4_32 = v7 + 1;
        *(ptr_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v5;
        if (v3 == -2) break;
        v4 = a1->f0x34_32;
        v3 = v12;
    continue_b3:
        v2 = v2 + 1;
    } while (v2 < v4);
    return;
}
