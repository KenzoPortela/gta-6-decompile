#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"

void *sub_1400601e0(void *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v3, v4;
    struct s_1400601e0_32 *v2;
    void *v5;
    struct s_1400601e0_33 *v6;
    uint64_t v7;
    struct s_1400601e0_34 *v8;

    if (a1 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14a9ec958;
        v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    v4 = *(uint32_u *)&g_14ab42e64;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v6 = *(ptr_u *)&g_14ab42e68;
        v7 = ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3);
        do {
            if (v6->f0x0_32 != v1) goto continue_b7;
            v8 = (struct s_1400601e0_34 *)sub_1439ccc50(v6->f0x4_32, a2, 0);
            if (v8 != NULL) {
                *(uint32_u *)a3 = v6->f0x4_32;
                *(uint8_t *)a4 = v6->f0x8_8;
                return (void *)v8->f0x8_64;
            }
        continue_b7:
            v6 = (void *)v6 + 12;
            v7 = v7 - 12;
        } while (v7 != 0);
        v5 = NULL;
    }
    return v5;
}
