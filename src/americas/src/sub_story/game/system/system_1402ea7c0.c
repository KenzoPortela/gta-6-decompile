#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1402ea7c0.h"
#include "americas/src/sub_story/game/system/system_144de6250.h"

int8_t sub_1402ea7c0(uint32_t a1, uint32_t a2)
{
    struct s_1402ea7c0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1402ea7c0_32 *)sub_144de6250(a1);
    if (v1 == NULL || v1->f0x14c_8 == 0) {
        v2 = 0;
    } else if (a2 == 0) {
        v2 = 1;
    } else {
        v2 = v1->f0x144_32 == a2;
    }
    return v2;
}
