#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249fcd0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4a80.h"

void *sub_14249fcd0(int32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 < 1) {
        return sub_14249fd00(a3);
    }
    v1 = (uint32_t)a1;
    while (*(uint32_u *)a2 != a3) {
        if (v1 == 1) {
            return sub_14249fd00(a3);
        }
        a2 = a2 + 704;
        v1 = v1 - 1;
    }
    return a2;
}

uint64_t sub_14249fd00(uint32_t a1)
{
    struct s_14249fd00_32 *v1;
    int32_t v2;
    void *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_14763b048;
    v2 = v1->f0xe4_32;
    if (v2 >= 1) {
        v3 = (void *)v1->f0xe8_64;
        v4 = v2;
        do {
            if (*(uint32_u *)v3 == a1) {
                return (uint64_t)v3;
            }
            v3 = v3 + 704;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return 0;
}
