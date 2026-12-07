#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1453057a0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/script/script_140e61630.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

void sub_1453057a0(struct s_1453057a0_0 *a1)
{
    void *v1;
    uint64_t v2, v5;
    uint32_t v3, v4, v6;

    v1 = (void *)a1 + 64;
    v2 = 0;
    do {
        v3 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
        if (__builtin_expect(!!((a1->f0x1c_32 >> ((uint32_t)v2 & 0x1f)) & 1), 0)) {
            if ((a1->f0x18_32 & v3) == 0) {
                sub_140e61780(a1, (uint32_t)v2);
            }
            VCALL(a1, 5)(a1, (uint32_t)v2);
        } else {
            v4 = a1->f0x20_32;
            if ((v4 & v3) != 0 || *(uint16_u *)(v1 + (v2 << 1)) != 0) goto continue_b3;
            v5 = sub_144dc06c0(*(uint32_u *)(v1 + (v2 << 2) - 28));
            if ((uint32_t)v5 > *(uint32_u *)&g_1492dcf58) {
                v6 = v4;
            } else {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1, (uint32_t)v2)   != 0) goto continue_b3;
                v6 = a1->f0x20_32;
            }
            a1->f0x20_32 = v6 | v3;
        }
    continue_b3:
        v2 = v2 + 1;
    } while (v2 != 7);
    a1->f0x14_8 = a1->f0x14_8 | 1;
    return;
}
