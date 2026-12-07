#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be8af0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"

void sub_144be8af0(uint64_t a1, struct s_144be8af0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_144be8af0_32 *v3;
    uint8_t local_18[16];

    if (a1 != 0) {
        v1 = a2->f0x0_64;
        v2 = a2->f0x8_64;
        *(uint64_u *)local_18 = v1;
        *(uint64_u *)&local_18[8] = v2;
        if (v1 != 0) {
            v3 = (struct s_144be8af0_32 *)sub_14133bbd0(local_18);
            if (v3 != NULL) {
                v3->f0x100_8 = (v3->f0x100_8 & 0xef) | ((a3 ^ 1) << 4);
            }
        }
    }
    return;
}
