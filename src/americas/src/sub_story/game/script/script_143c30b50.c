#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c30b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"

int8_t sub_143c30b50(struct s_143c30b50_0 *a1)
{
    uint64_t v1, v2;
    struct s_143c30b50_32 *v3;
    struct s_143c30b50_33 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_143c30b50_32 *)sub_1407ba630(local_10);
    if (v3 != NULL) {
        v4 = (struct s_143c30b50_33 *)sub_1452f71a0(v3->f0x9c_32);
        if (v4 == NULL) {
            return 1;
        }
        return (v4->f0x10_8 & 0x10) == 0;
    }
    return 0;
}
