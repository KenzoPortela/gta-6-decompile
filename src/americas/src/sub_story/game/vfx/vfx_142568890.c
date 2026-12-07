#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142568890.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140155640.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"

void *sub_142568890(uint64_t a1)
{
    struct s_142568890_32 *v1;
    uint32_t v2, v4, v6, v7, v8, v9, v11;
    void *v3, *v5, *v10;

    v1 = *(ptr_u *)&g_1499aaf70;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v1->f0x30_32;
    v5 = (void *)v1->f0x0_64;
    v6 = v1->f0x8_32;
    v7 = *(uint32_u *)&g_14abbef44 - 1;
    v8 = 0;
    do {
        v9 = v8 & 0x1ffff;
        if ((((~*(uint32_u *)(v3 + ((uint64_t)v9 << 2)) & v4) != 0) | (v5 == NULL)) != 0) goto continue_b5;
        v10 = v5 + v9 * v6;
        if (sub_14041e240(*(uint32_u *)(v10 + 44)) == a1 && *(uint32_u *)(v10 + 548) == v7) {
            return (void *)(*(uint64_u *)(v10 + 8) & 0xfffffffffffffff0);
        }
    continue_b5:
        v11 = v8 + 1;
        v8 = v11;
    } while (v2 != v8);
    return NULL;
}
