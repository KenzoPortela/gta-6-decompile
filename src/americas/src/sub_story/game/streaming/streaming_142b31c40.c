#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b31c40.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/peds/peds_1456b38f0.h"

void *sub_142b31c40(struct s_142b31c40_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v6, *v10;
    uint32_t v2, v11;
    uint64_t v3, v5, v7, v8, v9;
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
        v5 = 0;
        return (void *)(v5 == 0 ? v5 : v5 + 16);
    }
    v6 = *(ptr_u *)(v3 + 40);
    v7 = v4;
    v8 = (uint64_t)v6;
    do {
        v9 = v7 >> 1;
        v10 = (void *)(v8 + v9 * 40);
        v11 = *(uint32_u *)v10;
        v7 = v11 >= a3 ? v9 : ~v9 + v7;
        v8 = v11 < a3 ? (uint64_t)v10 + 40 : v8;
    } while ((int64_t)v7 > 0);
    if (v8 != (uint64_t)v6 + (uint64_t)v4 * 40 && *(uint32_u *)v8 == a3) {
        v5 = v8 + 8;
        return (void *)(v5 == 0 ? v5 : v5 + 16);
    }
    v5 = 0;
    return (void *)(v5 == 0 ? v5 : v5 + 16);
}
