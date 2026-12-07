#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140217b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078c520.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"

void *sub_140217b30(int32_t a1, uint64_t a2, int32_t a3, uint32_t a4)
{
    struct s_140217b30_32 *v1;
    struct s_140217b30_33 *v2;
    uint64_t v3, v5;
    int32_t v4;
    uint32_t v6, v8;
    struct s_140217b30_34 *v7;

    v1 = (struct s_140217b30_32 *)sub_1451ede80((uint32_t)a1, a2, (uint32_t)a3);
    v2 = (struct s_140217b30_33 *)sub_1451ede80((uint32_t)a1, a2, a4);
    if (__builtin_expect(!!(v1 == NULL || v2 == NULL), 0)) {
        return NULL;
    }
    v3 = v2->f0x8_64;
    if (v3 == 0) {
        return NULL;
    }
    v4 = v1->f0x1c_32;
    if (v4 < 1) {
        return NULL;
    }
    v5 = v1->f0x20_64;
    v6 = 0;
    do {
        v7 = (struct s_140217b30_34 *)sub_14078ceb0((uint32_t)v4, v5, v6);
        if (v7 != NULL && v7->f0x10_64 == v3) {
            return (void *)v7;
        }
        v8 = v6 + 1;
        v6 = v8;
    } while ((uint32_t)v4 != v6);
    return NULL;
}
