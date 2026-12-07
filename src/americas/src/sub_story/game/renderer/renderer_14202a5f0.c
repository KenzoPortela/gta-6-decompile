#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202a5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void *sub_14202a5f0(uint32_t a1)
{
    struct s_14202a5f0_32 *v1;
    struct s_14202a5f0_33 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    struct s_14202a5f0_34 *v5;

    v1 = (struct s_14202a5f0_32 *)sub_144da6540(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_14202a5f0_33 *)v1->f0x10c8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x14f0_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
            if (v5 != NULL) {
                v6 = v5->f0x30_32;
                v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                return (void *)((((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}
