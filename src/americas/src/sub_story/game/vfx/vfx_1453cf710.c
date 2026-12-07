#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1453cf710.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140155640.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b28d0.h"
#include "americas/src/sub_story/game/audio/audio_142568270.h"

int32_t sub_1453cf710(void *a1)
{
    struct s_1453cf710_32 *v1;
    uint32_t v2, v4, v6, v8, v11;
    void *v3, *v5, *v9;
    uint64_t v7, v10;

    v1 = *(ptr_u *)&g_1499aaf70;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v1->f0x30_32;
    v5 = (void *)v1->f0x0_64;
    v6 = v1->f0x8_32;
    v7 = 0;
    do {
        v8 = (uint32_t)v7 & 0x1ffff;
        if ((((~*(uint32_u *)(v3 + ((uint64_t)v8 << 2)) & v4) != 0) | (v5 == NULL)) != 0) goto continue_b2;
        v9 = v5 + v8 * v6;
        v10 = *(uint64_u *)(v9 + 8);
        if (((v10 < 16) | ((uint8_t)sub_1407b28d0(v9, a1) ^ 1)) != 0) goto continue_b2;
        if ((uint8_t)sub_142568530(v10, a1) != 0) goto continue_b2;
        if ((uint8_t)sub_142568480(*(uint32_u *)(v9 + 364)) != 0 && *(uint8_t *)(v9 + 768) == 1 && (*(uint8_t *)(v9 + 32) & 1) != 0) {
            return (v7 & 0xffffffffffffff00) | 1;
        }
    continue_b2:
        v11 = (uint32_t)v7 + 1;
        v7 = v11;
    } while (v2 != v11);
    return 0;
}
