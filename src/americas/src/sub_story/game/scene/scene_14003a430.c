#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14003a430.h"
#include "americas/src/sub_story/game/stats/stats_14003a170.h"
#include "americas/src/sub_story/game/audio/audio_1455a9ed0.h"

int32_t sub_14003a430(struct s_14003a430_0 *a1)
{
    uint32_t v1, v2, v9;
    struct s_14003a430_32 *v3;
    int32_t v4, v5, v6;
    uint64_t v7;
    uint16_t v8;

    v1 = a1->f0x8_32;
    if ((*(uint32_u *)&g_1471287fc >> (v1 & 0x1f)) & 1) {
        v2 = *(uint32_u *)&g_147128808;
        if (v2 != 0) {
            v3 = *(ptr_u *)(*(uint64_u *)&g_147128800 + ((uint64_t)(v1 % v2) << 3));
            for (; v3 != NULL; v3 = v3->f0x10_64) {
                if (v3->f0x0_64 == v1) {
                    v4 = a1->f0xc_16;
                    v5 = (uint32_t)a1->f0xe_16 - 500;
                    v6 = v4 > v5 ? v4 : v5;
                    a1->f0xc_16 = v6;
                    return v6;
                }
            }
        }
    }
    v7 = sub_1455a9ed0();
    v8 = a1->f0xc_16;
    v9 = (v7 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v7 + v8);
    a1->f0xc_16 = add_carry_u16((uint16_t)v7, v8) ? 0xffff : v9;
    return v9;
}
