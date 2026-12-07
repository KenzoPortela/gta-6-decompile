#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1451fb300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_140343b50.h"
#include "americas/src/sub_story/game/scene/scene_14095c7d0.h"
#include "americas/src/sub_story/game/network/network_140d61750.h"
#include "americas/src/sub_story/game/system/system_1451fb400.h"

void *sub_1451fb300(struct s_1451fb300_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    void *v1, *v6, *v8;
    uint8_t v2;
    int32_t v3;
    struct s_1451fb300_32 *v4;
    uint64_t v5, v10, v12, v13;
    uint32_t v7, v9;
    uint16_t v11;

    v1 = (void *)a5;
    v2 = a6;
    v3 = a1->f0x340_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = *(ptr_u *)&g_149dbbd78;
    v5 = (int64_t)v3 << 1;
    v6 = (void *)v4->f0x28_64;
    v7 = v4->f0x30_32;
    v8 = (void *)v4->f0x0_64;
    v9 = v4->f0x8_32;
    v10 = 0;
    do {
        v11 = *(uint16_u *)((void *)a1 + v10 + 232);
        v12 = v9 * v11 + (uint64_t)v8;
        v13 = (~*(uint32_u *)(v6 + ((uint64_t)v11 << 2)) & v7) == 0 ? v12 : 0;
        if (*(uint8_t *)(v13 + 684) != v2) goto continue_1451fb3b5;
        if ((uint8_t)sub_1451fb400(*(uint64_u *)(v13 + 64), *(uint64_u *)(v13 + 320), a2, a3) == 0) goto continue_1451fb3b5;
        if ((uint8_t)sub_140343b50(*(uint64_u *)(v13 + 72), *(uint64_u *)(v13 + 328), a4) != 0) {
            *(uint16_u *)v1 = v11;
            return (void *)v12;
        }
    continue_1451fb3b5:
        v10 = v10 + 2;
    } while (v5 != v10);
    return NULL;
}
