#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408c6c90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int8_t sub_1408c6c90(uint8_t a1, uint32_t a2)
{
    struct s_1408c6c90_32 *v1;
    uint8_t v2;

    if (a1 == 3) {
        v1 = (struct s_1408c6c90_32 *)sub_144d9f7c0(a2);
        v2 = 1;
        if (v1 == NULL || v1->f0x1cf4_8 != 0) {
            return v2;
        }
    }
    return 0;
}
