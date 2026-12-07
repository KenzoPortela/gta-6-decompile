#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142df0000.h"
#include "americas/src/sub_story/game/text/text_1427e0d90.h"

int32_t sub_142df0000(void *a1, uint16_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_142df0000_32 *v4;
    struct s_142df0000_33 *v5;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = (uint32_t)a2 << 3;
        v3 = 0;
        v1 = 0;
        do {
            v4 = *(ptr_u *)(a1 + v3);
            v5 = (struct s_142df0000_33 *)v4->f0x18_64;
            if (v5 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 3)   == 0) goto continue_b6;
            if (v5->f0xb0_32 == 1) {
                v1 = v1 + 1 - (v4->f0x10c_32 == 0);
            }
        continue_b6:
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return v1;
}
