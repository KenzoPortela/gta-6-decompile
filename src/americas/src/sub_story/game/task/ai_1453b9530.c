#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453b9530.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"

void *sub_1453b9530(struct s_1453b9530_0 *a1, void *a2, struct s_1453b9530_2 *a3, void *a4, uint16_t a5, uint32_t a6, uint32_t a7)
{
    int32_t v1, v3;
    uint16_t v2;
    void *v4, *v5, *v6;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    if (v3 == -1) {
        if ((a1->f0x48_8 & 8) == 0) {
            a3 = *(ptr_u *)a2;
        }
    } else {
        if (v2 <= v3) {
            return NULL;
        }
        v4 = a4 + ((uint64_t)(uint32_t)v3 << 3);
        a3 = *(ptr_u *)v4;
    }
    if (a3 == NULL) {
        return NULL;
    }
    v5 = (void *)a3->f0x8_64;
    if (v5 == NULL || (int32_t)a3->f0x10_32 <= v1) {
        v6 = NULL;
    } else {
        v6 = *(ptr_u *)(v5 + ((int64_t)v1 << 3));
    }
    return v6;
}
