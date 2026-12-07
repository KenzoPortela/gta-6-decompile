#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141633c20.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/task/ai_140a60380.h"
#include "americas/src/sub_story/game/animation/animation_140fccd90.h"
#include "americas/src/sub_story/game/text/text_1410fa2c0.h"
#include "americas/src/sub_story/game/network/network_141633c90.h"

int32_t sub_141633c20(struct s_141633c20_0 *a1)
{
    struct s_141633c20_32 *v1;
    uint64_t v2;
    struct s_141633c90_1 *v3;
    uint32_t v4;
    uint32_t local_14;

    v1 = (struct s_141633c20_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_140fcd130(v1->f0x1e0_64);
    }
    v3 = (struct s_141633c90_1 *)sub_1410faa20(a1->f0x270_64);
    if (v3 != NULL) {
        v4 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        sub_141633c90(&local_14, v3, a1->f0x2d0_8 >> 7, 1, v2);
        if (local_14 != 0) {
            return v4;
        }
    }
    return 0;
}
