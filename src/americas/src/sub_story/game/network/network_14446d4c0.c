#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14446d4c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_140239c10.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"

int8_t sub_14446d4c0(uint32_t a1)
{
    int16_t v1;
    struct s_14446d4c0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;
    struct s_14446d4c0_33 *v8;
    struct s_14446d4c0_34 *v9;

    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab76980;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_14446d4c0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1), 0)) {
        v8 = (struct s_14446d4c0_33 *)v4->f0x8_64;
        if (v8 != NULL) {
            v9 = (struct s_14446d4c0_34 *)sub_140698610(v8->f0x294_32);
            if (v9 != NULL) {
                return (v9->f0xf2_8 & 4) == 0;
            }
        }
    }
    return 0;
}
