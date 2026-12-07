#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145509b50.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/audio/audio_144f24230.h"
#include "americas/src/sub_story/game/renderer/renderer_144f45cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145509b50(struct s_144f45cd0_0 *a1, uint64_t a2)
{
    struct s_145509b50_32 *v1;
    int32_t v2;
    void *v3, *v7, *v8, *v13;
    uint32_t v4, v5, v6, v9, v14;
    uint128_t v10, v11;
    struct s_145509b50_33 *v12;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)&g_149e576c8;
    local_80 = a2;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v1->f0x30_32;
    v5 = 0;
    do {
        v6 = v5 & 0xffffff;
        if ((~*(uint32_u *)(v3 + ((uint64_t)v6 << 2)) & v4) != 0) goto continue_b2;
        v7 = (void *)v1->f0x0_64;
        if (v7 == NULL) goto continue_b2;
        v8 = v7 + v6 * v1->f0x8_32;
        v9 = *(uint32_u *)(v8 + 160);
        if ((~v9 & 0x3fffff) == 0) goto continue_b2;
        if ((uint8_t)sub_144f24230(v9) == 0) goto continue_b2;
        v10 = *(uint128_t *)(v8 + 96);
        v11 = *(uint128_t *)(v8 + 144);
        local_68 = *(uint128_t *)(v8 + 80);
        local_58 = v11;
        local_78 = v10;
        if ((uint8_t)sub_144f45cd0(a1, &local_58, &local_68, &local_78, 0) != 0) {
            v12 = (struct s_145509b50_33 *)sub_144f97130(16);
            v13 = (void *)local_80;
            v12->f0x0_64 = (uint64_t)v8;
            v12->f0x8_64 = *(uint64_u *)v13;
            *(ptr_u *)v13 = v12;
        }
    continue_b2:
        v14 = v5 + 1;
        v5 = v14;
    } while ((uint32_t)v2 != v5);
    return;
}
