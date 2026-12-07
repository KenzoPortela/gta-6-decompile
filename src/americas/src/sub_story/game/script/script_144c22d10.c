#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c22d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_1436ad350.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_144c22d10(struct s_144c22d10_0 *a1)
{
    uint64_t v1, v2;
    struct s_144c22d10_32 *v3;
    struct s_144c22d10_33 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144c22d10_32 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            v4 = (struct s_144c22d10_33 *)sub_144f3e9a0(v3->f0x9c_32, 0, 0xffffffff);
            if (v4 == NULL) {
                return 0;
            }
            return (uint32_t)v4->f0xa88_8;
        }
    }
    return 0;
}
