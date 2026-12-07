#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c24650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"

void sub_143c24650(struct s_143c24650_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_143c24650_32 *v3;
    struct s_143c24650_33 *v4;
    uint32_t v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c24650_32 *)sub_1407ba630(local_18);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143c24650_33 *)sub_140adfbd0(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = v4->f0x10_32;
        if ((uint8_t)((v5 & 0x20) >> 5) != a2) {
            v4->f0x10_32 = (v5 & 0xffffffdf) | ((uint32_t)a2 << 5);
            if ((v4->f0x28_64 | v4->f0x18_64) != 0) {
                ((fn_t)v4->f0x30_64)((void *)v4 + 24, 5); return;
            }
        }
    }
    return;
}
