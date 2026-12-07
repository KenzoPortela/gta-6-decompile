#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141549ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

void *sub_141549ce0(struct s_14073f790_0 *a1)
{
    struct s_141549ce0_32 *v1;
    uint32_t v2, v3, v5, v6;
    struct s_141549ce0_33 *v4;

    v1 = (struct s_141549ce0_32 *)sub_14073f790(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return NULL;
    }
    v2 = v1->f0x70_32;
    if ((uint8_t)sub_14501bbd0(v2, v1->f0xc0_8) != 0) {
        v3 = v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v3 << 2));
                return (void *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3 * v4->f0x8_32 + v4->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}
