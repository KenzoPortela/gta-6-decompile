#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b231b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140432210.h"
#include "americas/src/sub_story/game/streaming/streaming_145000840.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

int32_t sub_143b231b0(void)
{
    uint64_t rsi;
    int32_t v1;
    uint64_t v2, v4, v6;
    void *v3, *v10;
    uint32_t v5, v8, v9, v11;
    struct s_143b231b0_32 *v7;

    v1 = *(uint32_u *)&g_14a4a0424;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14a4a0428;
        v4 = 1;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        for (;;) {
            v5 = *(uint32_u *)(v3 + (v4 << 2) - 4);
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) goto continue_143b2327b;
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v7 == NULL) goto continue_143b2327b;
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_143b2327b;
            v9 = v7->f0x30_32;
            if ((v8 & v9) != v9) goto continue_143b2327b;
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) goto continue_143b2327b;
            v11 = *(uint32_u *)(v10 + (uint32_t)v6 * v7->f0x8_32 + 156);
            if ((uint8_t)sub_14501cdb0(v11) != 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            if ((uint8_t)sub_145000840(v11) != 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        continue_143b2327b:
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v4 < (uint64_t)v1);
            if (v4 != (uint64_t)v1) {
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
