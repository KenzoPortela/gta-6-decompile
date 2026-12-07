#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143770600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

uint64_t sub_143770600(struct s_143770600_0 *a1)
{
    int8_t v1;
    struct s_143770600_32 *v2;
    uint64_t v3, v4;
    uint32_t v5, v6, v7;
    void *v8, *v9;

    v1 = a1->f0x2_8;
    if (v1 < 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = (int64_t)v1 + 1;
    v4 = 0;
    do {
        v5 = *(uint32_u *)((void *)a1 + (v4 << 2) + 68);
        if (v5 == 0x1ffff) goto continue_14377067b;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v2->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_14377067b;
        v8 = (void *)v2->f0x0_64;
        if (v8 == NULL) goto continue_14377067b;
        v9 = v8 + v6 * v2->f0x8_32;
        if ((uint8_t)sub_144e238f0(*(uint32_u *)(v9 + 156)) == 0) {
            return (uint64_t)v9;
        }
    continue_14377067b:
        v4 = v4 + 1;
    } while (v3 != v4);
    return 0;
}
