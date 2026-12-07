#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142708120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/system/system_1408b9200.h"
#include "americas/src/sub_story/game/network/network_142700810.h"

int32_t sub_142708120(struct s_142708120_0 *a1, struct s_142708120_1 *a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v7;
    struct s_1408b9200_0 *v2;
    struct s_142708120_32 *v3;
    void *v6;

    v1 = a1->f0xb8_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1408b9200_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (void *)a1 + 160;
    if ((uint8_t)sub_1408b9200(v2) == 0) {
        *(uint128_u *)v6 = 0;
    } else {
        sub_1402a6520(v2, v6, 2);
    }
    if (a2 == NULL) {
        v7 = 1;
    } else if (a3 != 20) {
        v7 = 2;
    } else {
        a2->f0x10_32 = a1->f0xb0_32;
        *(uint128_u *)a2 = *(uint128_u *)v6;
        v7 = 0;
    }
    return v7;
}
