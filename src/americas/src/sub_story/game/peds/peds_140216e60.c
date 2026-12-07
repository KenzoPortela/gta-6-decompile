#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140216e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014ca20.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/renderer/renderer_1432eede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432ef920.h"
#include "americas/src/sub_story/game/task/ai_145220c30.h"

int32_t sub_140216e60(struct s_140216e60_0 *a1, uint32_t a2)
{
    struct s_140216e60_32 *v1;
    struct s_140dbe3f0_0 *v2;
    struct s_145220c30_0 *v3;
    uint64_t v4, v6, v7, v8;
    uint32_t v5;

    v1 = (struct s_140216e60_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        return sub_14014ca20(a2, v1->f0x774_32, v1->f0x778_64);
    }
    v2 = (struct s_140dbe3f0_0 *)a1->f0x10_64;
    if (v2 != NULL) {
        return sub_140dbe3f0(v2, a2);
    }
    v3 = (struct s_145220c30_0 *)a1->f0x18_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_1432ef920(v3, a2);
    if ((uint8_t)v4 != 0) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v5 = a1->f0x34_32;
    if (v5 == 0) {
        return 0;
    }
    v6 = ((uint64_t)v5 << 3) - 8;
    v7 = 0;
    for (;;) {
        v8 = sub_1432eede0(*(uint64_u *)((void *)a1 + v7 + 56), a2);
        if ((uint8_t)v8 != 0) {
            return v8;
        }
        if (v6 != v7) {
            v7 = v7 + 8;
        } else {
            break;
        }
    }
    return v8;
}
