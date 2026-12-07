#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457245d0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/task/ai_140f139d0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"

int8_t sub_1457245d0(uint32_t a1)
{
    struct s_1457245d0_32 *v1;
    uint32_t v2, v5, v9;
    int32_t v3;
    int64_t v4;
    uint64_t v6;
    void *v7, *v8, *v10, *v11;

    v1 = (struct s_1457245d0_32 *)sub_1413975d0(a1);
    if (v1 == NULL || (v1->f0x6c_8 & 4) == 0) {
        return 0;
    }
    v2 = v1->f0x24_32;
    v3 = v2 - 1;
    if (v3 < 0) {
        return 0;
    }
    v4 = (uint32_t)v3;
    v5 = v2;
    for (;;) {
        v6 = v4 << 3;
        v7 = *(ptr_u *)(v1->f0x28_64 + v6);
        if (v7 == NULL) goto continue_b12;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 4))(v7)   != 194) goto continue_b12;
        v8 = (void *)v1->f0x28_64;
        v9 = v1->f0x24_32;
        v10 = v8 + v6;
        v11 = *(ptr_u *)v10;
        if (v9 != v5) {
            *(uint64_u *)v10 = *(uint64_u *)(v8 + ((uint64_t)(v9 - 1) << 3));
            v5 = v1->f0x24_32;
        }
        v1->f0x24_32 = v5 - 1;
        if (v11 != NULL) {
            VCALL(v11, 0)(v11, 1);
        }
        sub_140f139d0(v1);
        return 1;
    continue_b12:
        if (v4 > 0) {
            v4 = v4 - 1;
            v5 = v5 - 1;
        } else {
            break;
        }
    }
    return 0;
}
