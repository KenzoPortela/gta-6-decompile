#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1400ea570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

int8_t sub_1400ea570(struct s_1400ea570_0 *a1)
{
    uint32_t v1, v3, v4, v6, v7;
    struct s_1400ea570_32 *v2;
    struct s_1400ea570_33 *v5;
    void *v8;
    uint128_t local_28;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1400ea570_32 *)sub_145226dc0(v1);
    if (v2 != NULL) {
        v3 = v2->f0x664_32;
        if (v3 == 0x1ffff) {
            v4 = v1;
        } else {
            v5 = *(ptr_u *)&g_14abb6918;
            v6 = v3 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v4 = v1;
            } else {
                v8 = (void *)v5->f0x0_64;
                if (v8 == NULL) {
                    v4 = v1;
                } else {
                    a1 = v8 + v6 * v5->f0x8_32;
                    v4 = a1->f0x9c_32;
                }
            }
        }
    } else {
        v4 = v1;
    }
    local_28 = *(uint128_t *)((void *)a1 + 112);
    return sub_144f68bd0(&local_28, v4, 31);
}
