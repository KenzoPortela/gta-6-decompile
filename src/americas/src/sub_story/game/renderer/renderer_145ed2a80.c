#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0b80.h"

int32_t sub_145ed2a80(struct s_145ed2a80_0 *a1, void *a2)
{
    int32_t v1;
    struct s_1450cb0e0_0 *v2;
    uint32_t v3, v4, v5;

    v1 = a1->f0x4_32;
    if (v1 < 0) {
        v2 = (struct s_1450cb0e0_0 *)a1->f0x8_64;
        if (v2 == NULL) {
            v3 = v1;
        } else {
            sub_1450cb0e0(v2, (void *)a1 + 8);
            v3 = a1->f0x4_32;
        }
        a1->f0x8_64 = 0;
        a1->f0x4_32 = v3 & 0x7fffffff;
        v4 = *(uint32_u *)a2;
    } else {
        v5 = *(uint32_u *)a2;
        if (a1->f0x8_32 == v5) {
            return v5;
        }
        v4 = v5;
    }
    a1->f0x8_32 = v4;
    return v4;
}
