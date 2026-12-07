#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453d4640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/stats/stats_140f9a040.h"
#include "americas/src/sub_story/game/system/system_141939860.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"

void sub_1453d4640(struct s_1453d4640_0 *a1, struct s_1453d4640_1 *a2, int32_t a3, uint8_t a4)
{
    uint32_t v1, v5, v6, v7, v8, v12;
    struct s_1453d4640_32 *v2;
    int64_t v3;
    uint64_t v4;
    void *v9, *v10;
    struct s_1453d4640_33 *v11;

    sub_140004b40(&g_14abcdcd8);
    a2->f0x2000_32 = 0;
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = 0;
    v4 = 0;
    do {
        v5 = a1->f0xc_32;
        if (v5 == 0) goto continue_b2;
        if (v5 != -1 && v5 <= v1) {
            a1->f0xc_32 = 0;
            a1->f0x0_64 = 0;
        } else {
            if (((a3 != -1) & (v3 >= a3)) != 0) break;
            v6 = a1->f0x20_32;
            if (v6 == 0x1ffff) goto continue_b2;
            v7 = v6 & 0x1ffff;
            v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v2->f0x30_32) != 0) goto continue_b2;
            if ((v8 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b2;
            v9 = (void *)v2->f0x0_64;
            if (v9 == NULL) goto continue_b2;
            v10 = v9 + v7 * v2->f0x8_32;
            v11 = (struct s_1453d4640_33 *)sub_144ef6380(*(uint32_u *)(v10 + 156));
            if (a4 == 0 || (v11 != NULL && (v11->f0x18_8 & 0x20) != 0)) {
                v12 = v4 + 1;
                a2->f0x2000_32 = v12;
                *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)v4 << 3)) = v10;
                v4 = v12;
            }
        }
    continue_b2:
        a1 = (void *)a1 + 40;
        v3 = v3 + 1;
    } while (v3 != 32);
    sub_144d9dab0(&g_14abcdcd8); return;
}
