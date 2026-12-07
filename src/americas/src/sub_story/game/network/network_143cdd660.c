#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143cdd660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

void sub_143cdd660(struct s_1452da260_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v9;
    uint64_t v3, v4, v8;
    uint8_t v6;
    void *v7;
    struct s_143cdd660_32 *v10;

    if (((a2 == 0) | (a1 == NULL)) != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_149e407a8;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_149e407b0;
    v4 = v2 & a2;
    v5 = *(uint32_u *)(v3 + v4 * 56);
    if (((v5 == a2) | (v5 == 0)) != 0) {
        v6 = v5 != 0;
    } else {
        v7 = (void *)(v3 + 56);
        do {
            v4 = ((uint32_t)((v4 * 56 + (uint64_t)v7 - v3) >> 3) * 0xb6db6db7) & v2;
            v8 = v4 * 56;
            v9 = *(uint32_u *)(v3 + v8);
            v6 = v9 != 0;
        } while (v9 != 0 && v9 != a2);
    }
    if (v6 != 0) {
        v10 = (struct s_143cdd660_32 *)sub_1452da260(a1);
        if (v10 != NULL) {
            v10->f0x17fc_32 = a2;
        }
    }
    return;
}
