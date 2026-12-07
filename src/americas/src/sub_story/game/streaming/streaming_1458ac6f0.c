#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ac6f0.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

int8_t sub_1458ac6f0(uint32_t a1)
{
    struct s_1458ac6f0_32 *v1;
    struct s_1458ac6f0_34 *v2;
    uint32_t v3;

    v1 = (struct s_1458ac6f0_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)(v1->f0x660_64 + 32);
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 47))(v2)   != 0) {
            v3 = v2->f0xd0_32 & 0x7ff;
            if (v3 == 198) {
                return 1;
            }
        }
    }
    return 0;
}
