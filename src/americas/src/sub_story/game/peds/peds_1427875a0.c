#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427875a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

uint64_t sub_1427875a0(struct s_1427875a0_0 *a1, struct s_145118560_0 *a2)
{
    void *v1, *v7;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1427875a0_32 *v4;
    struct s_145224ba0_1 *v8;

    v1 = (void *)sub_144ed0b20(a1->f0xc_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        if ((a1->f0x18_8 & 1) == 0) {
            sub_145118560(a2);
            return sub_145311e80(a2);
        }
        v2 = a1->f0x14_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            return sub_145311e80(a2);
        }
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            return sub_145311e80(a2);
        }
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
            return sub_145311e80(a2);
        }
        v6 = v4->f0x30_32;
        if ((v5 & v6) != v6) {
            return sub_145311e80(a2);
        }
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) {
            return sub_145311e80(a2);
        }
        v8 = v7 + (uint32_t)v3 * v4->f0x8_32;
    } else {
        v8 = (struct s_145224ba0_1 *)VCALL(v1, 2)(v1);
        if (v8 == NULL) {
            return sub_145311e80(a2);
        }
    }
    sub_145224ba0(a2, v8, 0);
    return sub_145311e80(a2);
}
