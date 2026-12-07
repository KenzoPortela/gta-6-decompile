#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206e010.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb5d90.h"
#include "americas/src/sub_story/game/peds/peds_141ce5f70.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a5c70.h"

int8_t sub_14206e010(struct s_141bb5d90_0 *a1, struct s_14206e010_1 *a2, void *a3)
{
    uint64_t v1, v2, v6, v7;
    void *v3, *v4;
    uint32_t v5;
    v256_t v8;

    if (a2->f0x1e_16 == 0) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)(a2->f0x0_64 + v1);
        v4 = v3 + 32;
        v5 = *(uint32_u *)v4;
        v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
        if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16) || *(uint64_u *)v6 == 0) {
            return 0;
        }
        v7 = sub_141bb5d90(a1, v3, 0);
        if ((uint8_t)v7 != 0) {
            v8 = *(v256_u *)v3;
            *(v256_u *)(a3 + 32) = *(v256_u *)v4;
            *(v256_u *)a3 = v8;
            return 1;
        }
        if ((uint8_t)sub_1458a5c70(a1, v3) == 0) {
            return 0;
        }
        v2 = v2 + 1;
        v1 = v1 + 64;
    } while (v2 < a2->f0x1e_16);
    return 0;
}
