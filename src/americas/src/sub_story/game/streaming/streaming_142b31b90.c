#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b31b90.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/peds/peds_1456b38f0.h"

void *sub_142b31b90(struct s_142b31b90_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v5, *v9;
    uint32_t v2, v10;
    uint64_t v3, v6, v7, v8;
    uint16_t v4;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (void *)a1->f0x28_64;
    v2 = (uint32_t)sub_1456b3cf0(a1->f0x20_32, v1, a2);
    if (v2 == -1) {
        return NULL;
    }
    v3 = ((v2 & 0xf) << 6) + ((uint64_t)v1 + (uint64_t)(v2 >> 4) * 1040);
    v4 = *(uint16_u *)(v3 + 48);
    if (v4 == 0) {
        return NULL;
    }
    v5 = *(ptr_u *)(v3 + 40);
    v6 = v4;
    v7 = (uint64_t)v5;
    do {
        v8 = v6 >> 1;
        v9 = (void *)(v7 + v8 * 40);
        v10 = *(uint32_u *)v9;
        v6 = v10 >= a3 ? v8 : ~v8 + v6;
        v7 = v10 < a3 ? (uint64_t)v9 + 40 : v7;
    } while ((int64_t)v6 > 0);
    if (v7 != (uint64_t)v5 + (uint64_t)v4 * 40 && *(uint32_u *)v7 == a3) {
        return (void *)(v7 + 8);
    }
    return NULL;
}
