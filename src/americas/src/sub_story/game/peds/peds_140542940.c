#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140542940.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/peds/peds_140542890.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f7480.h"

uint64_t sub_140542940(struct s_140542940_0 *a1)
{
    struct s_140542940_32 *v1;
    uint64_t v2;
    struct s_140542940_33 *v3;
    struct s_140542940_34 *v4;
    struct s_140542940_35 *v5;

    v1 = (struct s_140542940_32 *)a1->f0x38_64;
    v2 = v1->f0x8_64 & 0xfffffffffffffff0;
    v3 = (struct s_140542940_33 *)sub_144dd79f0(*(uint32_u *)(v2 + 156));
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_140542940_34 *)v3->f0x13b0_64;
    }
    v5 = (struct s_140542940_35 *)v1->f0x1d98_64;
    if (__builtin_expect(!!((v5 != NULL && v5->f0x20_32 == 0x2312ac07) || v4 == NULL), 1)) {
        return 0;
    }
    if (v1->f0x62be_8 < 2) {
        if ((v4->f0x2030_8 & 2) == 0) {
            if ((*(uint32_u *)(v2 + 232) & 0x380000) != 0x180000) {
                return 0;
            }
        }
        return sub_1452f7480(a1, 8.0f);
    }
    return 0;
}
